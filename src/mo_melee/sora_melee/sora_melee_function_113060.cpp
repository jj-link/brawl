#include <types.h>
#include <so/event/so_event_manage_module_impl.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
};

struct Work {
    void* vptr;
    s16 manage;
    s16 id;
    void* self;
    void* p0C;
    u8 b10;
    u8 pad11[3];
    void* p14;
    void* p18;
    void* p1C;
    void* p20;
    u32 flags;
    u8 array[0x30];
    u8 last;
};

extern "C" {
extern char lbl_27_data_274A0[];
extern char lbl_27_data_5460[];
extern char lbl_27_data_18420[];
extern char lbl_27_data_184E0[];
extern char lbl_27_data_280F8[];
extern char lbl_27_data_278D0[];
extern char lbl_27_data_27960[];
extern char lbl_27_data_27A50[];
extern float lbl_27_rodata_FB8;

void* fn_27_13F330(void*);
void* __ct__23soEventManageModuleImplFPv(void*, void*);
void fn_27_5057C(void*);
void fn_27_50588(void*, int);
void fn_27_11AD6C(void*);
void fn_27_11AD84(void*, int);
void __construct_array(void*, void (*)(void*), void (*)(void*, int), unsigned long, unsigned long);
}

struct WorkArea {
    void* vptr;
    u8 state;
    void* p14;
    void* p18;
    void* p1C;
    void* p20;
    u32 flags;
    u8 array[0x30];
    u8 last;
    void initialize() {
        state = 0;
        vptr = lbl_27_data_27960;
        p14 = lbl_27_data_27960 + 0x34;
        p18 = lbl_27_data_27960 + 0x40;
        p1C = lbl_27_data_27A50;
        p20 = lbl_27_data_27A50 + 0x48;
        flags &= 0x7FFFF;
        __construct_array(array, fn_27_11AD6C, fn_27_11AD84, 0xC, 4);
        last = 0;
    }
};

struct EventArray {
    void* vt;
    void* vt2;
    u32 bits;
    char elements[8];

    void initialize() {
        vt = lbl_27_data_184E0;
        vt2 = lbl_27_data_184E0 + 0x48;
        bits &= 0x1FFFFFF;
        __construct_array(elements, fn_27_5057C, fn_27_50588, 8, 1);
    }

    EventArray(void*, EventArray* a) {
        a->initialize();
    }
};

struct EventFixedStorage {
    void* secondary;
    u8 flag;
    EventArray* array;

    EventFixedStorage(EventArray* a) : flag(0) {
        secondary = lbl_27_data_5460;
        array = a;
    }
};

struct EventStorage {
    void* vt;
    u8 flag;
    EventFixedStorage fixed;
    EventArray storage;

    EventStorage() : flag(0), fixed(reinterpret_cast<EventArray*>(reinterpret_cast<char*>(this) + 0x14)), storage(vt = lbl_27_data_18420, fixed.array) {}
};

inline void initManager(EventStorage* m) {
    m->__ct();
}

struct EntryFields {
    void* vtable;
    s32 entryId;
    u8 entryCount;
    u8 field09;
    u8 field0A;
    u8 field0B;
    u8 field0C;
    u8 pad0D;
    u8 field0E;
    u8 field0F;
    u8 field10;
    union {
        u8 flags;
        struct {
            u8 enable : 1;
            u8 middle : 1;
            u8 ready : 1;
            u8 payload : 4;
            u8 reserved : 1;
        } bits;
    };
    u8 pad12[2];
    s32 field14;
    s32 field18;
    s32 field1C;
    s32 field20;
    s32 field24;
    s32 field28;
    s32 field2C;
    u8 pad30[0x20];
    s32 field50;
};

extern "C" void* fn_27_113060(void* arg) {
    char* p = (char*)arg;
    EntryFields* entry = (EntryFields*)p;
    s32 zero = 0;
    s32 neg = -1;
    s32 ff = 0xFF;
    entry->bits.enable = 1;
    entry->bits.middle = 0;
    entry->vtable = lbl_27_data_274A0;
    entry->entryId = neg;
    entry->entryCount = zero;
    entry->field09 = ff;
    entry->field0A = ff;
    entry->field0B = ff;
    entry->field0C = zero;
    entry->field0E = zero;
    entry->field0F = 7;
    entry->field10 = zero;
    entry->bits.ready = 1;
    entry->bits.payload = 0;
    entry->field14 = zero;
    entry->field18 = neg;
    entry->field1C = zero;
    entry->field20 = neg;
    entry->field24 = neg;
    entry->field28 = zero;
    entry->field2C = zero;
    entry->field50 = neg;

    fn_27_13F330(p + 0x78);

    float value = lbl_27_rodata_FB8;
    *(s32*)(p + 0x190) = zero;
    *(s32*)(p + 0x194) = neg;
    *(s32*)(p + 0x198) = neg;
    *(float*)(p + 0x19C) = value;
    *(float*)(p + 0x1A0) = value;
    *(float*)(p + 0x1A4) = value;
    *(float*)(p + 0x1A8) = value;
    initManager((EventStorage*)(p + 0x1AC));
    __ct__23soEventManageModuleImplFPv(p + 0x1D4, p + 0x1AC);
    soEventManageModuleImpl* mgr = (soEventManageModuleImpl*)(p + 0x1D4);
    s16 id = mgr->getManageId();
    WorkArea* area;
    Work* w = (Work*)(p + 0x1E8);
    w->manage = id;
    w->vptr = lbl_27_data_280F8;
    w->id = 2;
    if (id != -1) {
        s16 r = soEventSystem::getInstance()->getManager(w->manage)->addUnit((soEventUnit*)w);
        if (r > -1) {
            w->id = r;
        }
    }

    area = (WorkArea*)((char*)w + 0xC);
    w->self = area;
    w->vptr = lbl_27_data_278D0;
    area->state = 0;
    area->vptr = lbl_27_data_27960;
    area->p14 = lbl_27_data_27960 + 0x34;
    area->p18 = lbl_27_data_27960 + 0x40;
    area->p1C = lbl_27_data_27A50;
    area->p20 = lbl_27_data_27A50 + 0x48;
    area->flags &= 0x7FFFF;
    __construct_array(area->array, fn_27_11AD6C, fn_27_11AD84, 0xC, 4);
    area->last = 0;
    return arg;
}
