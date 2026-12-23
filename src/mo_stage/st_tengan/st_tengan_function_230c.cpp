#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <gr/gr_tengan_event.h>
#include <gr/gr_gimmick.h>
#include <gr/gr_madein.h>
#include <gr/ground.h>
#include <st/stage.h>
#include <st/st_melee.h>
#include <ai/ai_mgr.h>
#include <snd/snd_3d_generator.h>
#pragma force_active on

struct TenganParam {
    char pad0[0x90];
    f32 f90;
    f32 f94;
};

struct TenganWork {
    char pad0[0x9C];
    void* param;
    char pad1[0x420 - 0xA0];
    grTenganEvent event;
    char pad2[0xE40 - 0x420 - sizeof(grTenganEvent)];
    Vec3f pos;
    u32 e4C;
    u32 e50;
    char pad3[0x48];
    s32 e9C;
    char pad4[4];
    f32 eA4;
    char pad5[8];
    u32 eB0;
};

extern "C" {
extern const float lbl_60_rodata_0[];
u32 fn_27_2793BC(void* ground, f32 value);
void fn_27_279250(void* ground, s32 arg);
void fn_27_239ACC(void* self, s32 handle, f32 pan);
void fn_27_263984(void* module, f32 value);
void fn_27_1F290C(void* mgr, s32 mode);
}

static inline void setPosition(Vec2f& pos, f32 x, f32 y) {
    pos.m_x = x;
    pos.m_y = y;
}

static inline void setPositionYX(Vec2f& pos, f32 y, f32 x) {
    pos.m_x = x;
    pos.m_y = y;
}

static inline void setDangerZoneBoundsAtPosition(Vec2f& out1, Vec2f& out2, const Vec3f& pos, f32 firstOffsetX, f32 originalX, f32 originalY, const f32& firstOffsetY, const f32& secondOffsetX, const f32& secondOffsetY) {
    Vec2f secondOffset;
    setPosition(out1, originalX, originalY);
    const f32 offsetY = firstOffsetY;
    const Vec2f& firstOffset = Vec2f(firstOffsetX, offsetY);
    const f32 firstX = out1.m_x + firstOffset.m_x;
    const f32 firstY = out1.m_y + firstOffset.m_y;
    originalX = pos.m_x;
    originalY = pos.m_y;
    const f32 sourceX = originalX;
    const f32 sourceY = originalY;
    setPosition(out1, firstX, firstY);
    setPositionYX(secondOffset, secondOffsetY, secondOffsetX);
    setPosition(out2, sourceX + secondOffset.m_x, sourceY + secondOffset.m_y);
}

static inline void setDangerZoneBounds(Vec2f& out1, Vec2f& out2, const Vec3f& pos, f32 firstOffsetX, f32 originalX, f32 originalY, const f32& firstOffsetY, const f32& secondOffsetX, const f32& secondOffsetY) {
    Vec2f secondOffset;
    setPosition(out1, originalX, originalY);
    const f32 offsetY = firstOffsetY;
    const Vec2f& firstOffset = Vec2f(firstOffsetX, offsetY);
    const f32 firstX = out1.m_x + firstOffset.m_x;
    const f32 firstY = out1.m_y + firstOffset.m_y;
    originalY = pos.m_y;
    const f32 sourceY = originalY;
    setPosition(out1, firstX, firstY);
    setPosition(secondOffset, secondOffsetX, secondOffsetY);
    setPosition(out2, originalX + secondOffset.m_x, sourceY + secondOffset.m_y);
}

extern "C" s32 fn_60_230C(TenganWork* self) {
    TenganParam* param = (TenganParam*)self->param;
    const float* rd = lbl_60_rodata_0;
    Stage* st = (Stage*)self;
    stMelee* mel = (stMelee*)self;
    s32 phase;
    s32 r28;
    s32 cnt;
    s32 cv;
    Vec2f p1;
    Vec2f p2;
    Vec2f q1;
    Vec2f q2;
    Vec3f rot;
    Vec3f rot2;
    Vec3f rot3;
    f32 t;
    f32 firstX;
    f32 secondX;
    f32 firstOffsetX;
    f32 secondY;
    f32 firstY;
    f32 originalX;
    f32 originalY;

    if (param == 0) {
        return 1;
    }

    phase = self->event.getPhase();
    switch (phase) {
    case 0: {
        cnt = 0;
        for (;;) {
            r28 = randi(5);
            if (self->eB0 != (u32)r28) {
                break;
            }
            cnt++;
            if (cnt >= 4) {
                break;
            }
        }
        self->eB0 = (u32)r28;
        if ((u32)r28 >= 5) {
            r28 = 4;
        }

        st->getGround(2)->getNodePosition(&self->pos, 0U, (u32)(r28 + 8));
        ((grGimmick*)st->getGround(0xE))->setPos(&self->pos);
        ((grMadein*)st->getGround(0xE))->setMotion(0);

        if ((u32)r28 >= 3) {
            self->e50 = (u32)(r28 - 3);
            self->e4C = 0xD;
            cv = (s32)(param->f94 / rd[2]);
        } else {
            self->e4C = 0xC;
            self->e50 = 2;
            cv = (s32)(param->f90 / rd[2]);
        }

        if (self->e50 != 2) {
            if (self->e50 != 0) {
                self->eA4 = rd[0x60 / 4];
            } else {
                self->eA4 = rd[0x24 / 4];
            }
        } else {
            switch (self->e50) {
            case 0:
                self->eA4 = rd[0x34 / 4];
                break;
            case 1:
                self->eA4 = rd[0];
                break;
            case 2:
                self->eA4 = rd[0x64 / 4];
                break;
            }
        }

        if (self->e50 != 2) {
            mel->playSeBasic((SndID)0x1C47, self->eA4);
        } else {
            mel->playSeBasic((SndID)0x1C45, self->eA4);
        }

        fn_27_279250(st->getGround(0xE), cv);

        switch (r28) {
        case 0:
        case 1:
        case 2: {
            if (self->e4C == 0xB) {
                ((grGimmick*)st->getGround(0x1C))->setPos(&self->pos);
                ((grMadein*)st->getGround(0x1C))->startEntity();
            } else {
                ((grGimmick*)st->getGround(0x1D))->setPos(&self->pos);
                ((grMadein*)st->getGround(0x1D))->startEntity();
            }

            setDangerZoneBoundsAtPosition(p1, p2, self->pos, rd[0x58 / 4], self->pos.m_x, self->pos.m_y, rd[0], rd[0x14 / 4], rd[3]);
            g_aiMgr->setDangerZone(&p1, &p2, -1, false, false);
            break;
        }
        case 3:
        case 4: {
            rot.m_x = rd[0];
            rot.m_y = rd[0];
            rot.m_z = rd[0];
            switch (self->e50) {
            case 0:
                rot.m_z = rd[0];
                break;
            case 1:
                rot.m_z = rd[0x68 / 4];
                break;
            case 2:
                rot.m_z = rd[0x50 / 4];
                break;
            }

            ((grGimmick*)st->getGround(0x1E))->setRot(&rot);
            ((grGimmick*)st->getGround(0x1E))->setPos(&self->pos);
            ((grMadein*)st->getGround(0x1E))->startEntity();

            setDangerZoneBounds(q1, q2, self->pos, rd[0x6C / 4], rd[0], self->pos.m_y, rd[0x70 / 4], rd[0x44 / 4], rd[2]);
            g_aiMgr->setDangerZone(&q1, &q2, -1, false, false);
            break;
        }
        }

        self->event.setPhase(1);
        mel->zoomOutCamera(rd[4], rd[0x74 / 4]);
        break;
    }
    case 1: {
        if ((u32)((grMadein*)st->getGround(0xE))->isEndEntity() == 1) {
            ((grMadein*)st->getGround(0xE))->endEntity();
            ((grMadein*)st->getGround(self->e4C))->setMotion(0);
            if (self->e50 != 2) {
                self->e9C = mel->playSeBasic((SndID)0x1C48, self->eA4);
            } else {
                self->e9C = mel->playSeBasic((SndID)0x1C46, self->eA4);
            }

            rot2.m_x = rd[0];
            rot2.m_y = rd[0];
            rot2.m_z = rd[0];
            switch (self->e50) {
            case 0:
                rot2.m_z = rd[0];
                break;
            case 1:
                rot2.m_z = rd[0x68 / 4];
                break;
            case 2:
                rot2.m_z = rd[0x50 / 4];
                break;
            }

            ((grGimmick*)st->getGround(self->e4C))->setRot(&rot2);
            ((grGimmick*)st->getGround(self->e4C))->setPos(&self->pos);
            ((grMadein*)st->getGround(self->e4C))->startEntity();
            self->event.setPhase(2);
        }
        break;
    }
    case 2: {
        if (self->e50 != 2) {
            if (self->e50 != 0) {
                t = self->eA4 + rd[0x78 / 4];
                self->eA4 = t;
                if (t >= rd[0x24 / 4]) {
                    self->eA4 = rd[0x24 / 4];
                }
            } else {
                t = self->eA4 - rd[0x78 / 4];
                self->eA4 = t;
                if (t <= rd[0x60 / 4]) {
                    self->eA4 = rd[0x60 / 4];
                }
            }
            fn_27_239ACC(self, self->e9C, self->eA4);
        }

        if ((u32)((grMadein*)st->getGround(self->e4C))->isEndEntity() == 1) {
            ((grMadein*)st->getGround(self->e4C))->endEntity();
            ((grMadein*)st->getGround(self->e4C))->setMotion(1);

            rot3.m_x = rd[0];
            rot3.m_y = rd[0];
            rot3.m_z = rd[0];
            switch (self->e50) {
            case 0:
                rot3.m_z = rd[0];
                break;
            case 1:
                rot3.m_z = rd[0x68 / 4];
                break;
            case 2:
                rot3.m_z = rd[0x50 / 4];
                break;
            }

            ((grGimmick*)st->getGround(self->e4C))->setRot(&rot3);
            ((grMadein*)st->getGround(self->e4C))->startEntity();
            self->event.setPhase(3);
        }

        if (fn_27_2793BC(st->getGround(self->e4C), rd[0x7C / 4]) == 1) {
            switch (self->e4C) {
            case 0xB:
                ((grGimmick*)st->getGround(0x17))->setPos(&self->pos);
                ((grGimmick*)st->getGround(0x14))->setPos(&self->pos);
                ((grMadein*)st->getGround(0x14))->startEntity();
                break;
            case 0xC:
                ((grGimmick*)st->getGround(0x18))->setPos(&self->pos);
                ((grGimmick*)st->getGround(0x15))->setPos(&self->pos);
                ((grMadein*)st->getGround(0x15))->startEntity();
                break;
            case 0xD: {
                Vec3f pos(self->pos);
                pos.m_x = rd[0x80 / 4];
                ((grGimmick*)st->getGround(0x19))->setPos(&pos);
                ((grGimmick*)st->getGround(0x16))->setPos(&pos);
                ((grMadein*)st->getGround(0x16))->startEntity();
                break;
            }
            }
        }
        break;
    }
    case 3: {
        if (fn_27_2793BC(st->getGround(self->e4C), rd[0x18 / 4]) == 1) {
            ((grMadein*)st->getGround(0x14))->endEntity();
            ((grMadein*)st->getGround(0x15))->endEntity();
            ((grMadein*)st->getGround(0x16))->endEntity();
            switch (self->e4C) {
            case 0xB:
                ((grMadein*)st->getGround(0x17))->startEntity();
                break;
            case 0xC:
                ((grMadein*)st->getGround(0x18))->startEntity();
                break;
            case 0xD:
                switch (self->e50) {
                case 0:
                    fn_27_263984(*(void**)((char*)st->getGround(0x19) + 0x14C), rd[0x60 / 4]);
                    break;
                case 1:
                    fn_27_263984(*(void**)((char*)st->getGround(0x19) + 0x14C), rd[0x24 / 4]);
                    break;
                }
                ((grMadein*)st->getGround(0x19))->startEntity();
                break;
            }
            self->event.setPhase(4);
        }
        break;
    }
    case 4: {
        if ((u32)((grMadein*)st->getGround(self->e4C))->isEndEntity() == 1) {
            ((grMadein*)st->getGround(self->e4C))->endEntity();
            mel->zoomInCamera();
            return 1;
        }
        if (fn_27_2793BC(st->getGround(self->e4C), rd[0x84 / 4]) == 1) {
            ((grMadein*)st->getGround(0x17))->endEntity();
            ((grMadein*)st->getGround(0x18))->endEntity();
            ((grMadein*)st->getGround(0x19))->endEntity();
            ((grMadein*)st->getGround(0x1C))->endEntity();
            ((grMadein*)st->getGround(0x1D))->endEntity();
            ((grMadein*)st->getGround(0x1E))->endEntity();
            fn_27_1F290C(g_aiMgr, 0);
        }
        break;
    }
    default:
        break;
    }
    return 0;
}
