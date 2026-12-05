#pragma force_active on
typedef struct Obj Obj;
typedef struct Info Info;
struct Info { int size, unk04, unk08, field0c, field10, unk14, unk18; int (*init)(Obj *); void (*cleanup)(Obj *); };
struct Obj { void *field00; int unk04, field08; void *field0c; void (*callback)(void *, Obj *, int, int, void *, int); int field14, unk18, field1c; Info *info; };
extern void *fn_8035DFE8(int);
extern void fn_8035E00C(void *);
extern int fn_80367838(int);
extern int fn_8036784C(int, int);
extern int fn_803679BC(int, int, char *, int);
extern int fn_8038D850(char *);

static inline int status_result(int status) {
    switch (status) {
    case 0: return 0;
    case 1: return 6;
    default: return 4;
    }
}

void fn_8038DA60(int arg0, int arg1, int arg2, void *arg3) {
    Obj *obj = arg3;
    void *data = 0;
    char buf[32];
    int result;

    if (obj == 0 || obj->field00 == 0 || obj->info == 0) return;
    {
        result = status_result(arg0);
        if (result == 0) {
            if (!fn_80367838(arg2) || !fn_8036784C(arg2, obj->info->field0c) ||
                !fn_803679BC(arg2, obj->info->field10, buf, 0x20)) {
                result = 5;
            } else {
                result = fn_8038D850(buf);
                if (result == 0) {
                    if (obj->info->size) {
                        obj->field0c = fn_8035DFE8(obj->info->size);
                        if (obj->field0c) {
                            obj->field1c = arg2;
                            result = obj->info->init(obj);
                            if (result == 0) data = obj->field0c;
                        } else result = 6;
                    }
                }
            }
        }
        if (obj->callback)
            obj->callback(obj->field00, obj, result, obj->field08, data, obj->field14);
        if (obj->info->cleanup) obj->info->cleanup(obj);
        fn_8035E00C(obj->field0c);
        obj->field0c = 0;
        fn_8035E00C(obj);
    }
done:
    return;
}
