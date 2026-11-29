#include <types.h>
#include <sr/sr_common.h>
#include <gf/gf_task.h>
#include <gf/gf_file_io_handle.h>
#include <gf/gf_3d_scene.h>
#include <gf/gf_keep_fb.h>
#include <mv/mv_movie_player.h>
#include <snd/snd_system.h>

#pragma force_active on

extern "C" {
s32 fn_18_12E0(void*);
void fn_2_23960(void*);
void fn_2_246B8(void*);
void fn_2_248E0(void*, s32, s32);
void fn_8004F2D0(void*, s32);
s32 fn_80074184(void*, s32);
void fn_800741EC(void*, s32, s32);
void* fn_8007E99C(void*);
void fn_8007EC08(void*, void*, s32, s32, s32);
s32 fn_8007EF64(void*);
s32 fn_8007EF68(void*);
void fn_8007F148(void*);
void fn_8007F2B4(void*, void*, s32);
void fn_8007F2C8(void*, u8);

extern u8* g_gfApplication;
extern char lbl_2_data_2D54[];
extern char lbl_2_data_2D7C[];
extern float lbl_2_rodata_B20;
}

struct Task {
    gfTask base;
    mvMoviePlayer* f40;
    s32 f44;

    Task() : base(lbl_2_data_2D54, gfTask::Category_Menu, 14, 6, true) {
        *(void**)((u8*)this + 0x3C) = lbl_2_data_2D7C;
        f44 = -1;
    }

    static Task* create(mvMoviePlayer* player) {
        Task* t = new ((Heaps::HeapType)0x2A) Task;
        t->f40 = player;
        return t;
    }
};

struct Ptr6B4 {
    u8 pad0[0x10];
    nw4r::g3d::ScnMdl* f10;
};

struct Snd6C0 {
    u8 pad0[0x58];
    s32 f58;
    s32 f5C;
    s32 f60;
    u8 pad64[4];
    u8 f68;
    u8 f69;
    u8 f6A;
    u8 f6B;
};

struct Self {
    u8 pad0[0x634];
    s32 f634;
    u8 pad1[0x34];
    s32 f66C;
    mvMoviePlayer* f670;
    u32 f674;
    u8 f678;
    u8 pad2[3];
    s32 f67C;
    s32 f680;
    u8 pad3[4];
    s32 f688;
    u8 pad4[0x1C];
    u8 f6A8;
    u8 f6A9;
    u8 f6AA;
    u8 pad5;
    gfFileIOHandle* f6AC;
    u8 pad6[4];
    Ptr6B4* f6B4;
    u8 pad7[8];
    Snd6C0* f6C0;
    u8 pad8[8];
    Task* f6CC;
};

extern "C" s32 fn_2_242B0(void* arg0) {
    s32 var_r31 = 0;
    s32 var_r30 = -1;
    s32 var_r29 = 0;
    Self* self = (Self*)arg0;

    if (self->f678 != 0) {
        var_r29 = 4;
        self->f678 = 0;
    }

    if (fn_18_12E0(self) & 0x320) {
        var_r31 = 1;
    } else if (self->f680 == 4) {
        if (self->f6CC == 0) {
            self->f6CC = Task::create(self->f670);
        }
        var_r30 = self->f6CC->f44;
        if (var_r30 >= 0 && self->f6A8 == 0) {
            g_gfSceneRoot->add(gfSceneRoot::Layer_Info, self->f6B4->f10);
            self->f6A8 = 1;
            ((gfKeepFrameBuffer*)(g_gfApplication + 0xD0))->endKeepScreen();
        }
    } else {
        var_r30 = -1;
    }

    switch (self->f680) {
    case 0: {
        s32 i = 0;
        s32 offset = 0;
        bool loading;

        while (i < 3) {
            if (self->f6AA == 0 && i == 2)
                break;

            if (((gfFileIOHandle*)((char*)self->f6AC + offset))->isReady()) {
                ((gfFileIOHandle*)((char*)self->f6AC + offset))->getReturnStatus();
            } else {
                loading = true;
                goto checked;
            }
            ++i;
            offset += 4;
        }
        loading = false;

    checked:
        if (!loading) {
            fn_2_23960(self);
            self->f680 = 1;
        }
        break;
    }

    case 1: {
        Snd6C0* temp4 = self->f6C0;
        if (temp4 == 0 || temp4->f68 == 0 ||
            fn_80074184(g_sndSystem, temp4->f58) != 0) {
            u8 sp8[0x20];
            fn_8004F2D0(sp8, self->f66C);
            void* p = operator new(1, (Heaps::HeapType)0x2A);
            if (p != 0) {
                p = fn_8007E99C(p);
            }
            self->f670 = (mvMoviePlayer*)p;
            fn_8007F2B4(self->f670, self->f6B4->f10, 0);
            fn_8007EC08(self->f670, sp8, 0, 0, 0);
            self->f680 = 2;
        }
        break;
    }

    case 2:
        if (fn_8007EF64(self->f670) == 1) {
            self->f674 = fn_8007EF68(self->f670);
            self->f680 = 3;
        }
        break;

    case 3: {
        Snd6C0* temp4_2 = self->f6C0;
        if (temp4_2 != 0) {
            fn_8007F2C8(self->f670, temp4_2->f6B);
        }
        fn_8007F148(self->f670);
        self->f680 = 4;
        break;
    }

    case 4: {
        if (var_r30 >= 0 && (u32)var_r30 >= self->f674 - 1) {
            self->f680 = 5;
        } else if (var_r31 != 0) {
            self->f680 = 5;
            self->f670->setPause();
        }

        fn_2_248E0(self, var_r30, (self->f680 - 5) == 0);
        Snd6C0* temp3 = self->f6C0;
        if (temp3 != 0 && temp3->f68 != 0 &&
            var_r30 >= temp3->f5C && self->f6A9 == 0) {
            g_sndSystem->setBGMVol(false, lbl_2_rodata_B20 * (float)temp3->f6A);
            Snd6C0* temp5 = self->f6C0;
            fn_800741EC(g_sndSystem, temp5->f58, temp5->f60);
            self->f6A9 = 1;
        }
        break;
    }

    case 5:
        self->f680 = 6;
        self->f688 = 0;
        break;

    case 6: {
        if (self->f688 == 0) {
            fn_2_246B8(self);
        }
        s32 temp_r0_2 = self->f688 + 1;
        self->f688 = temp_r0_2;
        if (temp_r0_2 > 3) {
            self->f680 = 7;
        }
        break;
    }
    }

    if (self->f680 == 7) {
        self->f680 = 8;
        ((gfKeepFrameBuffer*)(g_gfApplication + 0xD0))->endKeepScreen();
        self->f634 = self->f67C;
        return 1;
    }
    return var_r29;
}
