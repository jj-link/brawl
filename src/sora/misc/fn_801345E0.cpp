#pragma force_active on
#include <types.h>

struct Point {
    float x, y;
};

struct Segment {
    Point a, b;
    float extra;
};

struct Node {
    char pad[15];
    unsigned char flags;
};

struct Entry {
    Node* node;
    void* value;
    void* owner;
    unsigned char type;
    unsigned char flag : 1;
    unsigned char rest : 7;

    Entry() : node(0), value(0), owner(0), type(0), flag(0) {}
    Entry(const Entry& other) {
        void* copiedValue = other.value;
        Node* copiedNode = other.node;
        void* copiedOwner = other.owner;
        u8 copiedType = other.type;
        u8 copiedFlags = reinterpret_cast<const u8*>(&other)[13];
        node = copiedNode;
        value = copiedValue;
        owner = copiedOwner;
        type = copiedType;
        reinterpret_cast<u8*>(this)[13] = copiedFlags;
    }
    bool valid() const { return node != 0 && value != 0 && owner != 0; }
};

struct Value {
    char pad[0x54];
    unsigned char f54;
};

struct Owner {
    char pad[0x2c];
    unsigned char f2c;
};

struct Pos {
    u32 lo, hi;
};

class Module {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual Pos getPos();
};

struct Self {
    char pad0[0x60];
    Module* module;
    char pad1[0x11];
    unsigned char flags75;
    char pad2[0x104 - 0x76];
    Entry entry;
};

#define F32(p) (*reinterpret_cast<float*>(&(p)))

extern "C" {
void fn_80111968(void*, Segment*, Node*, int);
int fn_801141C0(Entry*, Entry*);
int fn_80113DF8(Entry*, Entry*);
int fn_801140C0(Entry*, Entry*);
int fn_80113EC0(Entry*, Entry*);
}

extern "C" int fn_801345E0(Self* __restrict self, int arg1, float limit) {
    Entry current = self->entry;
    Node* initial = current.node;
    int result = 0;
    Entry next;
    Pos ref;
    Pos other;
    Segment segment;
    unsigned int count;

    int ok = current.valid();

    int go;
    if (ok != 0 && (((Value*)current.value)->f54 >> 4 & 1) != 0 &&
        (((Owner*)current.owner)->f2c >> 7 & 1) != 0)
        go = 1;
    else
        go = 0;

    if (go != 0) {
        other = ref = self->module->getPos();
        fn_80111968(current.owner, &segment, current.node, 0);
        count = 0;
        if (arg1 == 1) {
            if (((self->flags75 >> 4) & 1) == 0) {
                for (;;) {
                    ++count;
                    if (count > 100)
                        goto exit;
                    if (segment.b.x - F32(other.lo) > limit)
                        goto exit;
                    if (fn_801141C0(&current, &next) != 0) {
                        fn_80111968(next.owner, &segment, next.node, 0);
                        int same = 0;
                        if (initial == next.node)
                            same = 1;
                        if (same != 0)
                            goto exit;
                        current = next;
                    } else {
                        if (fn_80113DF8(&current, &next) == 0) {
                            result = 1;
                            goto exit;
                        }
                        if (((next.node->flags >> 2) & 1) != 0 ||
                            ((next.node->flags >> 1) & 1) != 0)
                            result = 1;
                        goto exit;
                    }
                }
            }
        }
        if (arg1 == 0) {
            if (((self->flags75 >> 5) & 1) == 0) {
                for (;;) {
                    ++count;
                    if (count > 100)
                        goto exit;
                    if (F32(other.lo) - segment.a.x > limit)
                        goto exit;
                    if (fn_801140C0(&current, &next) != 0) {
                        fn_80111968(next.owner, &segment, next.node, 0);
                        int same = 0;
                        if (initial == next.node)
                            same = 1;
                        if (same != 0)
                            goto exit;
                        current = next;
                    } else {
                        if (fn_80113EC0(&current, &next) == 0) {
                            result = 1;
                            goto exit;
                        }
                        if (((next.node->flags >> 3) & 1) != 0 ||
                            ((next.node->flags >> 1) & 1) != 0)
                            result = 1;
                        goto exit;
                    }
                }
            }
        }
    }
exit:
    return result;
}
