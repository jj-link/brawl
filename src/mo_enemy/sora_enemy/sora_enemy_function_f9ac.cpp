#include <so/so_module_accesser.h>
#include <types.h>
#pragma force_active on
extern "C" {
extern signed char lbl_41_bss_64;
extern int lbl_41_data_211C;
struct Handler {
    void* table;
    Handler() : table(&lbl_41_data_211C) {}
    Handler(void* value) : table(value) {}
    Handler* initialize() {
        table = &lbl_41_data_211C;
        return this;
    }
    Handler* initialize(void* value) {
        table = value;
        return this;
    }
    Handler& set(void* value) {
        table = value;
        return *this;
    }
};
extern Handler lbl_41_bss_68;
extern char lbl_41_bss_58[], lbl_41_data_2510[], lbl_41_data_1CAC[], lbl_27_data_6E94[], lbl_27_bss_A48[];
void* fn_41_FC08(void*, short);
void* __register_global_object(void*, void*, void*);
void fn_27_5C7AC(void*, void*, void*, void*, void*, void*);
void fn_27_D40CC(void*, short);
void fn_27_D40EC(void*, short, signed char);
void fn_41_FCC0(void*);
}
static inline Handler* initializeHandler(Handler* dest, void* table) {
    dest->table = table;
    return dest;
}

static inline Handler& initializeAndRegister(Handler& dest, void* table, void* destructor, void* chain) {
    dest.table = table;
    __register_global_object(&dest, destructor, chain);
    return dest;
}

extern "C" void* fn_41_F9AC(void* arg0, soModuleAccesser* arg1, void* arg2) {
char* self = (char*)arg0;
if (lbl_41_bss_64 == 0) {
Handler* p = &lbl_41_bss_68;
p->table = 0;
p->table = &lbl_41_data_211C;
__register_global_object(p, (void*)fn_41_FC08, lbl_41_bss_58);
lbl_41_bss_64 = 1;
}
fn_27_5C7AC(arg0, arg1, arg2, self + 0xAC, &lbl_41_bss_68, lbl_27_bss_A48);
*(unsigned char*)(self + 0xB0) = 0;
*(void**)(self + 0xB4) = lbl_27_data_6E94;
*(void**)(self + 0xAC) = lbl_27_data_6E94 + 8;
soEventManager& manager = arg1->getEventManageModule();
s16 vret = manager.getManageId();
void* pb = self + 0xB8;
fn_27_D40CC(pb, 5);
*(void**)pb = lbl_41_data_2510;
fn_27_D40EC(pb, (short)vret, -1);
*(void**)(self + 0x08) = lbl_41_data_1CAC;
*(void**)(self + 0x00) = lbl_41_data_1CAC + 8;
*(void**)(self + 0x0C) = lbl_41_data_1CAC + 0xD8;
*(void**)(self + 0x18) = lbl_41_data_1CAC + 0xF0;
*(void**)(self + 0x24) = lbl_41_data_1CAC + 0x100;
*(void**)(self + 0x30) = lbl_41_data_1CAC + 0x10C;
*(void**)(self + 0xB4) = lbl_41_data_1CAC + 0x15C;
*(void**)(self + 0xAC) = lbl_41_data_1CAC + 0x164;
*(void**)(self + 0xB8) = lbl_41_data_1CAC + 0x198;
*(int*)(self + 0xDC) = -1;
fn_41_FCC0(arg0);
return arg0;
}