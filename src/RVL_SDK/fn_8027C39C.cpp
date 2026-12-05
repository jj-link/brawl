#include <types.h>
#pragma force_active on

class Class_8028096C {
public:
    char data[12];
};

struct Bool8 {
    s8 value;
    Bool8() {}
    Bool8(bool v) : value(v) {}
    operator bool() const { return value != 0; }
};

typedef void (*PrintFn)(const char*, void*);

struct Class_8027E514 {
    char data[8];
};

extern "C" {
void __ct__14Class_8028096CFiiii(Class_8028096C*, char*, int, s8*);
void __dt__14Class_8028096CFv(Class_8028096C*, int);
int fn_80281A5C(char*, const char*, ...);
Class_8028096C* fn_80280A74(Class_8028096C*, const char*);
Class_8028096C* fn_80280A28(Class_8028096C*, char);
Class_8028096C* fn_80280AA8(Class_8028096C*, s32);
void fn_8027E514(Class_8027E514*);
void fn_8027E52C(Class_8027E514*, int);
s32 fn_8027E5A0(Class_8027E514*, u32*, s32);
void fn_8027E588(Class_8027E514*, u32*, s32, PrintFn, void*);
extern char lbl_80486180[];
extern char lbl_80486194[];
extern char lbl_8048619C[];
extern char lbl_804861A4[];
extern char lbl_804861AC[];
extern char lbl_804861B4[];
extern char lbl_804861C0[];
extern char lbl_804861C8[];
extern char lbl_8059EF28[4];
extern char lbl_8059EF2C[4];
extern char lbl_8059EF30[8];
}

class Class_80486128 {
public:
    virtual void fn_8027C624();
    virtual void fn_80080A64();
    virtual void fn_8027C39C();
    virtual void fn_8027C5FC();
    virtual Bool8 fn_8027C5C4(s32);

    u8 pad04[0x10];
    s32* list;
    s32 count;
    u8 pad1C[4];
    PrintFn cb;
    void* ctx;
    s32 get(s32 i) { return list[i]; }
    s32 size() const { return count; }

    void showMessage(const char* what, int id, const char* desc, const char* file, int line, Bool8 stackTrace) {
        char idbuf[12];
        Class_8028096C writer;
        fn_80281A5C(idbuf, lbl_804861A4, id);
        s8 writable = 1;
        char message[0x200];
        __ct__14Class_8028096CFiiii(&writer, message, 0x200, &writable);
        fn_80280A74(fn_80280A74(fn_80280A74(fn_80280A74(fn_80280A74(fn_80280A74(fn_80280A74(
            fn_80280AA8(fn_80280A28(fn_80280A74(&writer, file), '('), line),
            lbl_8048619C), idbuf), lbl_8059EF2C), what), lbl_80486194), desc), lbl_8059EF28);
        cb(message, ctx);
        if (stackTrace) {
            Class_8027E514 trace;
            u32 frames[20];
            fn_8027E514(&trace);
            s32 n = fn_8027E5A0(&trace, frames, 0x14);
            if (n > 2) {
                cb(lbl_80486180, ctx);
                fn_8027E588(&trace, frames + 2, n - 2, cb, ctx);
            }
            fn_8027E52C(&trace, -1);
        }
        __dt__14Class_8028096CFv(&writer, -1);
    }
};

extern "C" s32 fn_8027C39C(Class_80486128* self, s32 kind, s32 id, const char* desc, const char* file, s32 line) {
    if (id == -1 && self->size() != 0) {
        id = self->get(self->count - 1);
    }
    if (!self->fn_8027C5C4(id)) {
        return 0;
    }
    const char* what = lbl_8059EF30;
    Bool8 stackTrace = false;
    switch (kind) {
    case 0: what = lbl_804861C8; break;
    case 1: what = lbl_804861C0; break;
    case 2: stackTrace = true; what = lbl_804861B4; break;
    case 3: stackTrace = true; what = lbl_804861AC; break;
    }
    self->showMessage(what, id, desc, file, line, stackTrace);
    return kind == 2 || kind == 3;
}
