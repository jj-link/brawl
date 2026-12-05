#include <so/event/so_event_manage_module_impl.h>
#include <types.h>
#pragma force_active on

extern "C" {
extern unsigned char lbl_27_bss_2C30[];
extern unsigned char lbl_27_data_53C0[];
extern unsigned char lbl_27_data_5460[];
extern unsigned char lbl_27_data_18420[];
extern unsigned char lbl_27_data_184E0[];
extern unsigned char lbl_27_data_183B0[];
extern unsigned char lbl_27_data_17F40[];
extern unsigned char lbl_27_data_17FC8[];
extern unsigned char lbl_27_data_180B8[];

void fn_27_5057C(void*);
void fn_27_50588(void*, int);
void fn_27_C4690(void*);
void fn_27_84098(void*, int);
void fn_27_C5D40(void*);
void __construct_array(
    void*,
    void (*)(void*),
    void (*)(void*, int),
    unsigned long,
    unsigned long
);
void __register_global_object(void*, void (*)(void*), void*);
}

struct First {
    void* vtable;
    unsigned char flag;
    unsigned char pad[3];
    void* secondary;
    unsigned char flag2;
    unsigned char pad2[3];
    void* ptr;
    void* table;
    void* table2;
    unsigned int flags;
    char array[8];

    First();
};

struct Work {
    void* vtable;
    unsigned char flag;
    unsigned char pad[3];
    void* table14;
    void* table18;
    void* table1c;
    void* table20;
    unsigned int flags;
    char array[12];
    unsigned char end;

    void initialize();
};

struct Wrapper {
    void* vtable;
    short manager;
    short event;
    Work* ptr;
    Work work;

    Wrapper(short id, short eventId);
};

struct Container {
    First first;
    soEventManageModuleImpl module;
    Wrapper wrapper;

    Container();
};

extern "C" Container lbl_27_bss_2C3C;

inline First::First() {
    First* p = this;
    p->vtable = lbl_27_data_53C0;
    p->flag = 0;
    p->flag2 = 0;
    p->secondary = lbl_27_data_5460;
    p->ptr = &p->table;
    p->vtable = lbl_27_data_18420;
    p->table = lbl_27_data_184E0;
    p->table2 = lbl_27_data_184E0 + 0x48;
    p->flags &= 0x1ffffff;

    __construct_array(
        (char*)p->ptr + 12, fn_27_5057C, fn_27_50588, 8, 1
    );

}

inline Wrapper::Wrapper(short id, short eventId) {
    Wrapper* w = this;
    w->vtable = lbl_27_data_183B0;
    w->manager = id;
    w->event = eventId;
    if (id != -1) {
        short result = soEventSystem::getInstance()
                           ->getManager(w->manager)
                           ->addUnit((soEventUnit*)w);
        if (result > -1)
            w->event = result;
    }

    Work* work = &w->work;
    w->ptr = work;
    w->vtable = lbl_27_data_17F40;
    w->ptr->initialize();
}

inline void Work::initialize() {
    Work* work = this;
    work->flag = 0;
    work->vtable = lbl_27_data_17FC8;
    work->table14 = lbl_27_data_17FC8 + 0x34;
    work->table18 = lbl_27_data_17FC8 + 0x40;
    work->table1c = lbl_27_data_180B8;
    work->table20 = lbl_27_data_180B8 + 0x48;
    work->flags &= 0x1ffffff;

    __construct_array(work->array, fn_27_C4690, fn_27_84098, 12, 1);
    work->end = 0;
}

inline short getManageId(soEventManageModuleImpl* module) {
    return module->getManageId();
}

inline Container::Container()
    : first(), module(&first), wrapper(getManageId(&module), 0) {}

extern "C" void fn_27_C5B84() {
    lbl_27_bss_2C3C.__ct();
    __register_global_object(
        &lbl_27_bss_2C3C, fn_27_C5D40, lbl_27_bss_2C30
    );
}

__declspec(section ".ctors") extern void* const fn_27_C5B84_ctor = (void*)fn_27_C5B84;
