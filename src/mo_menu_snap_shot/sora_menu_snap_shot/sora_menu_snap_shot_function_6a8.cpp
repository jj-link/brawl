#include <gf/gf_file_io_handle.h>
#include <gm/gm_global.h>
#include <mu/mu_object.h>
#include <ms/ms_message.h>
#include <string.h>
#include <types.h>
#pragma force_active on

struct F4 {
    f32 v[4];
};

extern "C" {
extern char lbl_8_data_100[];
extern F4 lbl_8_rodata_8;
s32 fn_6_3934(void*, void**);
void fn_6_535C(void*, void*, int);
void fn_800C2BB4(void*, void*);
void fn_800C7324(void*, void*, int, int);
void fn_800B7414(MuObject*, const char*, int, int, int);
}

struct Slot {
    void* ptr;
    u32 a;
    u32 b;
};

struct Temp {
    Slot slot;
    char pad[4];
};

struct Sub {
    char pad[0xC];
    s32 c;
    u8* d;
};

struct OutBuf {
    char text[0x200];
    int len;
};

struct MsgOut {
    int pad;
    char* str;
    u32 len;
};

struct Data {
    char pad0[0x164];
    MuObject* object;
    char pad1[0x1BFC - 0x168];
    s32 state;
    char pad2[0x1D10 - 0x1C00];
    s32 a1D10;
    Slot slot;
};

struct Base {
    char pad[0x3C];
};

struct Menu : Base {
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void f32();
    virtual void f33();
    virtual void f34();
    virtual void f35();
    virtual void f36();
    virtual void f37();
    virtual void f38();
    virtual void f39();
    virtual void f40();
    virtual void f41();
    virtual void f42();
    virtual void f43();
    virtual void f44(int);
    virtual void f45(int);
    virtual void f46();
    virtual void f47();
    virtual void f48();
    virtual void f49();
    virtual void f50();
    virtual void f51();
    virtual void f52();
    virtual void f53();
    virtual void f54();
    virtual void f55();
    virtual void f56();
    virtual void f57();
    virtual void f58();
    virtual void f59();
    virtual void f60();
    virtual void f61();
    virtual void f62();
    virtual void f63();
    virtual void f64();
    virtual void f65();
    virtual void f66();
    virtual void f67();
    virtual void f68();
    virtual void f69();
    virtual void f70();
    virtual void f71();
    virtual void f72();
    virtual void f73(int, int);

    char pad[0x16C];
    Data* data;
};

extern "C" void fn_8_6A8(Menu* self) {
    Sub* sub;
    F4 arr;
    OutBuf out;
    Temp tmp;
    MsgOut msg;

    if (fn_6_3934(self, (void**)&sub) == 0) {
        self->f45(*(int*)((char*)self->data->object + 0x10));
        self->data->state = 0;
        return;
    }

    if (sub) {
        if (sub->c && sub->d) {
            MuObject* obj = self->data->object;
            arr = lbl_8_rodata_8;

            int off =
                (*(u8*)((char*)g_GameGlobal->getGlobalRecordMenuDatap() +
                        0x28) >>
                 4) &
                8;
            f32* base = (f32*)((char*)arr.v + off);
            obj->setFrameVisible(base[*sub->d]);

            Slot* slot = &self->data->slot;
            fn_800C2BB4(slot, 0);
            fn_800C7324(&tmp.slot, sub, 0x2B, 1);
            void* p = tmp.slot.ptr;
            tmp.slot.ptr = 0;
            fn_800C2BB4(slot, p);
            slot->a = tmp.slot.a;
            slot->b = tmp.slot.b;
            fn_800C2BB4(&tmp.slot, 0);
            fn_800B7414(obj, lbl_8_data_100, (int)slot->ptr,
                        (u16)slot->a, (u16)slot->b);

            self->f45(*(int*)((char*)obj + 0x10));
            self->f44(*(int*)((char*)obj + 0x10));
            self->data->state = 0x15;
            return;
        }

        int status = (*(Data* const*)((const char*)self + 0x1AC))->a1D10;
        if (status == 0) {
            self->f45((int)self->data->object->m_sceneModel);
            out.len = 0;
            gfFileIOHandle* h =
                (gfFileIOHandle*)((char*)self->data + 0x1CC0);
            Message::getPrintIndexData(h->getBuffer(), 0x3A,
                                       &msg.str, &msg.len);
            int len = out.len;
            u32 n = msg.len;
            memcpy(out.text + len, msg.str, n);
            int total = len + n;
            out.len = total;
            fn_6_535C(self, out.text, out.len);
            return;
        }

        self->f73(1, status);
    }
}
