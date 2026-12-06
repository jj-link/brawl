#include <types.h>
#include <nw4r/g3d/g3d_obj.h>
#include <gf/gf_heap_manager.h>
#include <gf/gf_file_io_handle.h>
#include <gf/gf_task.h>
#include <mu/mu_object.h>
#pragma force_active on

extern "C" {
extern u8 lbl_13_data_1C0[];
void fn_13_450(void*, int);
void __destroy_arr(void*, void (*)(void*, int), unsigned long, unsigned long);
void __dt__6gfTaskFv(void*, int);
void __dl__FPv(void*);

void* fn_13_4A8(u8* object, int deleting) {
    if (object != 0) {
        reinterpret_cast<u8**>(object)[0x3C / 4] = lbl_13_data_1C0;

        {
            u8* c0 = object;
            for (int k = 0; k < 1; ++k, c0 += 4) {
                nw4r::g3d::G3dObj* g3d = *reinterpret_cast<nw4r::g3d::G3dObj**>(c0 + 0xA8);
                if (g3d) {
                    g3d->Destroy();
                }
            }

            u8* cursor = object;
            for (int i = 0; i < 18; ++i, cursor += 4) {
                MuObject* entry = *reinterpret_cast<MuObject**>(cursor + 0x60);
                delete entry;
            }

            void* ptr = *reinterpret_cast<void**>(object + 0x40);
            if (ptr) {
                gfHeapManager::free(ptr);
            }
            ptr = *reinterpret_cast<void**>(object + 0x44);
            if (ptr) {
                gfHeapManager::free(ptr);
            }

            cursor = object;
            for (int i = 0; i < 3; ++i, cursor += 4) {
                ptr = *reinterpret_cast<void**>(cursor + 0x48);
                if (ptr) {
                    gfHeapManager::free(ptr);
                }
            }

            cursor = object;
            for (int i = 0; i < 2; ++i, cursor += 4) {
                ptr = *reinterpret_cast<void**>(cursor + 0x54);
                if (ptr) {
                    gfHeapManager::free(ptr);
                }
            }

            ptr = *reinterpret_cast<void**>(object + 0x5C);
            if (ptr) {
                gfHeapManager::free(ptr);
            }

            cursor = object + 0xE8;
            for (int i = 0; i < 8; ++i, cursor += 4) {
                reinterpret_cast<gfFileIOHandle*>(cursor)->cancelRequest();
            }

            __destroy_arr(object + 0xE8, fn_13_450, 4, 8);
            __dt__6gfTaskFv(object, 0);
            if (deleting > 0) {
                __dl__FPv(object);
            }
        }
    }

    return object;
}
}
