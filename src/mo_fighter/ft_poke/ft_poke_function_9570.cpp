#pragma force_active on
#include <so/event/so_event_system.h>

struct Inst {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual bool v6(int);
};
struct Mgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v4(int); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void* v8(int);
};
class Object_vptr_0 {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void slot6(); virtual void* slot7(); virtual void slot8();
};
extern "C" {
extern char lbl_27_bss_3188[];
extern char lbl_116_data_1DF4[];
extern char lbl_116_data_2CC0[];
void* __dynamic_cast(void*, long, const void*, const void*, short);
}

struct Self {
    int field0;
    short m_manageID;
    short m_unitID;
    void* m_obsrvrList;

    bool getObserverListHelper2() {
        short uid = m_unitID;
        Mgr* mgr = (Mgr*)soEventSystem::getInstance()->getManager(m_manageID);
        void* cur;
        if (mgr->v4(uid) == 0) {
            cur = 0;
        } else {
            cur = __dynamic_cast(mgr->v8(uid), 0, lbl_116_data_1DF4, lbl_116_data_2CC0, 0);
            if (cur == 0)
                cur = 0;
            else
                cur = ((Object_vptr_0*)cur)->slot7();
        }
        m_obsrvrList = cur;
        return cur != 0;
    }

    bool checkManageId() const {
        short mId = m_manageID;
        Inst* in = (Inst*)soEventSystem::getInstance();
        return in->v6(mId);
    }

    bool getObserverListHelper() {
        if (m_manageID <= -1 || !checkManageId())
            return false;
        if (((Mgr*)soEventSystem::getInstance()->getManager(m_manageID))->v4(m_unitID) == 0) {
            m_obsrvrList = 0;
            return false;
        }
        return getObserverListHelper2();
    }

    void* getObserverList() {
        if (m_manageID <= -1)
            return lbl_27_bss_3188;
        if (!(m_obsrvrList || getObserverListHelper()))
            return lbl_27_bss_3188;
        if (((Mgr*)soEventSystem::getInstance()->getManager(m_manageID))->v4(m_unitID) == 0) {
            m_obsrvrList = 0;
            return lbl_27_bss_3188;
        }
        return m_obsrvrList;
    }
};

extern "C" void* fn_116_9570(Self* self) {
    return self->getObserverList();
}
