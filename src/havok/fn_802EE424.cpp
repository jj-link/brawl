#pragma force_active on

struct Flag {
    signed char value;
};

struct Header {
    char pad[8];
    void* resources;
    int resourceCount;
};

struct Data {
    char pad0[8];
    void* unk8;
    int unkC;
    char pad10[4];
    void** unk14;
    int unk18;
    char pad1C[4];
    void** unk20;
    int unk24;
    char pad28[4];
    void* unk2C;
    int unk30;
    char pad34[0xC];
    Flag unk40;
};

extern "C" {
void fn_802EC420(void* a, void* b, int c, bool d);
void fn_802ED3EC(void* a, void* b);
void fn_802ED630(void* a, void* b);
void fn_802EDBF0(void* a, void* b, int c);
void fn_802F9098(void* a, signed char* b);

inline void callResource(void* object, signed char flag, Data& d) {
    fn_802EC420(object, d.unk8, d.unkC, flag);
}

void fn_802EE424(void* arg0, Data& arg1) {
    if (arg1.unkC > 0) {
        Flag flag = arg1.unk40;
        fn_802EC420(arg0, arg1.unk8, arg1.unkC, flag.value);
    }
    if (arg1.unk30 > 0) {
        fn_802EDBF0(arg0, arg1.unk2C, arg1.unk30);
    }
    for (int i = 0; i < arg1.unk24; i++) {
        if (arg1.unk20[i] != 0) {
            fn_802ED630(arg0, arg1.unk20[i]);
        }
    }
    for (int i = 0; i < arg1.unk18; i++) {
        fn_802ED3EC(arg0, arg1.unk14[i]);
    }
    if (arg1.unkC > 0) {
        Flag sp8 = arg1.unk40;
        fn_802F9098(arg0, &sp8.value);
    }
}
}
