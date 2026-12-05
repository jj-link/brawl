#include <gf/gf_heap_manager.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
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

struct Self {
    char pad[0xd4];
    void* data;
    char pad2[0xc];
    int value;
    char pad3[8];
    float distance;
    char pad4[8];
    void* buffer;
    char pad5[0xfc];
    Object_vptr_3c* object;
};

extern Object_vptr_3c* lbl_27_bss_5668;
extern const float lbl_27_rodata_40A8;
extern const float lbl_27_rodata_40AC;
extern void* lbl_805A0350;

extern "C" int fn_5_F910(void*);
extern "C" int fn_5_FB10(void*);
extern "C" int fn_5_1123C(void*);
extern "C" void fn_27_22DA48(void*);
extern "C" void fn_27_24F820(int, int, void*);
extern "C" void fn_27_22F5C8(void*, int, void*);
extern "C" void fn_27_22E9C0(void*);
extern "C" void fn_27_230D0C(void*, int);
extern "C" void fn_27_231078(void*, unsigned char);
extern "C" void fn_27_23171C(void*);
extern "C" void fn_27_23157C(void*);
extern "C" void fn_27_230730(void*, int, int);
extern "C" void fn_80018778(gfCamera*);
extern "C" void fn_8011058C(void*);
extern "C" void fn_8010F950(void*, int);

inline void configure_camera(gfCamera* camera, Vec3f& pos, Self* self, float rot, float other) {
    camera->m_transformFlag.m_mask = 0x43;
    camera->m_targetPos = pos;
    camera->unkFA.m_mask |= 2;
    pos.m_z += self->distance;
    camera->m_centerPos = pos;
    camera->m_rot.m_z = rot;
    camera->unkFA.m_mask |= 0x40;
    *(float*)((char*)camera + 0xd4) = other;
}

inline void stage_setup(Object_vptr_3c* stage, Self* self) {
    fn_27_23171C(stage);
    fn_27_23157C(stage);
    fn_27_230730(stage, fn_5_1123C(self->data), 0);
}

struct PlayerFlags {
    unsigned char active : 1;
    unsigned char alternate : 1;
    unsigned char unused : 6;
};

struct PlayerFlagsBool {
    bool active : 1;
    bool alternate : 1;
    bool unused : 6;
};

union FlagByte {
    unsigned char byte;
    PlayerFlags flags;
};

extern "C" void fn_27_250468(Self* self) {
    void* buffer;
    void* stage;
    int n;
    Object_vptr_3c* stage2;
    int a;
    a = fn_5_F910(self->data);
    n = fn_5_FB10(self->data);
    stage = lbl_27_bss_5668;
    fn_27_22DA48(stage);

    if (n) {
        if (self->buffer) {
            gfHeapManager::free(self->buffer);
            self->buffer = 0;
        }

        if (!n) {
            buffer = 0;
        } else {
            buffer = gfHeapManager::alloc((Heaps::HeapType)0x11, n * 4, 0x20);
            self->buffer = buffer;
        }

        fn_27_24F820(n, a, buffer);
        fn_27_22F5C8(stage, n, buffer);
        fn_27_22E9C0(stage);
    }

    fn_27_230D0C(stage, 0);
    fn_27_231078(stage, self->value);

    stage2 = (Object_vptr_3c*)(n = (int)lbl_27_bss_5668);
    stage_setup(stage2, self);

    gfCamera* camera = (gfCamera*)gfCameraManager::getManager();
    if (camera) {
        Vec3f pos;
        stage2->slot53(&pos, 0);
        configure_camera(camera, pos, self, lbl_27_rodata_40A8, lbl_27_rodata_40AC);
        fn_80018778(camera);
    }

    unsigned char* data = (unsigned char*)g_GameGlobal->m_modeMelee;
    int index = *(int*)((char*)g_GameGlobal->m_setRule + 0x24);
    data[0xd5] = index + 1;
    data[0x9f] = index + 1;
    PlayerFlags* flags = reinterpret_cast<PlayerFlags*>(data + 0xd6);
    flags->active = 1;
    flags->alternate = 0;
    data[0xb0] = 0x78;
    data[0xfb] = 0;
    data[0x131] = 0;
    data[0x157] = 0;
    data[0x18d] = 0;
    data[0x1b3] = 0;
    data[0x1e9] = 0;
    fn_8011058C(data);

    if (self->object) {
        *(unsigned char*)((char*)self->object + 0x64) |= 0x80;
        *(unsigned char*)((char*)self->object + 0x64) |= 0x20;
        self->object->slot23();
        if (lbl_805A0350) {
            fn_8010F950(lbl_805A0350, index);
        }
    }
}
