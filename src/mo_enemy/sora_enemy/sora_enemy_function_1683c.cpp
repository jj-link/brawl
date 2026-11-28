#pragma force_active on
struct V2 { float x, y; };
struct Words { int x, y; };
union Pair { Words bits; V2 vec; };

struct Module {
    int pad[2];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual unsigned int has(int);
    virtual Words get(int, int);
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual Words slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual float slot9();
};

struct Data { int type; float kind; char pad[28]; float angle; };
struct Guard { char pad[0xE0]; };

extern "C" {
extern float lbl_41_rodata_C38[];
float fn_41_10830(V2*);
float fn_41_108AC(V2*, V2*);
Words fn_41_108CC(V2*, float);
void fn_41_1592C(V2*, Words*);
Data* fn_41_15964(void*, int);
float fn_41_15A00(float, V2*);
Object_vptr_0* fn_41_15FD4(void*, int);
void fn_41_1627C(void*, int, int, Data*, bool, bool, float, int, float, float);
void fn_41_16764(V2*, V2*, V2*);
int fn_41_1794C(void*, int);
void fn_41_17C30(void*, int);
void fn_41_1AD14(Guard*);
void fn_41_1ADA0(Guard*, short);
unsigned int fn_41_1AE7C(Object_vptr_0*);
int fn_41_1C1D4(Object_vptr_0*, void*);
unsigned int fn_41_1C2BC(Object_vptr_0*, void*, int);
unsigned int fn_41_1C414(Object_vptr_0*, void*, V2*);
void fn_41_1C610(Object_vptr_0*, V2*, float);
void fn_41_1CC18(Object_vptr_0*);
void fn_41_1CD70(void*, void*);
unsigned int fn_41_1EF20(Object_vptr_0*);
void fn_8003DBA8(V2*);
float fn_8003DDD0(V2*, V2*);
}

inline void readInput(Pair* p, Module* m) {
    Words initial = m->get(255, 0);
    p->bits = initial;
}

inline void addValue(V2* sum, Object_vptr_0* unit) {
    Words value = unit->slot2();
    fn_41_1592C(sum, &value);
}

inline void setOut(V2* out, V2* in, float len) {
    Words r = fn_41_108CC(in, len);
    out->x = *(float*)&r.x;
    out->y = *(float*)&r.y;
}

inline float calcAngle(float v, V2* out) {
    V2 copy = *out;
    return fn_41_15A00(v, &copy);
}

extern "C" void fn_41_1683C(char* self, int id, int param, unsigned int arg3, int arg4) {
    float* base = lbl_41_rodata_C38;
    Guard g;
    Module* mod = *(Module**)(*(char**)(*(char**)(self + 0x20) + 0xD8) + 0x10);
    Pair input;
    V2 sum;
    V2 out;

    if (!mod->has(0))
        return;
    readInput(&input, mod);
    if (base[1] == fn_41_10830(&input.vec))
        return;

    sum.x = base[1];
    sum.y = base[1];
    out.x = base[1];
    out.y = base[1];
    fn_41_1AD14(&g);

    for (int i = 0; i < 8; ++i) {
        Object_vptr_0* unit = fn_41_15FD4(self, i);
        if (fn_41_1AE7C(unit) != 1 && fn_41_1C1D4(unit, *(void**)(self + 0x20))) {
            if (fn_41_1EF20(unit) == 1)
                fn_41_1CD70(&g, unit);
            unsigned int flag = fn_41_1C2BC(unit, *(void**)(self + 0x20), 1);
            if (fn_41_1EF20(unit) == 1) {
                flag = 0;
                fn_41_1CD70(unit, &g);
            }
            addValue(&sum, unit);
            if (flag == 1)
                fn_41_1CC18(unit);
        }
    }

    if (fn_41_10830(&sum) <= base[10]) {
        fn_41_1ADA0(&g, -1);
        return;
    }
    V2 a = sum;
    fn_8003DBA8(&a);
    V2 b = input.vec;
    fn_8003DBA8(&b);
    if (fn_41_108AC(&a, &b) >= base[11]) {
        fn_41_1ADA0(&g, -1);
        return;
    }
    if (!fn_41_1794C(self, id)) {
        fn_41_1ADA0(&g, -1);
        return;
    }
    Data* data = fn_41_15964(self, param);
    if (!(data->type == 0 || data->type == 8 || data->type == 9 || data->type == 10 ||
          data->type == 11 || data->type == 12 || data->type == 13)) {
        fn_41_1ADA0(&g, -1);
        return;
    }
    if (!(base[13] == data->kind || base[14] == data->kind || base[15] == data->kind)) {
        fn_41_1ADA0(&g, -1);
        return;
    }
    if (mod->has(0) > 1 || arg3 == 1) {
        setOut(&out, &input.vec, fn_41_10830(&sum));
    } else {
        fn_41_16764(&input.vec, &sum, &out);
    }
    *(float*)(self + 0xBD0) = base[2] * fn_8003DDD0(&input.vec, &out);
    float angle = data->angle;
    if (base[14] == angle) {
        Object_vptr_0* module = *(Object_vptr_0**)(*(char**)(*(char**)(self + 0x20) + 0xD8) + 0xC);
        float value = module->slot9();
        angle = calcAngle(value, &out);
    }
    for (int i = 0; i < 8; ++i) {
        Object_vptr_0* unit = fn_41_15FD4(self, i);
        if (fn_41_1AE7C(unit) != 1 && fn_41_1C1D4(unit, *(void**)(self + 0x20))) {
            if (fn_41_1EF20(unit) == 1)
                fn_41_1CD70(&g, unit);
            unsigned int flag = fn_41_1C414(unit, *(void**)(self + 0x20), &out);
            if (fn_41_1EF20(unit) == 1) {
                flag = 0;
                fn_41_1CD70(unit, &g);
            }
            if (flag == 1)
                fn_41_1CC18(unit);
        }
    }
    fn_41_17C30(self, id);
    fn_41_1C610(fn_41_15FD4(self, id), &out, angle);
    fn_41_1627C(self, id, param, data, 0, 0, angle, arg4, base[0], base[1]);
    fn_41_1ADA0(&g, -1);
}
