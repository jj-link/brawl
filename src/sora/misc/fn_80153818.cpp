#include <gf/gf_heap_manager.h>
#include <revolution/CX/CXCompression.h>
#include <string.h>
#include <types.h>
#pragma force_active on

// CodeWarrior comparison: 98.4% match, with six differing lines across three allocations.
extern "C" unsigned int NETCalcCRC32(void*, int);
extern "C" char lbl_80461668[];
extern "C" char lbl_804616A4[];
extern "C" char lbl_80461690[];
extern "C" char lbl_8046167C[];

struct Header {
    char pad[16];
    unsigned int crc;
    char pad14;
    unsigned char kind;
    unsigned char mode;
    unsigned char magic;
    unsigned int unpacked;
    unsigned int packed;
    char data[1];
};

struct Object {
    int kind;
    Heaps::HeapType heap;
    const char* vt;
    void* data;
    unsigned int size;
};

struct Context {
    Header* header;
};

extern "C" Object* fn_80153818(Context* self, Heaps::HeapType heap) {
    Header* h = self->header;
    bool ok;

    if (!h) {
        ok = false;
    } else if (h->magic != 0xdb) {
        ok = false;
    } else if (h->kind >= 4) {
        ok = false;
    } else if (h->mode >= 4) {
        ok = false;
    } else if (h->packed >= 0x80000) {
        ok = false;
    } else {
        unsigned int packed = h->packed;
        unsigned int old = h->crc;
        h->crc = 0xdeadbeef;
        unsigned int crc = NETCalcCRC32(h, packed + 0x20);
        h->crc = old;
        ok = old == crc;
    }

    if (!ok) {
        return 0;
    }

    bool copied = false;
    bool decompressed = false;
    unsigned int packed = self->header->packed;
    unsigned int size = self->header->unpacked;
    void* data;
    void* src;

    if (packed == size) {
        data = self->header->data;
    } else {
        src = self->header->data;
        if ((unsigned long)src & 3) {
            src = gfHeapManager::alloc(heap, packed, 0x20);
            if (src) {
                memcpy(src, self->header->data, packed);
                copied = true;
            } else {
                return 0;
            }
        }

        data = gfHeapManager::alloc(heap, size, 0x20);
        if (data) {
            decompressed = true;
            CXUncompressLZ(src, data);
        } else {
            if (copied) {
                gfHeapManager::free(src);
            }
            return 0;
        }
    }

    Object* obj = 0;
    switch (self->header->kind) {
    case 0:
        if (size == 0x63) {
            obj = static_cast<Object*>(::operator new(sizeof(Object), heap));
            if (obj) {
                obj->vt = lbl_80461668;
                obj->data = 0;
                obj->size = 0;
                obj->kind = 0;
                obj->heap = heap;
            }
            if (data) {
                if (!obj->data) {
                    obj->data = gfHeapManager::alloc(obj->heap, 0x63, 0x20);
                }
                if (obj->data) {
                    memcpy(obj->data, data, 0x63);
                    obj->size = 0x63;
                } else {
                    obj->size = 0;
                }
            }
        }
        break;

    case 1:
        obj = static_cast<Object*>(::operator new(sizeof(Object), heap));
        if (obj) {
            obj->vt = lbl_804616A4;
            for (int i = 0; i != 1; ++i) {
                obj->data = gfHeapManager::alloc(heap, 0x34, 0x20);
            }
            if (obj->data) {
                memset(obj->data, 0, 0x34);
            }
            obj->size = 0;
            obj->kind = 1;
            obj->heap = heap;
        }
        if (data && size >= 0x34) {
            if (obj->data) {
                gfHeapManager::free(obj->data);
            }
            obj->data = gfHeapManager::alloc(obj->heap, size, 0x20);
            if (obj->data) {
                memcpy(obj->data, data, size);
                obj->size = size - 0x34;
            } else {
                obj->size = 0;
            }
        }
        break;

    case 2:
        obj = static_cast<Object*>(::operator new(sizeof(Object), heap));
        if (obj) {
            obj->vt = lbl_80461690;
            for (int i = 0; i != 1; ++i) {
                obj->data = gfHeapManager::alloc(heap, 0x34, 0x20);
            }
            if (obj->data) {
                memset(obj->data, 0, 0x34);
            }
            obj->size = 0;
            obj->kind = 2;
            obj->heap = heap;
        }
        if (data && size >= 0x34) {
            if (obj->data) {
                gfHeapManager::free(obj->data);
            }
            obj->data = gfHeapManager::alloc(obj->heap, size, 0x20);
            if (obj->data) {
                memcpy(obj->data, data, size);
                obj->size = size - 0x34;
            } else {
                obj->size = 0;
            }
        }
        break;

    case 3:
        obj = static_cast<Object*>(::operator new(sizeof(Object), heap));
        if (obj) {
            obj->vt = lbl_8046167C;
            for (int i = 0; i != 1; ++i) {
                obj->data = gfHeapManager::alloc(heap, 0x34, 0x20);
            }
            if (obj->data) {
                memset(obj->data, 0, 0x34);
            }
            obj->size = 0;
            obj->kind = 3;
            obj->heap = heap;
        }
        if (data && size >= 0x34) {
            if (obj->data) {
                gfHeapManager::free(obj->data);
            }
            obj->data = gfHeapManager::alloc(obj->heap, size, 0x20);
            if (obj->data) {
                memcpy(obj->data, data, size);
                obj->size = size - 0x34;
            } else {
                obj->size = 0;
            }
        }
        break;
    }

    if (decompressed) {
        gfHeapManager::free(data);
    }
    if (copied) {
        gfHeapManager::free(src);
    }
    return obj;
}
