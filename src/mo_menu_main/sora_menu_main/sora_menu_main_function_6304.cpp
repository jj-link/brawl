#include <gf/gf_task.h>
#include <gf/gf_archive.h>
#include <gf/gf_heap_manager.h>
#include <sr/sr_common.h>
#pragma force_active on

extern "C" {
void __construct_array(void*, void*, void*, unsigned long, int);
void fn_2_6470(gfFileIOHandle*);
void fn_2_647C(gfFileIOHandle*, int);
void fn_2_6984(void*);
void fn_2_668C(void*);
void* fn_801B440C(MEMAllocator*, int, int, int, int*);

extern char lbl_2_data_B98[];
extern int lbl_2_data_DB8[];
}

struct Data {
    int arg;
    char pad[0x1574];
    void* objects[2];
};

struct FileHandles {
    char entries[0x44 * sizeof(gfFileIOHandle)];

    FileHandles() {
        __construct_array(entries, (void*)fn_2_6470, (void*)fn_2_647C,
                          sizeof(gfFileIOHandle), 0x44);
    }
};

struct TaskHeader {
    gfTask base;

    ~TaskHeader();

    TaskHeader() : base(lbl_2_data_B98, gfTask::Category_Menu, 15, 8, true) {
        *(void**)((char*)&base + 0x3c) = lbl_2_data_DB8;
    }
};

struct Task {
    TaskHeader header;
    Data* data;
    FileHandles handles;
    gfArchive archive;
    unsigned char field1d4;
    int field1d8;
    int field1dc;
    char pad3[0x518];
    int field6f8;
    int field6fc;
    char field700;
    int field704;
    int field708;

    Task()
        : field1d4(0), field1d8(0), field1dc(0), field6f8(0), field6fc(0),
          field700(0), field704(-1), field708(-1) {
        data = 0;
        header.base.unk2C_b1 = false;
    }
};

static inline void initObjects(Task* p) {
    MEMAllocator* allocator = gfHeapManager::getMEMAllocator(Heaps::MenuInstance);
    int i = 0;
    int zeroValue = 0;
    int& zero = zeroValue;
    do {
        int config = zero;
        p->data->objects[i] = fn_801B440C(allocator, 0, 0x28a, 0x28a, &config);
    } while (++i < 2);
}

extern "C" Task* fn_2_6304(int a, int b, int c, int d) {
    Task* p = new (Heaps::System) Task;

    p->data = (Data*)gfHeapManager::alloc(Heaps::MenuInstance, 0x1634);
    fn_2_6984(p);
    p->data->arg = a;
    p->field1dc = d;
    p->field6f8 = b;
    p->field6fc = c;

    initObjects(p);

    fn_2_668C(p);
    p->field1d8 = 0;
    return p;
}
