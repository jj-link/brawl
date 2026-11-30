#include <types.h>
#include <memory.h>
#include <gf/gf_archive.h>
#include <gf/gf_file_io_handle.h>
#include <gf/gf_heap_manager.h>
#include <gf/gf_module.h>
#include <gf/gf_pad_system.h>
#include <gf/gf_scene.h>
#include <gf/gf_task.h>
#include <gf/gf_application.h>
#include <cm/cm_controller_ai.h>
#include <revolution/CX/CXCompression.h>
#include <revolution/OS/OSCache.h>
#include <string.h>
#pragma force_active on

struct Lbl8049Bits {
    unsigned char pad[0x10];
    unsigned char b7 : 1;
    unsigned char rest : 7;
};

extern "C" {
extern unsigned char lbl_80420A00[];
extern unsigned char lbl_804221E8[];
extern unsigned char lbl_804948C0[];
extern unsigned char lbl_8049E01C[];
extern int lbl_8059C4B4;
extern int lbl_8059C4B8;
extern int lbl_8059C4BC;
extern int lbl_8059C4C0;
extern int lbl_8059C4C4;
extern int lbl_8059C4D0;
extern int lbl_8059C4D8;
extern void* lbl_805A0058;
extern int lbl_805A005C;
extern void* lbl_805A01D8;
extern gfModuleManager* lbl_805A0038;

void fn_800244C4(void*);
struct Object* fn_8009D2DC();
struct Object;
int fn_8009DA18(Object*, const void*, unsigned long, Heaps::HeapType);
void fn_8006CA30(void*);
void fn_8006C75C(void*);
u8 fn_800B8648(void*, int, int, bool);
void fn_8009FB44(void*, void*);
void setLoadModuleName__14gfSceneManagerFv(
    gfSceneManager*, const char*, int, u8, unsigned int);
}

extern "C" void fn_80017C38(char* self)
{
    int size = 0;
    gfArchive*& archive = *(gfArchive**)(self + 0x54);
    void*& image = *(void**)(self + 0x84);
    u8* dst;
    u8* src;
    void* data;
    const char* names = (const char*)lbl_80420A00;

    switch (*(int*)(self + 0x80)) {
    case 0:
        *(int*)(self + 0x7C) = lbl_8059C4B4;
        *(int*)(self + 0x80) = 0x83;
    case 0x83:
        fn_800244C4(lbl_804221E8);
        ((gfFileIOHandle*)(self + 0x44))->readRequest(
            names + 0xC, (Heaps::HeapType)0x29, 0, 0);
        goto ready_check;
    not_ready:
        *(int*)(self + 0x7C) = lbl_8059C4B8;
        *(int*)(self + 0x80) = 0x8A;
        break;
    case 0x8A:
    ready_check:
        if (!((gfFileIOHandle*)(self + 0x44))->isReady())
            goto not_ready;

        size = CXGetUncompressedSize(((gfFileIOHandle*)(self + 0x44))->getBuffer());
        image = gfHeapManager::alloc((Heaps::HeapType)0x2B, size);
        CXUncompressLZ(((gfFileIOHandle*)(self + 0x44))->getBuffer(), image);
        DCFlushRange(image, size);
        gfHeapManager::free(((gfFileIOHandle*)(self + 0x44))->getBuffer());
        ((gfFileIOHandle*)(self + 0x44))->release();

        archive = new ((Heaps::HeapType)0x2B) gfArchive;
        archive->m_Heap = gfHeapManager::getHeap((Heaps::HeapType)0x2B);
        archive->setFileImage(image, size, (Heaps::HeapType)0x2B);

        data = archive->getData(Data_Type_Misc, 2, &size, 0xFFFE);
        Object* object = fn_8009D2DC();
        fn_8009DA18(object, data, (unsigned long)size, (Heaps::HeapType)1);

        lbl_805A0058 = archive->getData(Data_Type_Misc, 5, &size, 0xFFFE);
        lbl_805A005C = size;
        g_gfPadSystem->createRumbleSystem();
        lbl_805A0058 = 0;
        lbl_805A005C = 0;

        {
            data = archive->getData(Data_Type_Misc, 6, &size, 0xFFFE);
            dst = (u8*)gfHeapManager::alloc((Heaps::HeapType)0x2E, size);
            memcpy(dst, data, size);
            *(void**)(lbl_804948C0 + 0x10) = dst;
            *(int*)(lbl_804948C0 + 0x14) = size;
        }

        {
            src = (u8*)archive->getData(Data_Type_Misc, 7, &size, 0xFFFE);
            dst = (u8*)gfHeapManager::alloc((Heaps::HeapType)0x2E, size);
            memcpy(dst, src, size);
            *(void**)(lbl_804948C0 + 0x00) = dst;
            *(int*)(lbl_804948C0 + 0x04) = size;
        }

        {
            src = (u8*)archive->getData(Data_Type_Misc, 8, &size, 0xFFFE);
            void* dest = gfHeapManager::alloc((Heaps::HeapType)0x2E, size);
            memcpy(dest, src, size);
            *(void**)(lbl_804948C0 + 0x08) = dest;
            *(int*)(lbl_804948C0 + 0x0C) = size;
        }

        {
            src = (u8*)archive->getData(Data_Type_Misc, 9, &size, 0xFFFE);
            void* dest = gfHeapManager::alloc((Heaps::HeapType)0x30, size);
            memcpy(dest, src, size);
            fn_8006CA30(dest);
        }

        {
            src = (u8*)archive->getData(Data_Type_Misc, 10, &size, 0xFFFE);
            void* dest = gfHeapManager::alloc((Heaps::HeapType)0x30, size);
            memcpy(dest, src, size);
            fn_8006C75C(dest);
        }

        ((Lbl8049Bits*)&lbl_8049E01C)->b7 = 0;
        fn_800B8648(&lbl_8049E01C, 2, 0xFF, 0);
        fn_800B8648(lbl_8049E01C, 8, 0xFF, 0);
        lbl_8049E01C[0x10] |= 0x80;
        {
            void* controller = g_cmAIController;
            src = (u8*)archive->getData(Data_Type_Misc, 1, &size, 0xFFFE);
            fn_8009FB44(controller, src);
        }

        {
            src = (u8*)archive->getData(Data_Type_Misc, 14, &size, 0xFFFE);
            void* dest = gfHeapManager::alloc((Heaps::HeapType)5, size);
            memcpy(dest, src, size);
            int savedSize = size;
            char* base = (char*)lbl_805A01D8;
            *(void**)(base + 0x14C8) = dest;
            *(int*)(base + 0x14CC) = savedSize;

            src = (u8*)archive->getData(Data_Type_Misc, 13, &size, 0xFFFE);
            void* dest2 = gfHeapManager::alloc((Heaps::HeapType)5, size);
            memcpy(dest2, src, size);
            int savedSize2 = size;
            base = (char*)lbl_805A01D8;
            *(void**)(base + 0x14D0) = dest2;
            *(int*)(base + 0x14D4) = savedSize2;
        }

        lbl_805A0038->setTempolaryLoadHeap((Heaps::HeapType)0x2B);

        src = (u8*)archive->getData(Data_Type_Misc, 11, &size, 0xFFFE);
        lbl_805A0038->loadModuleRequestOnImage(
            names + 0x20, (Heaps::HeapType)0x32,
            (gfModuleHeader*)src, (int*)size);

        src = (u8*)archive->getData(Data_Type_Misc, 12, &size, 0xFFFE);
        lbl_805A0038->loadModuleRequestOnImage(
            names + 0x30, (Heaps::HeapType)0x32,
            (gfModuleHeader*)src, (int*)size);

        src = (u8*)archive->getData(Data_Type_Misc, 15, &size, 0xFFFE);
        lbl_805A0038->loadModuleRequestOnImage(
            names + 0x40, (Heaps::HeapType)0x34,
            (gfModuleHeader*)src, (int*)size);
        setLoadModuleName__14gfSceneManagerFv(
            gfSceneManager::getInstance(), names + 0x40,
            (int)&lbl_8059C4C4, 1, 0);

        if (((int)g_gfApplication->m_e4 >> 24) == 1) {
            src = (u8*)archive->getData(Data_Type_Misc, 16, &size, 0xFFFE);
            lbl_805A0038->loadModuleRequestOnImage(
                names + 0x54, (Heaps::HeapType)0x34,
                (gfModuleHeader*)src, (int*)size);
            setLoadModuleName__14gfSceneManagerFv(
                gfSceneManager::getInstance(), names + 0x54,
                (int)&lbl_8059C4D0, 0, 0);
        } else {
            src = (u8*)archive->getData(Data_Type_Misc, 16, &size, 0xFFFE);
            lbl_805A0038->loadModuleRequestOnImage(
                names + 0x54, (Heaps::HeapType)0x34,
                (gfModuleHeader*)src, (int*)size);
            setLoadModuleName__14gfSceneManagerFv(
                gfSceneManager::getInstance(), names + 0x54,
                (int)&lbl_8059C4D8, 0, 0);

            src = (u8*)archive->getData(Data_Type_Misc, 17, &size, 0xFFFE);
            lbl_805A0038->loadModuleRequestOnImage(
                names + 0x68, (Heaps::HeapType)0x34,
                (gfModuleHeader*)src, (int*)size);
            setLoadModuleName__14gfSceneManagerFv(
                gfSceneManager::getInstance(), names + 0x68,
                (int)&lbl_8059C4D8, 0, 0);
        }

        delete archive;
        gfHeapManager::free(image);
        image = 0;
        *(int*)(self + 0x7C) = lbl_8059C4BC;
        *(int*)(self + 0x80) = 0x107;
        break;

    case 0x107:
        ((gfTask*)self)->exit();
        *(int*)(self + 0x7C) = lbl_8059C4C0;
        *(int*)(self + 0x80) = 0x18C;
        break;
    }
}
