#include <types.h>
#include <so/model/so_model_module_impl.h>
#include <so/event/so_event_system.h>
#include <gf/gf_3d_scene.h>
#include <gf/gf_heap_manager.h>
#include <nw4r/g3d/g3d_resfile.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#pragma force_active on

struct EvMgr {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual bool cap(int);
    virtual void m5();
    virtual void m6();
    virtual void m7();
    virtual void* unit(int);
};

struct SizeData {
    s32 value;
    SizeData() : value(0) {}
    SizeData(s32 x) : value(x) {}
};

#define SIZE_TYPE s32*
#define SIZE_LOCAL s32 zero
#define SIZE_INIT zero = 0
#define SIZE_ARG &zero

#define MODEL_TYPE nw4r::g3d::ResMdl*
#define MODEL_LOCAL void* rl
#define MODEL_INIT nw4r::g3d::ResMdl* model = reinterpret_cast<nw4r::g3d::ResMdl*>(&rl); *model = nw4r::g3d::ResMdl(resList)
#define MODEL_ARG model

extern "C" {
extern u8 lbl_27_data_4A4;
extern s32 lbl_27_data_4A0;
extern char lbl_27_bss_CE0[];
extern char lbl_27_data_548[];
extern char lbl_27_rodata_80[];
extern char __RTTI__11soEventUnit[];

void* __dynamic_cast(void*, long, const void*, const void*, long);
void fn_27_88E4(soModelModuleImpl*, void*, gfSceneRoot::LayerType, u32,
                nw4r::g3d::ResFile*, const char*, const char*, s32);
void fn_27_1004C(void*);
void fn_27_FF24(void*);
void fn_8000D06C(gfSceneRoot*, void*);
void fn_800257C8(u8, gfSceneRoot::LayerType, void*);
void fn_801AB014(void*, s32);
void* fn_8018D174(void*, s32);
void* fn_801B0B40(void*, SIZE_TYPE, MODEL_TYPE, s32, s32, void (*)());
void fn_801B0A28();
}

inline nw4r::g3d::ResMdl modelFromData(void* data) {
    return nw4r::g3d::ResMdl(data);
}

template <class T>
inline const T& asReference(const T& x) { return x; }

template <class T>
inline T& writeValue(T& x, const T& value) { x = value; return x; }

template <class T>
inline T* writeAddress(T& x, const T& value) { x = value; return &x; }

#define pf1004c ((void (*)(void*))(unsigned long)fn_27_1004C)
#define pfFF24 ((void (*)(void*))(unsigned long)fn_27_FF24)

struct Pad8 {
    char pad[8];
};

struct ResObj {
    virtual int v0();
};

struct ResMgr : Pad8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void* getRes(s32, s32);
};

struct HeapSrc {
    virtual void h0();
    virtual void h1();
    virtual void h2();
    virtual void h3();
    virtual Heaps::HeapType getHeapType();
};

struct Holder {
    ResMgr* resMgr;
    char pad[0xa8];
    ResObj* resObj;
    char pad2[0x10];
    HeapSrc* heap;
};

struct Acc {
    char pad[0xd8];
    Holder* holder;
};

struct Observer {
    virtual void v0();
    virtual void notify(bool, void*);
};

struct List {
    virtual void v0();
    virtual void v1();
    virtual Observer** get(int);
    virtual void v3();
    virtual int size();
};

struct Unit {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual List* getList();
};

class Pres {
public:
    virtual void vd();
    s16 m_manageID;
    s16 m_unitID;
    List* m_obsrvrList;

    static soEventSystem* inst() {
        return soEventSystem::getInstance();
    }

    EvMgr* getEventManager() const {
        const s16 mId = m_manageID;
        return (EvMgr*)inst()->getManager(mId);
    }

    bool hasCapacity() const {
        const s16 uid = m_unitID;
        return getEventManager()->cap(uid);
    }

    bool getObserverListHelper2() {
        EvMgr* mgr;
        List* cur;
        const s16 uid = m_unitID;
        mgr = getEventManager();
        if (mgr->cap(uid) == 0) {
            cur = 0;
        } else {
            Unit* unit = (Unit*)__dynamic_cast(
                mgr->unit(uid), 0, lbl_27_data_548,
                __RTTI__11soEventUnit, 0);
            if (unit == 0) {
                cur = 0;
            } else {
                cur = unit->getList();
            }
        }
        m_obsrvrList = cur;
        return cur != 0;
    }

    bool checkManageId() const {
        const s16 mId = m_manageID;
        return soEventSystem::getInstance()->getInstanceManager().isContain(mId);
    }

    bool getObserverListHelper() {
        if (m_manageID <= -1 || !checkManageId())
            return false;
        const s16 uidB = m_unitID;
        if (getEventManager()->cap(uidB) == 0) {
            m_obsrvrList = 0;
            return false;
        }
        return getObserverListHelper2();
    }

    List* getObserverList() {
        if (m_manageID <= -1)
            return (List*)lbl_27_bss_CE0;
        if (!(m_obsrvrList || getObserverListHelper()))
            return (List*)lbl_27_bss_CE0;
        if (!hasCapacity()) {
            m_obsrvrList = 0;
            return (List*)lbl_27_bss_CE0;
        }
        return m_obsrvrList;
    }
};

struct Self : Pad8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19(bool);
    void* scn;
    s32 layer;
    char pad14[0x94];
    void* nodeArr;
    void* mtxArr;
    void* val;
    void* scnB;
    char padb8[4];
    void* bc;
    u16 c0;
    u8 c2;
    s8 c3;
    u8 c4;
    u8 c5;
    char padc6[2];
    Acc* acc;
};

void soModelModuleImpl::constructInstance(
    gfSceneRoot::LayerType layer, u32 flags, bool notify, s8 type,
    nw4r::g3d::ResFile resFile, const char* a5, const char* a6,
    s16 resId, void* arg8, u8 loupeNo, int prio)
{
    Self* self = (Self*)this;
    s32 pr;
    s32 rid = *(s32*)((char*)&resId - 2);
    void* a8 = *(void**)((char*)&resId + 2);
    u8 lp = *((u8*)&resId + 9);
    pr = *(s32*)((char*)&resId + 10);

    if (self->scn == 0) {
        u8 t = type;
        self->c3 = type;
        if (t == 1) {
            MODEL_LOCAL;
            SIZE_LOCAL;
            void* sp14;
            if (self->acc->holder->resObj->v0() == 0) {
                flags |= 0x20;
            }
            fn_27_88E4(this, self->acc->holder->resMgr, layer, flags,
                       &resFile, a5, a6, rid);
            if (a5 != 0) {
                self->c5 |= 0x20;
            }
            void* v = a8;
            if (self->bc != 0) {
                v = self->bc;
            }
            if (v != 0) {
                sp14 = self->acc->holder->resMgr->getRes(lbl_27_data_4A0, rid);
                void* resList = fn_8018D174(&sp14, 0);
                nw4r::g3d::ResFile::Init(&sp14);
                void* alloc = gfHeapManager::getMEMAllocator(
                    self->acc->holder->heap->getHeapType());
                SIZE_INIT;
                MODEL_INIT;
                void* scn = fn_801B0B40(
                    alloc, SIZE_ARG, MODEL_ARG, 0x40, 1, fn_801B0A28);
                *(void**)((char*)scn + 0xd4) = (char*)this + 0x34;
                pf1004c(scn);
                self->scnB = scn;
                self->val = v;
                fn_8000D06C(g_gfSceneRoot, (char*)this + 0x98);
            }
            if (lp != lbl_27_data_4A4) {
                fn_800257C8(lp, layer, self->scn);
                self->c4 = lp;
            }
            fn_801AB014(self->scn, pr);
        } else if (t == 2) {
            MODEL_LOCAL;
            SIZE_LOCAL;
            void* sp8;
            sp8 = lbl_27_rodata_80;
            void* resList = fn_8018D174(&sp8, 0);
            void* alloc = gfHeapManager::getMEMAllocator(
                self->acc->holder->heap->getHeapType());
            SIZE_INIT;
            MODEL_INIT;
            void* scn = fn_801B0B40(
                alloc, SIZE_ARG, MODEL_ARG, 0, 1, fn_801B0A28);
            g_gfSceneRoot->add(layer, (nw4r::g3d::ScnMdl*)scn);
            *(void**)((char*)scn + 0x11c) = (char*)this + 0x2c;
            pfFF24(scn);
            *(void**)((char*)scn + 0xd4) = (char*)this + 0x34;
            pf1004c(scn);
            self->scn = scn;
            self->layer = layer;
        } else {
            return;
        }

        Heaps::HeapType ht = self->acc->holder->heap->getHeapType();
        self->nodeArr = gfHeapManager::alloc(
            ht, soModelModuleSimple::getNodeNum());
        self->mtxArr = gfHeapManager::alloc(
            ht, soModelModuleSimple::getNodeNum() * 0xc);
        self->c2 = 1;
        self->v19(false);
        self->v7();

        Pres* pres = (Pres*)((char*)this + 0x20);
        List* sel = pres->getObserverList();
        for (int i = 0; i < sel->size(); i++) {
            (*sel->get(i))->notify(notify, self->acc);
        }
    }
}
