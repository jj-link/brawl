#pragma force_active on
class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6(int, int);
};

struct SealMgr {
    char pad[0xc];
    Object_vptr_0* obj;
};

extern "C" void fn_27_2D5AB4(void);
extern void* lbl_27_bss_7328;

extern "C" void fn_27_2D5970(void) {
    Object_vptr_0* o;
    Object_vptr_0* o2;
    unsigned int off;

    fn_27_2D5AB4();
    char* task;
    task = (char*)lbl_27_bss_7328;
    if (*(unsigned char*)(task + 0x6a6) != 0) {
        o = (**(SealMgr***)(task + 0x1AF10))->obj;
        if (o != 0) {
            o->slot6(1, 1);
            o->slot6(6, 1);
            o->slot6(7, 1);
        }
    int i;
        i = 0;
        off = 0;
        do {
            o2 = (*(SealMgr**)(*(char**)(task + 0x1AF0C) + off))->obj;
            if (o2 != 0) {
                o2->slot6(1, 1);
                o2->slot6(6, 1);
                o2->slot6(7, 1);
            }
            i += (1);
            off = off + (4);
        } while (i < 8);
    }
}
