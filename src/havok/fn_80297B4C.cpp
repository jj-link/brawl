#pragma force_active on
#pragma fp_contract on

typedef unsigned int u32;

struct Input {
    char pad[8];
    u32 count;
    char pad2[4];
    float a, b;
};

struct E24 {
    char pad[16];
    float f;
    char pad2[4];
};

struct E76 {
    E24 e[3];
    char pad[4];
};

struct E32 {
    char pad[32];
};

struct E48 {
    char pad[48];
};

struct E960 {
    char pad[960];
};

struct Aligned {
    char data[32];
} __attribute__((aligned(16)));

extern const float lbl_805A3E70;

extern "C" {
void fn_80298190(void*, u32);
void fn_80298734(void*, u32);
void fn_8029873C(void*, float);
u32 fn_802943E0(u32);
void fn_80298744(void*, u32);
u32 fn_80298198(Input*, u32);
u32 fn_802981B0(Input*);
u32 fn_802981B8(Input*, u32);
u32 fn_802981D8(Input*);
u32 fn_802981EC(Input*, u32);
u32 fn_80298214(Input*, u32);
void fn_8029874C(void*, u32);
void fn_80298754(void*, u32);
void fn_8029875C(void*, u32);
void fn_80298764(void*, u32);
void fn_8029876C(void*, u32);
void fn_80298774(void*, u32);
E32* fn_8029877C(void*);
E76* fn_80298784(void*);
E32* fn_8029878C(void*);
E960* fn_80298794(void*);
u32* fn_8029879C(void*);
E48* fn_802987A4(void*);
float fn_80298248(E32*);
void fn_80298250(E32*, float);
float fn_80295128(void*);
int fn_80298258(void*);
void fn_8029225C(void*, E32*);
int fn_80298260(E76*, int);
float* fn_800966A4(void*, int);
void fn_80292B24(int, int, E76*, E32*);
void fn_80292F3C(void*, E32*);
void fn_80293304(void*, int*, int*, float*, E76*);
void fn_80293088(void*, int*, int*, float*, E76*);
void fn_802915C4(int, int, E76*, E960*);
void fn_80292B78(int, int, void*, E32*);
void fn_80298274(void*);
void fn_8029829C(void*, void*, void*);
void fn_80298508(void*, void*, void*);
u32 fn_80296EE0(u32*, u32);
void fn_80296EEC(u32, u32);
float fn_80297B40(void*, int);
void fn_80297498(float, E48*, u32, u32, u32*);
void fn_8029858C(float, E32*, u32, u32, u32*);
void fn_80297754(u32, u32);
}

inline void handle(int i, int j, void* a94, void* a9c) {
    E32* t;
            if (fn_80298260(&fn_80298784(a94)[i], j) == 2) {
                *fn_800966A4(
                    (char*)&fn_8029878C(a9c)[i] + 16, j
                ) = lbl_805A3E70;
            } else if (fn_80298260(&fn_80298784(a94)[i], j) != 0) {
                t = fn_8029878C(a9c);
                fn_80292B24(i, j, fn_80298784(a94), t);
            }
}
inline float combine(float a, float b, float c) { return a * b + c; }
extern "C" void fn_80297B4C(
    u32 arg0, char* arg1, int arg2, Input* input, u32 arg4, u32* output
) {
    E32* cur;
    struct Locals {
        Aligned tmp, vectors;
        u32 a70, a74, a78, a7c, a80, a84;
        u32 a88, a8c, a90, a94, a98, a9c;
    } st;

    fn_80298190(&st.a70, arg0);
    fn_80298734(&st.a74, input->count);
    fn_8029873C(&st.a78, input->a);
    fn_8029873C(&st.a7c, input->b);
    fn_80298744(&st.a80, fn_802943E0(arg4));
    fn_8029874C(&st.a84, fn_80298198(input, arg4));
    fn_80298754(&st.a88, fn_802981B0(input));
    fn_8029875C(&st.a8c, arg2);
    fn_80298764(&st.a90, fn_802981B8(input, arg4));
    fn_8029876C(&st.a94, fn_802981D8(input));
    fn_80298774(&st.a98, fn_802981EC(input, arg4));
    fn_80298774(&st.a9c, fn_80298214(input, arg4));

    E32* p = fn_8029877C(&st.a84);
    for (int i = 0; i < fn_80298258(&st.a74); ++i) {
        for (int j = 0; j < 3; ++p, ++j) {
            float x = fn_80298248(p);
            float y = fn_80295128(arg1 + 4);
            fn_80298250(p, combine(fn_80298784(&st.a94)[i].e[j].f, y, x));
        }
    }

    fn_8029225C(&st.a70, fn_8029878C(&st.a9c));

    for (int i = 0; i < fn_80298258(&st.a74); ++i) {
        for (int j = 0; j < 3; ++j) {
            handle(i, j, &st.a94, &st.a9c);
        }
    }

    for (;;) {
        fn_80292F3C(&st.a70, fn_8029878C(&st.a98));
        int i = -1, j = -1;
        float f = lbl_805A3E70;
        fn_80293304(&st.a70, &i, &j, &f, fn_80298784(&st.a94));
        if (i < 0)
            break;
        fn_802915C4(i, fn_80298258(&st.a74),
                    fn_80298784(&st.a94), fn_80298794(&st.a90));
        fn_80292B78(i, j, &st.a70, fn_8029878C(&st.a9c));
    }

    for (;;) {
        fn_80292F3C(&st.a70, fn_8029878C(&st.a98));
        int i = -1, j = -1;
        float f = lbl_805A3E70;
        fn_80293088(&st.a70, &i, &j, &f, fn_80298784(&st.a94));
        if (i < 0)
            break;
        fn_802915C4(i, fn_80298258(&st.a74),
                    fn_80298784(&st.a94), fn_80298794(&st.a90));
        E32* r = fn_8029878C(&st.a9c);
        fn_80292B24(i, j, fn_80298784(&st.a94), r);
    }

    E32* base = fn_8029878C(&st.a98) + 1;
    fn_80298274(&st.vectors);
    int i = fn_80298258(&st.a74) - 1;
    cur = base + i;

    for (; i >= 0; --i, --cur) {
        int i3 = i * 3;
        int i6 = i * 6;
        fn_8029829C(
            &st.tmp, (char*)&fn_80298794(&st.a90)[i] + 0x180, &st.vectors
        );
        fn_80298508(&st.vectors, &base[i], &st.tmp);
        u32 a = fn_80296EE0(&fn_8029879C(&st.a88)[i], arg2);
        u32 b = fn_80296EE0(&fn_8029879C(&st.a88)[i + 1], arg2);
        fn_80296EEC(a, b);

        fn_80297498(fn_80297B40(&st.vectors, 0),
            &fn_802987A4(&st.a80)[i3], a, b, &output[i6]
        );
        fn_80297498(fn_80297B40(&st.vectors, 1),
            &fn_802987A4(&st.a80)[i3 + 1], a, b, &output[i6 + 1]
        );
        fn_80297498(fn_80297B40(&st.vectors, 2),
            &fn_802987A4(&st.a80)[i3 + 2], a, b, &output[i6 + 2]
        );

        fn_8029858C(fn_80297B40(&st.vectors.data[16], 0),
            &fn_8029877C(&st.a84)[i3], a, b, &output[i6 + 3]
        );
        fn_8029858C(fn_80297B40(&st.vectors.data[16], 1),
            &fn_8029877C(&st.a84)[i3 + 1], a, b, &output[i6 + 4]
        );
        fn_8029858C(fn_80297B40(&st.vectors.data[16], 2),
            &fn_8029877C(&st.a84)[i3 + 2], a, b, &output[i6 + 5]
        );
        fn_80297754(a, b);
    }
}
