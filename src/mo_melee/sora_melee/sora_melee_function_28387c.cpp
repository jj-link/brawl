#pragma force_active on

#include <types.h>
#include <gf/gf_task.h>
#include <gf/gf_slow_manager.h>

struct Class_90D8_base {
    char pad[8];
};

class Class_90D8 : public Class_90D8_base {
public:
    virtual void fn_27_7B274();
    virtual void fn_27_7AC18();
    virtual void fn_27_7AC28();
    virtual void fn_27_7AB50();
    virtual void fn_27_7B2EC();
    virtual void fn_27_7AB10(void*);
};

class V0 {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
};

class V8 {
public:
    char pad[8];

    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
};

#define TEN_VIRTUALS(n) \
    virtual void f##n##0(); \
    virtual void f##n##1(); \
    virtual void f##n##2(); \
    virtual void f##n##3(); \
    virtual void f##n##4(); \
    virtual void f##n##5(); \
    virtual void f##n##6(); \
    virtual void f##n##7(); \
    virtual void f##n##8(); \
    virtual void f##n##9();

class Manager {
public:
    char pad[0x3C];

    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    TEN_VIRTUALS(1)
    TEN_VIRTUALS(2)
    TEN_VIRTUALS(3)
    TEN_VIRTUALS(4)
    TEN_VIRTUALS(5)
    TEN_VIRTUALS(6)
    TEN_VIRTUALS(7)
    TEN_VIRTUALS(8)
    TEN_VIRTUALS(9)
    TEN_VIRTUALS(10)
    TEN_VIRTUALS(11)
    TEN_VIRTUALS(12)
    TEN_VIRTUALS(13)
    TEN_VIRTUALS(14)
    TEN_VIRTUALS(15)
    virtual void f160();
    virtual void f161();
    virtual void f162();
    virtual void f163();
    virtual void f164();
    virtual void f165();
    virtual void f166();
    virtual void f167(void*, int);
};

#undef TEN_VIRTUALS

extern "C" void fn_27_8D1B0(void*, int, int);
extern "C" void fn_27_4254(void*, int);

struct Self {
    char data[0x3D60];
};

inline void resetTask(unsigned int& id) {
    for (int i = 0; i < 1; i++) {
        unsigned int* p = &id + i;
        if (*p != 0xFFFFFFFF) {
            gfTask* task = gfTask::getTask(*p);
            if (task)
                task->exit();
            *p = 0xFFFFFFFF;
        }
    }
}

inline bool hasSlow(const unsigned char& value) {
    return value != 0xFF;
}

inline void removeSlow(unsigned char* slow) {
    if (hasSlow(*slow)) {
        gfSlowManager::removeRequest((unsigned char)*slow);
        *slow = 0xFF;
    }
}

inline void runCleanup(int invalid, Self* self) {
    Class_90D8* first = *(Class_90D8**)((char*)self + 0x8D0);
    first->fn_27_7AB10(self);

    int args[2];
    args[0] = 0x34;
    args[1] = 0;
    ((Manager*)self)->f167(args, -1);

    resetTask(*(unsigned int*)((char*)self + 0x3D2C));

    fn_27_8D1B0((char*)self + 0xB8, 0, *(int*)((char*)self + 0x60));
    ((V0*)((char*)self + 0x27A8))->f5();
    ((V8*)((char*)self + 0x3A04))->f5();
    ((V8*)((char*)self + 0xA04))->f9();
    ((V0*)((char*)self + 0x3A68))->f7();

    removeSlow((unsigned char*)self + 0x3D5C);

    fn_27_4254(self, 1);
    ((V8*)((char*)self + 0xE7C))->f5();
}

extern "C" void fn_27_28387C(Self* self) {
    runCleanup(-1, self);
}
