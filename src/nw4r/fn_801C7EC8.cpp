#include <types.h>
#pragma force_active on

extern "C" {

struct Node {
    u16 flags;
    u16 bit;
    s32 child0;
    s32 child1;
    s32 nameIndex;
    s32 value;
};

struct Table {
    s32 root;
    s32 count;
    Node nodes[1];
};

struct Ctx {
    char _pad[0x2C];
    char* names;
    u32* nameOffsets;
    const char* getName(s32 idx) {
        if ((u32)idx == 0xFFFFFFFF) return NULL;
        if (nameOffsets == NULL) return NULL;
        u32 off = nameOffsets[idx + 1];
        char* n = names; if (off == 0) return NULL; return (const char*)(off + (u32)n);
    }
};

int strlen(const char*);
int strcmp(const char*, const char*);

s32 fn_801C7EC8(Ctx* ctx, Table* table, const char* key) {
    s32 len;
    const char* name;
    Node* node;

    if (table == NULL) {
        return -1;
    }
    if ((u32)table->root >= (u32)table->count) {
        return -1;
    }
    node = &table->nodes[table->root];
    len = strlen(key);
    while (!(node->flags & 1)) {
        int byteIdx = node->bit >> 3;
        u32 bitIdx = node->bit & 7;
        s32 next;
        if (byteIdx < len && ((s8)key[byteIdx] & (1 << (7 - bitIdx)))) {
            next = node->child1;
        } else {
            next = node->child0;
        }
        node = &table->nodes[next];
    }

    name = ctx->getName(node->nameIndex);

    if (strcmp(key, name) == 0) {
        return node->value;
    }
    return -1;
}

}
