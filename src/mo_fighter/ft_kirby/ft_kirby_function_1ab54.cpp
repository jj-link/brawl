#include <types.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <mt/mt_prng.h>
#include <it/it_manager.h>
#pragma force_active on

extern "C" {
extern const float lbl_96_rodata_A8;
Vec3f* fn_96_BC54(Vec3f*, float, float, float);
Vec3f fn_96_1A404(const Vec3f*, const Vec3f*);
u32 fn_27_2A5B84(itManager*, int, int);
ItemKind fn_27_2AA57C(itManager*);
ItemKind fn_27_2AA628(itManager*);
void fn_27_28D46C(BaseItem*, Vec3f, float);
}
class AttackModule {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void hit(int, Vec3f*, int, int, int);
};
class SoundModule {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void play(int, bool, bool, int);
};
union KV { unsigned long long v; ItemKind s; };
inline BaseItem* makeItem(int owner, itKind kind, u32 variation) {
    return itManager::getInstance()->createItem(kind, variation, owner, 0, 0, 0xffff, 0, 0xffff);
}

extern "C" void fn_96_1AB54(void*, soModuleAccesser* a) {
    const float* c = &lbl_96_rodata_A8;
    if (!a->getWorkManageModule().isFlag(0x22000012)) return;
    if (a->getWorkManageModule().getInt(0x2000000E) >= a->getWorkManageModule().getInt(0x2000000F)) return;
    a->getWorkManageModule().subInt(1, 0x2000000D);
    if (a->getWorkManageModule().getInt(0x2000000D) > 0) return;

    int tmp;
    u32 doA;
    u32 doB;
    doA = 0;
    doB = 0;
    if (a->getWorkManageModule().getInt(0x20000016) < a->getWorkManageModule().getInt(0x20000006)) {
        int r = randi(a->getWorkManageModule().getInt(0x20000006) + 1) == 0;
        if (r) doA = 1;
        if (!r) doB = 1;
        if (a->getWorkManageModule().getInt(0x20000017) == a->getWorkManageModule().getInt(0x20000018)) {
            doA = 1;
            doB = 0;
        }
    } else {
        doB = 1;
    }

    if (doA == 1) {
        u32 id;
        do {
            int i = a->getWorkManageModule().getInt(a->getWorkManageModule().getInt(0x20000016) + 0x2000001A);
            id = a->getWorkManageModule().getInt(i + 0x20000000);
            if (id != 0xFFFFFFFF) break;
            a->getWorkManageModule().addInt(1, 0x20000016);
            a->getWorkManageModule().addInt(1, 0x2000000E);
        } while (a->getWorkManageModule().getInt(0x20000016) < a->getWorkManageModule().getInt(0x20000006));
        if (id != 0xFFFFFFFF) {
            tmp = randi(2);
            u32 z = 0;
            const soModuleEnumeration* modules = a->m_enumerationStart;
            AttackModule* m1c = reinterpret_cast<AttackModule*>(modules->m_collisionAttackModule);
            m1c->hit(tmp, &modules->m_linkModule->getParentModelNodeGlobalPosition(6, z, false), id, 0, 0);
            a->getEffectModule().req((EfID)0xe60008, &a->getLinkModule().getParentModelNodeGlobalPosition(6, z, false),
                              fn_96_BC54(&Vec3f(), c[0], c[0], c[0]), c[5], 0, -1);
            a->getWorkManageModule().addInt(1, 0x20000016);
            a->getWorkManageModule().addInt(1, 0x2000000E);
            switch (soValueAccesser::getConstantInt(a, 0x59e8, 0)) {
            case 0: reinterpret_cast<SoundModule*>(a->m_enumerationStart->m_soundModule)->play(0xba, false, false, 0); break;
            case 1: reinterpret_cast<SoundModule*>(a->m_enumerationStart->m_soundModule)->play(0xbb, false, false, 0); break;
            case 2: reinterpret_cast<SoundModule*>(a->m_enumerationStart->m_soundModule)->play(0xbc, false, false, 0); break;
            }
            a->getControllerModule().setRumble(5, 10, false, -1);
            a->getWorkManageModule().onFlag(0x22000021);
        } else {
            if (a->getWorkManageModule().getInt(0x20000017) < a->getWorkManageModule().getInt(0x20000018))
                doB = 1;
        }
    }

    if (doB == 1) {
        KV kv;
        if (a->getWorkManageModule().isFlag(0x22000017)) {
            int k = a->getWorkManageModule().getInt(0x20000013);
            if (k == -1) {
                kv.s.m_kind = (itKind)-1;
            } else {
                kv.s.m_kind = (itKind)(fn_27_2A5B84(itManager::getInstance(), k, 0) == 1 ? k : -1);
            }
            kv.s.m_variation = 0;
        } else if (randi(soValueAccesser::getConstantInt(a, 0x5dcd, 0)) == 1) {
            kv.s = fn_27_2AA57C(itManager::getInstance());
            if (kv.s.m_kind == -1) {
                kv.s = fn_27_2AA628(itManager::getInstance());
            }
        } else {
            kv.s = fn_27_2AA628(itManager::getInstance());
            if (kv.s.m_kind == -1) {
                kv.s = fn_27_2AA57C(itManager::getInstance());
            }
        }
        if (kv.s.m_kind == -1) {
            int n = a->getWorkManageModule().getInt(0x20000018);
            int prev = a->getWorkManageModule().getInt(0x20000017);
            a->getWorkManageModule().addInt(n - prev, 0x2000000E);
            a->getWorkManageModule().setInt(n, 0x20000017);
        } else {
            tmp = a->m_stageObject->m_taskId;
            itManager* mgr = itManager::getInstance();
            BaseItem* item = mgr->createItem(kv.s.m_kind, kv.s.m_variation, tmp, 0, 0, 0xffff, 0, 0xffff);
            if (item) {
                Vec3f off;
                fn_96_BC54(&off, c[0], soValueAccesser::getConstantFloat(a, 0xfbf, 0), c[0]);
                Vec3f p = fn_96_1A404(&a->getLinkModule().getParentModelNodeGlobalPosition(6, (u32)0, false), &off);
                float f = soValueAccesser::getConstantFloat(a, 0xfbd, 0);
                Vec3f v;
                v.m_x = (f + f) * randf() - f;
                v.m_y = soValueAccesser::getConstantFloat(a, 0xfc0, 0);
                v.m_z = c[0];
                item->warp(&p);
                fn_27_28D46C(item, v, c[7]);
                a->getEffectModule().req((EfID)0xe60008, &a->getLinkModule().getParentModelNodeGlobalPosition(6, (u32)0, false),
                                  fn_96_BC54(&Vec3f(), c[0], c[0], c[0]), c[5], 0, -1);
                reinterpret_cast<SoundModule*>(a->m_enumerationStart->m_soundModule)->play(0xba, false, false, 0);
                a->getControllerModule().setRumble(0, 10, false, -1);
                a->getWorkManageModule().onFlag(0x22000021);
            }
            a->getWorkManageModule().addInt(1, 0x20000017);
            a->getWorkManageModule().addInt(1, 0x2000000E);
        }
    }

    if (a->getWorkManageModule().getInt(0x2000000E) == a->getWorkManageModule().getInt(0x2000000F)) {
        if (a->getWorkManageModule().isFlag(0x22000021))
            a->getWorkManageModule().setInt(soValueAccesser::getConstantInt(a, 0x5dd0, 0), 0x2000000D);
        else
            a->getWorkManageModule().setInt(0, 0x2000000D);
    } else {
        a->getWorkManageModule().setInt(soValueAccesser::getConstantInt(a, 0x5dcf, 0), 0x2000000D);
    }
}