#include <so/stageobject.h>

#pragma force_active on

struct Scope {
    ~Scope() {}
};

struct Result {
    int kind;
    void setKind(int value) { kind = value; }
    int getKind() const { return kind; }
};

inline int wrap(int value) { return value; }

extern "C" void fn_27_29C584(void*, StageObject* object) {
    if (object->m_moduleAccesser->getMotionModule().getKind()) {
        return;
    }
}
