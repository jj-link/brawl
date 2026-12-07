#include <types.h>
#include <gf/gf_camera.h>
#include <mt/mt_vector.h>

#pragma force_active on

struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void processPreMapCorrection();
    virtual void slot5();
    virtual void slot6();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void slot12();
    virtual void processEffect();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void slot20();
    virtual void init();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53(Vec3f*, int);
};

struct Info {
    char pad[0x1a];
    u16 mode;
    char pad1[0x84];
    s8 player;
    char pad2[0x5b];
};

struct Global {
    char pad[8];
    Info* info;
    char pad1[0x38];
    char* param;
};

struct Obj {
    char pad[0x40];
    u8 state;
    char pad1[0x13];
    float height, distance;
    char pad2[0x14];
    float f70;
    char pad3[0xb4];
    Vec3f pos[4];
    Vec3f target, center;
    char pad4[0xc];
    Vec3f middle;
    char pad5[0x2e];
    u8 flag;
    char pad6;
    int value;
};

extern "C" {
extern Global* g_GameGlobal;
extern Object_vptr_3c* lbl_27_bss_5668;
int fn_27_242B7C(void*, int);
void fn_80018778(gfCamera*);
}

extern "C" void fn_27_2446E8(Obj* self) {
    gfCamera* camera;
    Info* info;
    Vec3f* positionWriter;
    Obj* positionReader;
    unsigned int found;
    int i;

    self->state = 6;
    if (self->flag)
        self->value = 2;

    info = g_GameGlobal->info;
    if (info->mode != 0x3d) {
        camera = (gfCamera*)gfCameraManager::getManager();
        found = 0;
        float miny = 999999.0f, maxy = -999999.0f, minx = miny, maxx = maxy;

        if (!camera)
            return;

        if (lbl_27_bss_5668) {
            self->f70 =
                *(float*)(*(char**)((char*)lbl_27_bss_5668 + 0x78) + 0x30);

            positionReader = self;
            positionWriter = self->pos;

            for (i = 0; i < 4;
                 i++, info = (Info*)((char*)info + 0x5c),
                 positionWriter++, positionReader = (Obj*)((char*)positionReader + 0xc)) {
                if (fn_27_242B7C(self, i)) {
                    lbl_27_bss_5668->slot53(positionWriter, info->player);
                    found = 1;

                    register f32 y = positionReader->pos[0].m_y;
                    register f32 a, b;
                    register f32 x = positionReader->pos[0].m_x;
                    register f32 c, d;
                    register f32 mny = miny, mxy = maxy;
                    register f32 mnx = minx, mxx = maxx;

                    asm {
                        ps_sub a, y, mny
                        ps_sub b, y, mxy
                        ps_sub c, x, mnx
                        ps_sub d, x, mxx
                        ps_sel a, a, mny, y
                        ps_sel b, b, y, mxy
                        ps_sel c, c, mnx, x
                        ps_sel d, d, x, mxx
                    }

                    miny = a;
                    maxy = b;
                    minx = c;
                    maxx = d;
                }
            }
        }

        if (found == 1) {
            self->middle.m_x = minx + (maxx - minx) / 2.0f;
            self->middle.m_y = miny + (maxy - miny) / 2.0f;
            self->middle.m_z = 0.0f;
        } else {
            self->middle.m_x = 0.0f;
            self->middle.m_y = 0.0f;
            self->middle.m_z = 0.0f;
        }

        float x = self->middle.m_x;
        float z = 0.0f;
        float y = self->middle.m_y;
        float cy = y + self->height;
        float cz = self->distance;
        self->target.m_x = x;
        self->target.m_y = y;
        self->target.m_z = z;
        self->center.m_x = x;
        self->center.m_y = cy;
        self->center.m_z = cz;

        camera->m_transformFlag.m_mask = 0x43;
        camera->m_centerPos = self->center;
        camera->m_targetPos = self->target;
        u16 cameraFlags = camera->unkFA.m_mask;
        camera->m_rot.m_z = 0.0f;
        camera->unkFA.m_mask = cameraFlags | 0x42;
        *(float*)((char*)camera + 0xd4) = 1.0f;
        camera->unkD0 = self->f70;
        fn_80018778(camera);
    }

    u16 mode = g_GameGlobal->info->mode;
    if (mode == 5 || mode == 8 || mode == 14)
        *(float*)(g_GameGlobal->param + 4) = 0.1f;
}
