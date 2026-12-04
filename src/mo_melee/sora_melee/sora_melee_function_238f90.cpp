#include <types.h>
#include <sr/sr_common.h>
#include <string.h>
#pragma force_active on

extern "C" {
extern const float lbl_27_rodata_3930[];
}

struct Point { float x; float y; };
struct Edge { u16 a; u16 b; s16 prev; s16 next; s16 c; s16 d; u16 flags; s16 value; };
struct Record {
    u16 first; u16 count; char pad[0x10];
    float minX; float maxX; float minY; float maxY;
    u16 zero; u16 points; char pad2[4]; char name[0x20]; char name2[0x20];
};

extern "C" void fn_27_238F90(void* self, void* arg1, void* arg2, char* arg3, char* arg4, s16 arg5) {
    u8 mode;
    u16 edgeCount;
    const float* k = lbl_27_rodata_3930;
    Record* rec;
    if (arg1 != 0 && arg2 != 0) {
    char* src = (char*)arg2;
    if (*(u16*)(src + 0xC) != 0) {
    float minX, maxX, minY, maxY;
    maxY = k[0];
    minY = maxY;
    maxX = maxY;
    minX = maxY;
    u16 pointCount = *(u16*)(src + 0xC);
    mode = *(u8*)(src + 0xE);
    edgeCount = mode == 1 ? pointCount : (u16)(pointCount - 1);
    *(void**)(src + 0x0) = operator new[]((u32)(*(u16*)(src + 0xC)) << 3, Heaps::StageResource);
    *(void**)(src + 0x4) = operator new[]((u32)edgeCount << 4, Heaps::StageResource);
    *(void**)(src + 0x8) = operator new[](0x6C, Heaps::StageResource);
    memset(*(void**)(src + 0x0), 0, *(u16*)(src + 0xC) * 8);
    memset(*(void**)(src + 0x4), 0, edgeCount * 16);
    memset(*(void**)(src + 0x8), 0, 0x6C);
    Point* prev;
    float offset;
    u16 i;
    u16 n;
    n = *(u16*)(src + 0xC);
    prev = 0;
    offset = k[3];
    for (i = 0; i != n; ++i) {
        Point* p = (Point*)*(void**)(src + 0x0) + i;
        if (i != 0 && prev != 0) { p->x = offset + prev->x; p->y = prev->y; }
        if (p->x < minX) minX = p->x;
        if (p->x > maxX) maxX = p->x;
        if (p->y < minY) minY = p->y;
        if (p->y > maxY) maxY = p->y;
        prev = p;
    }
    for (u16 i = 0; i != edgeCount; ++i) {
        Edge* e = (Edge*)*(void**)(src + 0x4) + i;
        e->a = i; e->b = i + 1; e->prev = i - 1; e->next = i + 1;
        if (i == 0) {
            if (*(u8*)(src + 0xE) == 1) e->prev = edgeCount - 1;
            else e->prev = -1;
        }
        if (i == edgeCount - 1) {
            if (*(u8*)(src + 0xE) == 1) { e->b = 0; e->next = 0; }
            else e->next = -1;
        }
        e->c = -1; e->d = -1; e->flags = 1; e->value = arg5;
    }
    rec = (Record*)*(void**)(src + 0x8);
    rec->first = 0; rec->count = edgeCount;
    rec->minX = k[0]; rec->maxX = k[0]; rec->minY = k[1]; rec->maxY = k[1];
    rec->zero = 0; rec->points = *(u16*)(src + 0xC);
    strcpy(rec->name, arg3); strcpy(rec->name2, arg4);
    *(u16*)((char*)arg1 + 0x0) = *(u16*)(src + 0xC);
    *(u16*)((char*)arg1 + 0x2) = edgeCount;
    *(u16*)((char*)arg1 + 0x4) = 1;
    *(u16*)((char*)arg1 + 0x6) = 0;
    *(void**)((char*)arg1 + 0x8) = *(void**)(src + 0x0);
    *(void**)((char*)arg1 + 0xC) = *(void**)(src + 0x4);
    *(void**)((char*)arg1 + 0x10) = *(void**)(src + 0x8);
    }
    }
}
