#include <types.h>
#pragma force_active on

extern "C" void fn_802CAFC0(void* a, void* b, s32 c);
extern "C" void fn_8027EABC(void* a, void* b, u32 c, s32 d);
extern void* lbl_805A0EC8;

struct Req {
    void* ptr;
    s32 count;
    u32 flags;
    u32 saved;

    bool isOwned() const {
        return (flags & 0x80000000) == 0;
    }
};

class Alloc {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual u32 slot3(u32 size);
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    u8 pad[0x0C];
    u32 cur;
    u32 unk14;
    u32 start;
    u32 end;
};

class Arg;
class Dummy0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7(Arg*& list, s32 count, void* owner, u8* flag);
};

class Dummy1 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(void* data, Req* out);
};

class Self {
public:
    u8 pad0[0x08];
    Dummy0* unk8;
    u8 pad1[0x54 - 0x0C];
    Dummy1* unk54;
    void* unk58;
    u8 pad2[0x2E4 - 0x5C];
    s32 unk2E4;
};

class Arg {
public:
    u8 pad[0x1C];
    s32 unk1C;
};

extern "C" void fn_802F8584(Self* self, Arg* arg1) {
    u8 flag;
    Req req;
    Arg* a = arg1;

    if (a->unk1C != 0) {
        flag = 1;
        u64 pair = (u32)&flag | ((u64)(u32)&arg1 << 32);
        self->unk8->slot7(*(Arg**)(u32)(pair >> 32), 1, self, (u8*)(u32)pair);
        s32 n = self->unk2E4;
        req.ptr = 0;
        req.count = 0;
        req.flags = 0x80000000;
        u32 old = ((Alloc*)lbl_805A0EC8)->cur;
        u32 size = (n * 8 + 0x10) & ~0xF;
        u32 newcur = old + size;
        if (newcur <= ((Alloc*)lbl_805A0EC8)->end) {
            ((Alloc*)lbl_805A0EC8)->cur = newcur;
        } else {
            old = ((Alloc*)lbl_805A0EC8)->slot3(size);
        }
        req.ptr = (void*)old;
        req.flags = (u32)n | 0x80000000;
        req.saved = old;
        self->unk54->slot4((u8*)a + 0x30, &req);
        if (req.count > 0) {
            u64 pair = (u32)req.count | ((u64)(u32)req.ptr << 32);
            fn_802CAFC0(self->unk58, (void*)(u32)(pair >> 32), (s32)pair);
        }
        u32 sv = req.saved;
        Alloc* h = (Alloc*)lbl_805A0EC8;
        h->cur = sv;
        if (sv == h->start) {
            h->slot4();
        }
        if (req.isOwned()) {
            fn_8027EABC(lbl_805A0EC8, req.ptr, req.flags * 8, 0x15);
        }
    }
}
