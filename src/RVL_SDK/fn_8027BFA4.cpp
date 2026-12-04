#include <types.h>
#include <revolution/DVD/dvd.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0(int);
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void* slot4(int size, int memoryClass);
    virtual u32 slot5();
    u16 size;
    s16 refs;
};
typedef Object_vptr_0 Obj;

struct Blk {
    void* vt;
    u16 size;
};

extern Object_vptr_0* lbl_805A0EB8;
extern char lbl_804860C0[];
extern "C" int fn_801F6278(const char*, DVDFileInfo*);
extern "C" Blk* fn_80280DCC(Blk*, Obj*, int);

inline Blk* makeSecond(Obj* first) {
    Blk* second = (Blk*)lbl_805A0EB8->slot4(0x24, 0x18);
    second->size = 0x24;
    if (second != 0)
        return fn_80280DCC(second, first, 0x1000);
    return second;
}

struct DvdReader {
    void* vtable;
    u16 size;
    s16 refs;
    DVDFileInfo fileInfo;
    s32 range[2];

    static void* operator new(size_t size) {
        DvdReader* reader = (DvdReader*)lbl_805A0EB8->slot4(size, 0x18);
        reader->size = size;
        return reader;
    }

    DvdReader(const char* path) {
        refs = 1;
        vtable = lbl_804860C0;
        range[0] = -1;
        range[1] = -1;
        if (range[0] == -1 && fn_801F6278(path, &fileInfo) == 1) {
            range[1] = fileInfo.size;
            range[0] = 0;
        }
    }
};

inline Obj* makeFirst(const char* path) {
    return (Obj*)new DvdReader(path);
}

extern "C" void* fn_8027BFA4(void*, const char* arg) {
    Obj* o = makeFirst(arg);
    s8 ok = ((s8)(o->slot5() >> 24) == 0);
    if (ok) {
        Blk* q = makeSecond(o);
        if (o->size != 0) {
            if (--o->refs == 0 && o != 0)
                o->slot0(1);
        }
        return q;
    }
    return o;
}
