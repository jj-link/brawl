#include <gf/gf_task.h>
#include <so/event/so_event_manage_module_impl.h>
#include <types.h>

#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
};

extern "C" {
extern const char lbl_27_data_4B88[];
extern char lbl_27_data_4B94[];
extern char lbl_27_data_4C20[];
extern char lbl_27_data_4CB0[];
extern char lbl_27_data_4DA0[];
extern char lbl_27_data_5288[];
extern char lbl_27_data_52F8[];
extern char lbl_27_data_5460[];
extern char lbl_27_data_5518[];

void fn_27_5057C(void*);
void fn_27_50588(void*, int);
void fn_27_505C8(void*);
void fn_27_505E0(void*, int);
void fn_8015BF9C(void*, int);

void __construct_array(void*, void (*)(void*), void (*)(void*, int),
                       unsigned long, unsigned long);

gfTask* __ct__6gfTaskFPCcQ26gfTask8Categoryiib(
    gfTask*, const char*, gfTask::Category, int, int, bool);
void __ct__23soEventManageModuleImplFPv(soEventManageModuleImpl*, void*);
}

struct Array { void* vt; void* vt2; u32 bits; char elements[255 * 8]; };
struct Manager {
    void* vt; unsigned char flag; void* secondary; unsigned char flag2;
    Array* array; Array storage;
};
inline void initializeManager(Manager* p) {
    p->flag = 0; p->flag2 = 0; p->secondary = lbl_27_data_5460;
    p->array = &p->storage; p->vt = lbl_27_data_52F8;
    Array* a = &p->storage;
    a->vt = lbl_27_data_5518; a->vt2 = lbl_27_data_5518 + 0x48;
    a->bits &= 0xF;
    __construct_array(a->elements, fn_27_5057C, fn_27_50588, 8, 255);
}

struct Work {
    void* vtable; unsigned char flag; unsigned char pad[3];
    void* table14; void* table18; void* table1c; void* table20;
    u32 flags; unsigned char array[255 * 12]; unsigned char end;
    void initialize() {
        flag = 0;
        vtable = lbl_27_data_4CB0;
        table14 = lbl_27_data_4CB0 + 0x34;
        table18 = lbl_27_data_4CB0 + 0x40;
        table1c = lbl_27_data_4DA0;
        table20 = lbl_27_data_4DA0 + 0x48;
        flags &= 0xF;
        initializeElements(array);
        end = 0;
    }
    static void initializeElements(unsigned char* elements) {
        __construct_array(elements, fn_27_505C8, fn_27_505E0, 0xC, 255);
    }
};

struct Base {
    void* vtable; s16 manager; s16 event;
    void init(s16 m, s16 e) {
        manager = m;
        vtable = lbl_27_data_5288;
        event = e;
        if (m == -1) return;
        s16 id = soEventSystem::getInstance()->getManager(manager)->addUnit((soEventUnit*)this);
        if (id <= -1) return;
        event = id;
    }
};

struct Unit : Base {
    Work* workPtr; Work work;
    void init(s16 m, s16 e) {
        Base::init(m, e);
        Work* storage = (workPtr = &work);
        this->vtable = lbl_27_data_4C20;
        storage->initialize();
    }
};

struct Elem { char data[0xC]; void init(int n) { fn_8015BF9C(this, n); } };

struct Root {
    char task[0x3C];
    void* vt;
    Elem arr[7];
    s32 x94;
    Elem x98;
    s32 xA4;
    Elem xA8;
    s32 xB4;
    u8 xB8;
    Manager manager;
    soEventManageModuleImpl event;
};

extern "C" gfTask* fn_27_4FAB4(gfTask* self) {
    Root* p = reinterpret_cast<Root*>(self);
    __ct__6gfTaskFPCcQ26gfTask8Categoryiib(
        self, lbl_27_data_4B88, static_cast<gfTask::Category>(0x27),
        0, 0xD, true);
    p->vt = lbl_27_data_4B94;
    p->x94 = 0;
    p->xA4 = 0;
    p->xB4 = 0;
    p->xB8 = 0;
    initializeManager(&p->manager);
    __ct__23soEventManageModuleImplFPv(&p->event, &p->manager);
    ((Unit*)((char*)p + 0x8E8))->init(p->event.getManageId(), -1);
    for (int i = 0; i < 7; i++) {
        fn_8015BF9C((char*)p + i * 0xC + 0x40, 0x18);
    }
    fn_8015BF9C(&p->x98, 0);
    fn_8015BF9C(&p->xA8, 0x2C);
    return self;
}
