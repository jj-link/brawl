#include <gf/gf_task.h>
#include <gf/gf_heap_manager.h>
#include <gf/gf_pad_system.h>
#pragma force_active on

extern "C" {
void* __nw__FUlQ25Heaps8HeapType(unsigned long, int);
void* __ct__6gfTaskFPCcQ26gfTask8Categoryiib(void*, const char*, int, int, int, bool);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void fn_2_6470(void*);
void fn_2_647C(void*);
void fn_2_30D90(void*);
void fn_2_30874(void*, unsigned char);
extern char lbl_2_data_3DC8[];
extern char lbl_2_data_4188[];
extern unsigned char lbl_2_rodata_1400[];
struct Callback { void* func; };
extern const Callback lbl_2_rodata_1408;
}
struct Param {
    char pad[0xfd];
    unsigned char value;
    char pad2[2];
    int port;
};
struct Data {
    Param* param;
    char pad[0xac];
    int b0;
    int b4;
};
struct Task {
    char pad[0x40];
    Data* data;
    char arr[12];
};

extern "C" Task* fn_2_30568(Param* param, int heap) {
    Task* task = (Task*)__nw__FUlQ25Heaps8HeapType(0x50, heap);
    if (task) {
        __ct__6gfTaskFPCcQ26gfTask8Categoryiib(task, lbl_2_data_3DC8, 8, 15, 8, true);
        *(char**)((char*)task + 0x3c) = lbl_2_data_4188;
        __construct_array(task->arr, fn_2_6470, fn_2_647C, 4, 3);
        task->data = 0;
        ((gfTask*)task)->unk2C_b1 = false;
    }
    task->data = (Data*)gfHeapManager::alloc(Heaps::MenuInstance, 0x1d8);
    fn_2_30D90(task);
    task->data->param = param;
    fn_2_30874(task, task->data->param->value);
    gfPadStatus status;
    g_gfPadSystem->getSysPadStatus(param->port, &status);
    task->data->b4 = status.m_error == 0
        ? lbl_2_rodata_1400[status.m_controllerType] : 2;
    const Callback* entry = &lbl_2_rodata_1408;
    if (entry->func)
        ((void (*)(Task*))entry->func)(task);
    task->data->b0 = 0;
    return task;
}
