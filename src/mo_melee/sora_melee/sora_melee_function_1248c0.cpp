#include <ft/ft_create.h>
#include <ft/ft_class_info.h>
#pragma force_active on
#pragma opt_propagation off
struct Local {
    ftCreate create;
    Fighter* result;
};
inline void initLocal(Local& local) {
    local.create.m_kind = (ftKind)0;
    local.create.m_entryId = 0;
    local.create.m_instanceHeapType = (HeapType)0;
    local.result = 0;
}
inline void copyCreate(ftCreate& dest, const ftCreate& src) {
    dest.m_entryId = src.m_entryId;
    dest.m_kind = src.m_kind;
    dest.m_instanceHeapType = src.m_instanceHeapType;
    dest.m_nwModelInstanceHeapType = src.m_nwModelInstanceHeapType;
    dest.m_nwMotionInstanceHeapType = src.m_nwMotionInstanceHeapType;
}
struct Class_90D8_base { char pad[8]; };
class Class_90D8 : public Class_90D8_base {
public:
    virtual void fn_27_7B274();
    virtual void fn_27_7AC18();
    virtual void fn_27_7AC28();
    virtual void fn_27_7AB50();
    virtual Fighter* fn_27_7B2EC(int, HeapType, HeapType, HeapType);
};
class Object_vptr_0 {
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
    virtual void slot10(Local*);
};
Fighter* ftInstanceManager::create(ftCreate* __restrict arg) {
    HeapType motion;
    HeapType model;
    ftKind kind;
    HeapType instance;
    int entryId;
    int zero;
    kind = arg->m_kind;
    if (kind <= -1 || kind >= Fighter_Count) return 0;
    Local local = {{0, (ftKind)0, (HeapType)0, (HeapType)0, (HeapType)0}, 0};
    local.create.m_entryId = arg->m_entryId;
    local.create.m_kind = kind;
    local.create.m_instanceHeapType = arg->m_instanceHeapType;
    local.create.m_nwModelInstanceHeapType = arg->m_nwModelInstanceHeapType;
    local.create.m_nwMotionInstanceHeapType = arg->m_nwMotionInstanceHeapType;
    local.result = reinterpret_cast<Class_90D8*>(ftClassInfo::getClassInfo(kind))->fn_27_7B2EC(arg->m_entryId, arg->m_instanceHeapType, arg->m_nwModelInstanceHeapType, arg->m_nwMotionInstanceHeapType);
    reinterpret_cast<Object_vptr_0*>(this)->slot10(&local);
    return local.result;
}
