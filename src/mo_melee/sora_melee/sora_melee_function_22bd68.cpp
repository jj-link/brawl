#include <types.h>
#include <gm/gm_global.h>
#include <cm/cm_camera_controller.h>
#include <gf/gf_archive.h>
#include <gf/gf_camera.h>
#include <gr/gr_madein.h>
#include <st/st_melee.h>
#include <ft/ft_manager.h>
#include <mt/mt_prng.h>
#include <nw4r/g3d/g3d_resfile.h>
#pragma force_active on

struct F5 {
    f32 v[5];
};

struct CameraEntry {
    u32 key;
    f32 scale;
    f32 heights[3];
};

struct Obj {
    char pad0[0x1A0];
    gfArchive* archive;
    char pad1A4[0xC4];
    u32 key;
    u32 sub;
    u8 flag;
    char pad271[3];
    s32 state;
    s32 idx;
    f32 f27C;
    f32 f280;
    f32 f284;
    f32 f288;
    f32 f28C;
    f32 f290;
    char pad294[0xC];
    f32 f2A0;
};

extern "C" {
extern CameraEntry lbl_27_data_4A8B0[];

void fn_27_112C04(void*, f32);
s32 fn_8018E588(void*);
}

extern "C" void fn_27_22BD68(Obj* arg0, f32 farg0) {
    Obj* var_r3 = arg0;
    static const f32 zero[1] = { 0.0f };
    s32 temp_r28;
    s32 temp_r30;

    switch (var_r3->state) {
    case 0: {
        Obj* self;
        if (var_r3->flag == 1) {
        {
            u8* e = (u8*)lbl_27_data_4A8B0;
            for (s32 k = 0; k < 51; e += 20, k++) {
                if (var_r3->key == *(u32*)e) {
                    var_r3->idx = k;
                    break;
                }
            }
        }

        self = var_r3;
        CameraController::getInstance()->changeInput(
            CameraController::AnimationLocked
        );

        {
            temp_r30 =
                (*((u8*)g_GameGlobal->getGlobalRecordMenuDatap() + 0x28) >> 7) & 1;
            temp_r28 = ((-temp_r30 | temp_r30) >> 31) & 6;
            u32 rnd = randi(6);
            s32 var5;

            if (rnd >= 5) {
                rnd = 5;
            }

            rnd = (s32)(temp_r28 + (s32)rnd);
            var5 = static_cast<s32>(rnd) + 1;

            switch ((s32)self->key) {
            case 0x15:
                if (self->sub == 1) {
                    if (temp_r30 != 0) {
                        var5 = 0xD;
                    } else {
                        var5 = 0xE;
                    }
                }
                break;

            case 0x4:
                if (self->sub == 1) {
                    if (temp_r30 != 0) {
                        var5 = 0xF;
                    } else {
                        var5 = 0x10;
                    }
                }
                break;

            case 0x25:
                if (self->sub == 2) {
                    if (temp_r30 != 0) {
                        var5 = 0x11;
                    } else {
                        var5 = 0x12;
                    }
                }
                break;

            case 0x2A:
                if (self->sub == 2) {
                    var5 = temp_r30 ? 0x13 : 0x14;
                }
                break;
            }

            {
                u8* ri = (u8*)g_GameGlobal->m_resultInfo;
                if (ri[2] != 0) {
                    var5 = temp_r30 ? 0x17 : 0x18;
                }
                if (ri[0x1378] == 9) {
                    var5 = temp_r30 ? 0x15 : 0x16;
                }
            }

            void* d = self->archive->getData(
                Data_Type_Scene, var5, 0xFFFE
            );
            nw4r::g3d::ResFile spC(d);

            if (d != 0 && fn_8018E588(&spC) != 0) {
                nw4r::g3d::ResAnmScnData* res = spC.GetResAnmScn(0).ptr();
                cmAnimationController* anm =
                    *(cmAnimationController**)((char*)CameraController::getInstance() + 0x48);
                anm->setScnAnmRes(nw4r::g3d::ResAnmScn(res), 0);
            }

            ((grMadein*)((Stage*)self)->getGround(0))->startEntityAutoLoop();
            self->state += 1;
        }
        } else {
            return;
        }

        {
            s32 cnt = 0;
            u8* ri2 = (u8*)g_GameGlobal->m_resultInfo;
            Vec3f pos;

            for (s32 i = 0; i < 4; i++) {
                if (stMelee::getPlayerPosition(i, &pos) != 0) {
                    cnt++;
                }
            }

            if (ri2[2] == 0) {
                F5 blk = { 0.0f, 0.0f, -7.0f, -1.0f, 4.0f };
                self->f288 = blk.v[cnt];
            } else {
                F5 blk = { 0.0f, 0.0f, 0.0f, 0.0f, 8.5f };
                self->f288 = blk.v[cnt];
            }

            self->f28C = zero[0];
            F5 blk2 = { 0.0f, 0.0f, -7.0f, 0.0f, 8.0f };
            self->f290 = blk2.v[cnt];

            {
                u8* ri3 = (u8*)g_GameGlobal->m_resultInfo;
                if (ri3[0x1378] == 9) {
                    self->f288 = zero[0];
                }
            }

            {
                const u8* entry = (u8*)lbl_27_data_4A8B0 + self->idx * sizeof(CameraEntry);
                const s32 variantOffset = static_cast<s32>(self->sub << 2);
                f32 height = lbl_27_data_4A8B0[self->idx].heights[self->sub];
                self->f27C = zero[0];
                self->f280 = height;
                self->f284 = zero[0];

                var_r3 = (Obj*)gfCameraManager::getManager();
                *(s32*)((char*)var_r3 + 0xFC) = 0;
                *(f32*)((char*)var_r3 + 0x9C) = self->f27C;
                *(f32*)((char*)var_r3 + 0xA0) = self->f280;
                *(f32*)((char*)var_r3 + 0xA4) = self->f284;
                self->f2A0 = farg0 / 60.0f;
            }
        }
    }

    case 1: {
        Obj* self = arg0;
        self->f28C += self->f2A0;
        self->f2A0 *= 0.985f;

        if (self->f28C >= 1.0f) {
            self->f28C = 1.0f;
        }

        self->f27C = self->f288 * self->f28C;
        var_r3 = (Obj*)gfCameraManager::getManager();
        *(f32*)((char*)var_r3 + 0x9C) = self->f27C;
        *(f32*)((char*)var_r3 + 0xA0) = self->f280;
        *(f32*)((char*)var_r3 + 0xA4) = self->f284;
    }
    }

    {
        char* p = (char*)arg0;
        for (s32 i = 0; i < 4; i++, p += 4) {
            f32 f31 = *(f32*)(p + 0x290);
            s32 id = g_ftManager->getEntryId(i);
            if (id != -1) {
                void* owner = g_ftManager->getOwner(id);
                fn_27_112C04(owner, f31);
            }
        }
    }
}
