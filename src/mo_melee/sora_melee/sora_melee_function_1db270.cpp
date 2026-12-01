#include <so/stageobject.h>

#pragma force_active on

inline int readWork(const StageObject* obj, u32 index) {
    return obj->m_moduleAccesser->getWorkManageModule().getInt(index);
}

struct Result {
    int first;
    int second;
    int third;
    Result(const StageObject* obj, int b)
        : first(readWork(obj, 0x10000001)), second(b), third(0) {}
};

extern "C" Result fn_27_1DB270(const StageObject& obj) {
    return Result(&obj, readWork(&obj, 0x10000002));
}
