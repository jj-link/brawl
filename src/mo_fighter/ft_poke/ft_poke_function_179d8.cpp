#pragma force_active on
#pragma optimization_level 1
#pragma opt_propagation on
#pragma opt_lifetimes off

extern "C" {
void fn_27_1A558C(void*, int);
void fn_27_19F434(void*, int, int);
void* fn_116_17B98(void*, void*);
void fn_27_92F10(void*, void*, void*, void*, void*);

extern int lbl_116_data_87F8;
extern int lbl_116_data_8980;
extern int lbl_116_data_8A68;
extern int lbl_116_data_8B18;
extern int lbl_116_data_8BA8;
extern int lbl_116_data_8C38;
extern int lbl_116_data_8CC8;
extern int lbl_116_data_8D58;
extern int lbl_116_data_8DE8;
extern int lbl_116_data_8E78;
extern int lbl_116_data_8F08;
extern int lbl_116_data_8F98;
extern int lbl_116_data_9028;
}

extern "C" void* fn_116_179D8(void* input, void* arg1) {
    char* p1;
    char* p3;
    char* p2;
    char* p4;
    char* p7;
    char* p6;
    char* p5;
    char* self;
    self = (char*)input;

    fn_27_1A558C(self, 0);
    fn_27_19F434((char*)self + 0x20, 5, 0);

    p1 = self + 0x7C;
    char* table = (char*)&lbl_116_data_87F8;
    *(char**)(self + 0x7C) = table;
    *(char**)(self + 0x80) = table + 0x10;
    *(int*)((char*)self + 0x84) = (int)&lbl_116_data_8A68;

    p2 = p1 + 0xC;
    *(int*)((char*)self + 0x88) = (int)&lbl_116_data_8B18;

    char* nextPool = p2 + 4;
    *(void**)(nextPool) = &lbl_116_data_8BA8;
    p3 = nextPool;

    p4 = p3 + 4;
    *(int*)((char*)self + 0x90) = (int)&lbl_116_data_8C38;

    p5 = p4 + 4;
    *(int*)((char*)self + 0x94) = (int)&lbl_116_data_8CC8;
    *(int*)((char*)self + 0x98) = (int)&lbl_116_data_8D58;

    p6 = p5 + 8;
    *(int*)((char*)self + 0x9C) = (int)&lbl_116_data_8DE8;
    *(int*)((char*)self + 0xA0) = (int)&lbl_116_data_8E78;

    p7 = (char*)((unsigned int)p6 + 8);
    *(int*)((char*)self + 0xA4) = (int)&lbl_116_data_8F08;
    *(int*)((char*)self + 0xA8) = (int)&lbl_116_data_8F98;
    *(int*)((char*)self + 0xAC) = (int)&lbl_116_data_9028;

    fn_116_17B98(p7 + 0x10, arg1);
    fn_116_17B98(p7 + 0x16A4, arg1);
    fn_116_17B98(p7 + 0x2D38, arg1);
    fn_116_17B98(p6 + 0x43D4, arg1);
    fn_116_17B98(p6 + 0x5A68, arg1);
    fn_116_17B98(p5 + 0x7104, arg1);
    fn_116_17B98(p5 + 0x8798, arg1);
    fn_116_17B98(p4 + 0x9E30, arg1);
    fn_116_17B98(p3 + 0xB4C8, arg1);
    fn_116_17B98(p2 + 0xCB60, arg1);

    *(int*)(p1 + 8) = (int)&lbl_116_data_8980;
    *(char*)(p1 + 0xE200) = 0;
    fn_27_92F10((char*)input + 0xE280, arg1, input, p1, (char*)input + 0x20);
    return input;
}
