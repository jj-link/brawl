#pragma force_active on
#pragma push
#pragma opt_propagation off

extern "C" {

struct B4660 {
    void* c_next;   // 0x0
    void* c_dtor;   // 0x4
    void* c_obj;    // 0x8
    void* data;     // 0xC
    int x;          // 0x10
};

struct D2C2C4 {
    int pad[0x90 / 4];
    int a90;
    int a94;
    int a98;
    int a9C;
    int aA0;
    int aA4;
    int aA8;
    int aAC;
    int aB0;
    int aB4;
};

extern B4660 lbl_27_bss_4660;
extern char lbl_27_data_2CFA8[];
extern const int lbl_27_data_2C2C4[];
#define a90 x[0]
void* fn_27_14DF30(void*, int);
struct DestructorChain;
void* __register_global_object(void* object, void* destructor, DestructorChain* chain);

void fn_27_14DF70() {
    B4660* base = &lbl_27_bss_4660;
    base->data = lbl_27_data_2CFA8;
    void* (B4660::*first) = &B4660::c_next;
    __register_global_object(&base->data, reinterpret_cast<void*>(fn_27_14DF30),
                             reinterpret_cast<DestructorChain*>(&(base->*first)));

    const int value = base->x;
    ((int*)lbl_27_data_2C2C4)[0x24] = value;
    ((int*)lbl_27_data_2C2C4)[0x26] = value;
    ((int*)lbl_27_data_2C2C4)[0x27] = value;
    ((int*)lbl_27_data_2C2C4)[0x28] = value;
    ((int*)lbl_27_data_2C2C4)[0x2A] = value;
    ((int*)lbl_27_data_2C2C4)[0x2B] = value;
    ((int*)lbl_27_data_2C2C4)[0x2D] = value;
}

}

#pragma pop

__declspec(section ".ctors") extern void* const fn_27_14DF70_ctor = (void*)fn_27_14DF70;
