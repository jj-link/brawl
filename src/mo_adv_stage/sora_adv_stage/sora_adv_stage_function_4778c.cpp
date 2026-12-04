#include <types.h>
#include <gm/gm_global.h>
#include <gf/gf_heap_manager.h>
#include <revolution/OS/OSTime.h>
#pragma force_active on

extern "C" s64 fn_803F168C(s64, s64);
extern "C" s64 fn_803F1470(s32, u32, s64);
extern "C" s32 fn_8004EFA0();
extern "C" void fn_8004F168(GameGlobal*, void*);
extern "C" void fn_800C2BB4(void*, void*);
extern "C" void fn_800C2B94(void*, int);

struct Object_vptr_3c_base { char pad[0x3c]; };
class Object_vptr_3c : public Object_vptr_3c_base {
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
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30(s32);
};

inline void stageProcess(Object_vptr_3c* self) {
    u32 d;
    u32 q;
    char* adv;
    s64 d2;
    s64 d1;
    s64 b;
    s64 a;
    s16 idx;
    idx = *(s16*)((char*)self + *(u32*)((char*)self + 0x1414) * 0x58 + 0x202);
    char* adv1 = (char*)g_GameGlobal->m_advData;
    u8 flags = *(u8*)(adv1 + 0x4924);
    if (!((flags >> 6) & 1) && !((flags >> 7) & 1)) {
        a = *(s64*)(adv1 + 0x4900);
        b = *(s64*)(adv1 + 0x4908);
        s64 now = OSGetTime();
        GameGlobal* global = g_GameGlobal;
        adv = (char*)global->m_advData;
        d1 = now;
        d1 -= *(s64*)(adv + 0x4938);
        s64 activeDelta = *(s64*)(adv + 0x4940);
        activeDelta = now - activeDelta;
        q = OS_TIME_SPEED;
        d = q / 60;
        d1 = d1 - fn_803F168C(d1, d);
        d2 = activeDelta - fn_803F168C(activeDelta, d);
        if (!((*(u8*)(adv + 0x4924) >> 4) & 1)) {
            d2 = 0;
        }
        d2 += d1;
        a += d1;
        b += d2;
        s64 p = (s64)q * 3599999;
        if (p < a) {
            a = p;
        }
        if (p < b) {
            b = p;
        }
        *(s64*)(adv + 0x4900) = a;
        *(s64*)((char*)global->m_advData + 0x4908) = b;
        s64 r1 = fn_803F1470((s32)(d1 >> 32), (u32)d1, d);
        *(u32*)((char*)global->m_advData + 0x610) = *(u32*)((char*)global->m_advData + 0x610) + r1;
        s64 r2 = fn_803F1470((s32)(d2 >> 32), (u32)d2, (u32)(OS_TIME_SPEED / 60));
        *(u32*)((char*)g_GameGlobal->m_advData + 0x614) = *(u32*)((char*)g_GameGlobal->m_advData + 0x614) + r2;
        if (*(u32*)((char*)g_GameGlobal->m_advData + 0x610) > 0x80BEEDF0U) {
            *(u32*)((char*)g_GameGlobal->m_advData + 0x610) = 0x80BEEDF0U;
        }
        if (*(u32*)((char*)g_GameGlobal->m_advData + 0x614) > 0x80BEEDF0U) {
            *(u32*)((char*)g_GameGlobal->m_advData + 0x614) = 0x80BEEDF0U;
        }
        char* t = (char*)g_GameGlobal->m_advData;
        *(s64*)(t + 0x4938) = OSGetTime();
        t = (char*)g_GameGlobal->m_advData;
        *(s64*)(t + 0x4940) = OSGetTime();
    }
    GameGlobal* gg = g_GameGlobal;
    s32 size = fn_8004EFA0();
    void* buf = gfHeapManager::alloc((Heaps::HeapType)*(s32*)((char*)self + 0x1b0), (u32)size);
    fn_8004F168(gg, buf);
    fn_800C2BB4((char*)self + (idx << 2) + 0x1348, buf);
    self->slot30(*(s32*)((char*)self + 0x1bc) + 1);
    fn_800C2B94(*(void**)((char*)self + 0x1b4), idx);
}

extern "C" void fn_40_4778C(Object_vptr_3c* self) { stageProcess(self); }
