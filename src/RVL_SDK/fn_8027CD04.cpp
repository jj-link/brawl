#include <types.h>
#pragma force_active on

struct Class_8028096C {
    char data[12];
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2(int, int, char*, const char*, int);
};

extern "C" {
extern char lbl_8040F300[];
extern Object_vptr_0* lbl_805A0EB0;
void __ct__14Class_8028096CFiiii(Class_8028096C*, char*, int, s8*);
void __dt__14Class_8028096CFv(Class_8028096C*, int);
Class_8028096C* fn_80280A74(Class_8028096C*, const char*);

void fn_8027CD04(const char* name) {
    s8 flag;
    Class_8028096C obj;
    char buf[0x200];
    flag = 1;
    __ct__14Class_8028096CFiiii(&obj, buf, 0x200, &flag);
    fn_80280A74(&obj, name);
    lbl_805A0EB0->slot2(3, 0x2636FE25, buf, lbl_8040F300 + 0xFB, 0x1B);
    __dt__14Class_8028096CFv(&obj, -1);
}
}
