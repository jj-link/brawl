#include <types.h>
#pragma force_active on
#pragma use_lmw_stmw on
#pragma switch_tables on
struct Object;
struct Entry { Object* object; int value; };
struct Array {
    Entry* data;
    int size;
    u32 capacity;
    Entry& operator[](int i) { return data[i]; }
    Entry& back() { return data[size - 1]; }
    Entry& pop() { return data[--size]; }
    void shrink() { --size; }
    void removeAt(int i) { --size; data[i] = data[size]; }
    void erase(int i) { size = size - 1; (*this)[i] = (*this)[size]; }
};
template <class T> inline void copyTo(const T& source, T& dest) { dest = source; }
template <class T> inline void copyFrom(T& dest, const T& source) { dest = source; }
template <class T> inline void copyFields(const T& source, T& dest) {
    dest.object = source.object;
    dest.value = source.value;
}
extern "C" void* __memcpy(void*, const void*, unsigned long);
struct Owner { char pad[0x24]; Array array; };
struct Object { u8 type; u8 index; char pad2[0xA]; u16 indices[2]; int value; Owner* owners[2]; char pad1c[4]; };
struct Callback { char pad[0x1698]; void (*fn)(Object*, void*, int); };
typedef Callback Context;
extern "C" void fn_8027CEF4(Array*, int, void*, int);
extern "C" void fn_802FF278(void*, Object*);
inline void invoke(Object* obj, void* data, int value, Context* context) {
    Callback* cb = (Callback*)((char*)context + obj->index * 0x34);
    cb->fn(obj, data, value);
}
extern "C" void fn_802FF118(void* self, Object* obj, Context* context) {
    switch (obj->type) {
    case 2: case 6:
        invoke(obj, (char*)obj + 0x20, obj->value, context);
        break;
    case 4:
        invoke(obj, (char*)obj + 0x30, obj->value, context);
        break;
    case 0:
        self = (char*)self + 0;
    case 1:
        if (obj->index) goto done_switch;
    case 3:
        if (obj->indices[0]) goto done_switch;
    case 5:
        if (obj->indices[1]) goto done_switch;
    default:
        break;
    }
done_switch:
    for (int i = 0; i < 2; i++) {
        Owner* owner = obj->owners[i];
        u16 index = obj->indices[i];
        owner->array.size--;
        copyTo(owner->array.data[owner->array.size], owner->array.data[index]);
        if (index < owner->array.size) {
            Object* moved = owner->array.data[index].object;
            moved->indices[moved->owners[0] != owner] = index;
        }
        if ((owner->array.size + 4) * 2 <= (int)(owner->array.capacity & 0x3FFFFFFF))
            fn_8027CEF4(&owner->array, 8, 0, 0);
    }
    fn_802FF278(self, obj);
}
