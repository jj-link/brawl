#pragma force_active on
#include <types.h>
#include <gf/gf_heap_manager.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <revolution/OS/OSThread.h>

extern char lbl_80461108[];

extern "C" {
int fn_80151904(void* self);
void fn_80151A0C(void* self);
int fn_80355FAC();
int fn_80356108(int* out);
int fn_803561C4(void* a, void* b, int c);
int fn_803562B0(void* p, void* dest, unsigned long size);
}

class Object_vptr_0 {
public:
    virtual void slot0(int kind, int ret, unsigned long val);
    virtual int slot1(void* buf, int count, void** dest, unsigned long* size);
};

struct Entry {
    unsigned char pad[0xAC];
    unsigned long size;
};

struct FileIO {
    unsigned char pad[0x8];
    OSThread thread;
    unsigned char pad2[0x340 - 0x8 - sizeof(OSThread)];
    int state;
    int value1;
    int value2;
    unsigned char flag34C;
    unsigned char flag34D;
    unsigned char flag34E;
    unsigned char pad34F;
    Object_vptr_0* obj350;
};

extern "C" void fn_80151258(FileIO* arg0)
{
    const char* base;
    Entry* ent;
    int ret;
    unsigned long val;
    void* buf;
    int kind;
    FileIO* self;
    base = lbl_80461108;
    self = (FileIO*)arg0;

    while (self->flag34E != 0) {
        ret = 0;
        val = 0;
        buf = 0;
        kind = 0;

        switch (self->state) {
        case 1:
            kind = 1;
            if (fn_80151904(self) != 0) {
                self->flag34D = 1;
            } else {
                fn_80151A0C(self);
                if (fn_80355FAC() != 0)
                    fn_80151904(self);
                else
                    fn_80151A0C(self);
                ret = -1;
            }
            break;
        case 2:
            kind = 2;
            if (fn_80151904(self) != 0) {
                self->flag34D = 0;
            } else {
                fn_80151A0C(self);
                ret = -1;
            }
            break;
        case 3: {
            int count = 0;
            kind = 3;
            if (fn_80356108(&count) == 0) {
                netReport(base + 0x14);
                fn_80151A0C(self);
                ret = -1;
            } else if (fn_80151904(self) == 0) {
                netReport(base + 0x5C);
                fn_80151A0C(self);
                ret = -1;
            } else if (count == 0) {
                netReport(base + 0x9C);
                ret = 0x47;
            } else {
                buf = gfHeapManager::alloc(Heaps::HeapType(6), 0xDC0, 0x20);
                if (buf == 0) {
                    netReport(base + 0xB8);
                    ret = -1;
                } else if (fn_803561C4(buf, 0, 0x14) == 0) {
                    netReport(base + 0xF0);
                    fn_80151A0C(self);
                    ret = -1;
                } else if (fn_80151904(self) == 0) {
                    netReport(base + 0x134);
                    fn_80151A0C(self);
                    ret = -1;
                } else {
                    void* dest = 0;
                    unsigned long sizeA = 0;
                    int idx = self->obj350->slot1(buf, count, &dest, &sizeA);
                    if (idx < 0 || idx >= count) {
                        netReport(base + 0x174);
                        ret = 0x2CA;
                    } else {
                        if (!dest || (ent = &((Entry*)buf)[idx])->size > sizeA) {
                            netReport(base + 0x1A0);
                            ret = 0x136B;
                        } else if (fn_803562B0(ent, dest, sizeA) == 0) {
                            fn_80151A0C(self);
                            ret = -1;
                        } else if (fn_80151904(self) == 0) {
                            fn_80151A0C(self);
                            ret = -1;
                        } else {
                            val = ent->size;
                        }
                    }
                }
            }
            break;
        }
        }

        self->state = 0;
        if (buf != 0) {
            gfHeapManager::free(buf);
        }
        if (kind != 0) {
            Object_vptr_0* o = self->obj350;
            if (o != 0) {
                o->slot0(kind, ret, val);
                self->obj350 = 0;
            }
        }
        if (self->flag34E == 0) break;
        {
            netReport(base + 0x1C0);
            OSSuspendThread(&self->thread);
            netReport(base + 0x1D8);
        }
    }
    netReport(base + 0x1E8);
}
