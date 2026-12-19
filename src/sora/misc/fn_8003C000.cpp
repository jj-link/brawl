#pragma force_active on

#include <types.h>
#include <gf/gf_heap_manager.h>
#include <string.h>

struct Object_vptr_8_base {
    char pad[8];
};

class Object_vptr_8 : public Object_vptr_8_base {
public:
    virtual void slot0(int);
};

struct Entry : Object_vptr_8 {
    char* data;
    u32 size;
};

struct Args;

extern "C" {
int fn_8003AD48(u8*, Args*);
void fn_80153488(void*);
void fn_80153498(void*, int);
int fn_80153504(void*, void*);
Entry* fn_80153818(void*, int);
u64 fn_80153CD0(void*);
u64 fn_8014FEB4();
u8 fn_80153D10(void*);
u64 fn_80153D2C(void*);
int fn_8004C0D4(void*, u32);

extern u32 lbl_8059C70C;
extern unsigned char lbl_804237D4[];
extern unsigned char lbl_80423804[];
extern unsigned char lbl_80423830[];
extern unsigned char lbl_80423860[];
}

#define initHeader(object, entry) \
    memset((char*)object + 0xA, 0, 0x14); \
    memcpy((char*)object + 0x1E, entry->data, 0xA); \
    memcpy((char*)object + 0x28, entry->data + 0xA, 0x28)

extern "C" int fn_8003C000(u8* arg0, Args* args)
{
    int type;
    Entry* entry;
    char* records;
    char* shared;
    char* selected;
    void* converted;

    int result = fn_8003AD48(arg0, args);
    if (result)
        return result;

    result = 6;
    if (*(void**)((char*)arg0 + 0xE4)) {
        char buf[8];
        converted = 0;
        type = 0;

        fn_80153488(buf);
        if (fn_80153504(buf, *(void**)((char*)arg0 + 0xE4))) {
            entry = fn_80153818(buf, *(int*)((char*)arg0 + 0x50));
            if (entry) {
                fn_80153CD0(buf);
                fn_8014FEB4();
                fn_80153D10(buf);

                switch (*(int*)entry) {
                case 1: {
                    shared = entry->data;
                    if ((u8)shared[0x34] > 1 ||
                        *(u32*)(shared + 0x38) != entry->size - 8)
                        break;
                    void* object = operator new(
                        0x60, (Heaps::HeapType)*(int*)((char*)arg0 + 0x50));
                    if (object) {
                        *(void**)((char*)object + 0x50) = lbl_80423860;
                        memset(object, 0, 0x50);
                        *(void**)((char*)object + 0x50) = lbl_80423830;
                        memset((char*)object + 0x54, 0, 0xC);
                    }
                    initHeader(object, entry);
                    ((u8*)object)[0x54] = (u8)shared[0x34];
                    *(u32*)((char*)object + 0x58) =
                        *(u32*)(shared + 0x38);
                    *(void**)((char*)object + 0x5C) =
                        gfHeapManager::alloc(
                            (Heaps::HeapType)*(int*)((char*)arg0 + 0x50),
                            *(u32*)(shared + 0x38));
                    memcpy(*(void**)((char*)object + 0x5C),
                           shared + 0x3C,
                           *(u32*)(shared + 0x38));
                    converted = object;
                    type = 4;
                    break;
                }

                case 2: {
                    char* table = entry->data + 0x34;
                    u16 count = *(u16*)(table + 0x33E);
                    records = table + 0x18;
                    u16 index = *(u16*)(table + 0x33C);
                    selected = table + index;
                    bool hasSelected = count != 0;

                    if (!fn_8004C0D4(table, entry->size) ||
                        (hasSelected && *(u32*)selected != lbl_8059C70C))
                        break;
                    void* object = operator new(
                        0xC8, (Heaps::HeapType)*(int*)((char*)arg0 + 0x50));
                    if (object) {
                        *(void**)((char*)object + 0x50) = lbl_80423860;
                        memset(object, 0, 0x50);
                        *(void**)((char*)object + 0x50) = lbl_80423804;
                        memset((char*)object + 0x54, 0, 0x74);
                    }
                    initHeader(object, entry);

                    ((u8*)object)[0x54] = ((u8)records[8] >> 2) & 0x3F;
                    ((u8*)object)[0x55] = ((u8)records[9] >> 2) & 7;

                    for (u32 j = 0; j < 4; j++) {
                        int i = (u8)j;
                        int value = i * 0x5C;
                        char* rec = records + value;
                        u8* out = (u8*)object + i;
                        value = (u8)rec[0x98];
                        out[0x56] = value;
                        out[0x5A] = rec[0x99];
                        out[0x5E] = rec[0x9D];
                        value = i * 0xC;
                        memcpy((char*)object + value + 0x62, rec + 0xA4, 0xC);
                    }

                    ((u8*)object)[0x92] = ((u8)records[0xE] >> 5) & 7;
                    *(u16*)((char*)object + 0x94) =
                        *(u16*)(records + 0x1A);

                    if (hasSelected) {
                        memcpy((char*)object + 0x98, selected + 0x1C, 0x24);
                        *(u16*)((char*)object + 0xB8) =
                            *(u16*)(selected + 0x18);
                        ((u8*)object)[0xBC] = (u8)selected[0x17];
                        *(u32*)((char*)object + 0xC0) =
                            *(u32*)(selected + 0xC);

                        if (*(u32*)(selected + 0xC)) {
                            *(void**)((char*)object + 0xC4) =
                                gfHeapManager::alloc(
                                    (Heaps::HeapType)*(int*)((char*)arg0 + 0x50),
                                    *(u32*)(selected + 0xC));
                            memcpy(*(void**)((char*)object + 0xC4),
                                   selected + *(u32*)(selected + 8),
                                   *(u32*)(selected + 0xC));
                        }
                    }
                    converted = object;
                    type = 5;
                    break;
                }

                case 3: {
                    shared = entry->data + 0x34;
                    if (*(u32*)shared != lbl_8059C70C)
                        break;
                    void* object = operator new(
                        0x88, (Heaps::HeapType)*(int*)((char*)arg0 + 0x50));
                    if (object) {
                        *(void**)((char*)object + 0x50) = lbl_80423860;
                        memset(object, 0, 0x50);
                        *(void**)((char*)object + 0x50) = lbl_804237D4;
                        memset((char*)object + 0x54, 0, 0x30);
                    }
                    initHeader(object, entry);
                    memcpy((char*)object + 0x54, shared + 0x1C, 0x24);
                    *(u16*)((char*)object + 0x74) =
                        *(u16*)(shared + 0x18);
                    ((u8*)object)[0x78] = (u8)shared[0x17];
                    *(u32*)((char*)object + 0x7C) =
                        *(u32*)(shared + 0xC);

                    if (*(u32*)(shared + 0xC)) {
                        *(void**)((char*)object + 0x80) =
                            gfHeapManager::alloc(
                                (Heaps::HeapType)*(int*)((char*)arg0 + 0x50),
                                *(u32*)(shared + 0xC));
                        memcpy(*(void**)((char*)object + 0x80),
                               shared + *(u32*)(shared + 8),
                               *(u32*)(shared + 0xC));
                    }
                    converted = object;
                    type = 6;
                    break;
                }
                }

                if (entry)
                    entry->slot0(1);
            }

            if (converted) {
                u64 value = fn_80153D2C(buf);
                ((u32*)converted)[1] = (u32)value;
                ((u32*)converted)[0] = (u32)(value >> 32);
                ((u8*)converted)[8] = fn_80153D10(buf);
            }
        }

        gfHeapManager::free(*(void**)((char*)arg0 + 0xE4));
        *(void**)((char*)arg0 + 0xE4) = converted;
        *(int*)((char*)arg0 + 0xEC) = type;
        if (converted)
            result = 0;
        fn_80153498(buf, -1);
    }

    return result;
}
