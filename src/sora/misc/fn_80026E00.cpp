#include <types.h>
#include <gf/gf_module.h>
#include <gf/gf_heap_manager.h>
#include <string.h>
#pragma force_active on

extern char lbl_80422D00[];

static inline int findModule(gfModuleInfo* entries, char* entryName, const char* name) {
    char* n = entryName;
    gfModuleInfo* p = entries;
    int i;

    for (i = 0; i < 16; i++, p++, n += sizeof(gfModuleInfo)) {
        if (((unsigned char)p->m_flags >> 5 & 1) && strcmp(n, name) == 0)
            return i;
    }
    return -1;
}

static inline int findFree(gfModuleInfo* entries) {
    for (int i = 0; i < 16; i++) {
        if (!((unsigned char)entries[i].m_flags >> 5 & 1))
            return i;
    }
    return -1;
}

void gfModuleManager::loadModuleRequest(
    LoadRequestResult* result,
    gfModuleManager* manager,
    const char* name,
    HeapType heapType,
    bool flag,
    bool cached
) {
    void* heap = gfHeapManager::getHeap(heapType);
    gfModuleInfo* entries = manager->m_moduleInfos;
    union {
        int index;
        gfModuleInfo* entry;
    } lookup;
    lookup.index = findModule(entries, &manager->m_moduleInfos[0].m_moduleName, name);

    if (lookup.index != -1) {
        lookup.entry = &manager->m_moduleInfos[lookup.index];
    } else {
        lookup.index = findFree(entries);
        lookup.entry = &manager->m_moduleInfos[lookup.index];
        lookup.entry->m_module = 0;
        lookup.entry->m_heap = 0;
        lookup.entry->m_buffer = 0;

        {
            gfFileIOHandle handle;
            lookup.entry->m_fileHandle = (gfFileIOHandle*)handle.m_request;
        }

        union {
            unsigned int v;
            struct {
                unsigned int pad : 24;
                unsigned int b7 : 1;
                unsigned int b6 : 1;
                unsigned int b5 : 1;
                unsigned int b4 : 1;
                unsigned int b3 : 1;
                unsigned int b2 : 1;
                unsigned int b1 : 1;
                unsigned int b0 : 1;
            } b;
        } f;

        f.v = (u8)lookup.entry->m_flags;
        f.b.b6 = 0;
        f.b.b3 = 0;
        lookup.entry->m_moduleName = 0;
        *(void**)lookup.entry->_12 = 0;
        f.b.b4 = f.b.b3;
        f.b.b5 = f.b.b4;
        f.b.b7 = f.b.b5;
        lookup.entry->m_heap = 0;
        f.v |= 0xA4;
        lookup.entry->m_flags = f.v;
        lookup.entry->_24 = 0;
        strncpy(&lookup.entry->m_moduleName, name, 31);
    }
    gfModuleInfo* info = lookup.entry;

    info->_24++;
    if ((unsigned char)info->_24 == 1) {
        char path[64];
        strcpy(path, lbl_80422D00);
        strncat(path, name, 32);
        info->m_heap = heap;

        union {
            unsigned int v;
            struct {
                unsigned int pad : 24;
                unsigned int b7 : 1;
                unsigned int b6 : 1;
                unsigned int b5 : 1;
                unsigned int b4 : 1;
                unsigned int b3 : 1;
                unsigned int b2 : 1;
                unsigned int b1 : 1;
                unsigned int b0 : 1;
            } b;
        } flags;

        flags.v = (u8)info->m_flags;
        flags.b.b6 = flag;
        info->m_flags = flags.v;

        if (cached)
            ((gfFileIOHandle*)&info->m_fileHandle)->readRequestCached(
                path, manager->m_loadHeap, 0, 0
            );
        else
            ((gfFileIOHandle*)&info->m_fileHandle)->readRequest(
                path, manager->m_loadHeap, 0, 0
            );
    }

    result->_0 = info;
}
