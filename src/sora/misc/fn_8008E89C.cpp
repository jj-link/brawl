#include <types.h>
#include <nw4r/g3d/g3d_resmdl.h>
#pragma force_active on

struct Entry {
    char pad[0x1a0];
    u32 id;
};

struct List {
    Entry** entries;
    int count;
};

static inline u32 nodeId(char* p) {
    return p ? *(u32*)(p + 0x10) : 0;
}

static inline u32 nodeIndex(char* p) {
    return p ? reinterpret_cast<nw4r::g3d::ResNodeData*>(p)->m_nodeIndex : 0;
}

static inline char* nextNode(char* p, int pos) {
    int off = *(int*)(p + pos);
    return off ? p + off : 0;
}

static inline char* advanceNode(char* p, int pos) {
    int off = *(int*)(p + pos);
    if (off == 0)
        return 0;
    return p + off;
}

static inline char* getNode(nw4r::g3d::ResMdl* mdl, List* list, int i) {
    u32 id;
    if (i < list->count) {
        id = list->entries[i]->id;
    } else {
        u32 j = list->count - 1;
        id = list->entries[j]->id;
    }
    return reinterpret_cast<char*>(mdl->GetResNode(id).ptr());
}

static inline int findNode(nw4r::g3d::ResMdl* mdl, List* list, int index, char* child) {
    int i;
    u32 id = nodeId(child);
    for (i = index + 1; i < list->count; ++i) {
        if (id == nodeId(getNode(mdl, list, i)))
            break;
    }
    return i;
}

extern "C" int fn_8008E89C(void*, List* list, int index, int initialCount,
                           u32* out, nw4r::g3d::ResMdl* mdl) {
    int count = initialCount;
    u32 firstId;
    if (index < list->count)
        firstId = list->entries[index]->id;
    else
        firstId = list->entries[list->count - 1]->id;
    char* node = reinterpret_cast<char*>(mdl->GetResNode(firstId).ptr());
    if (node) {
        char* child = nextNode(node, 0x60);
        if (child) {
    int i;
            i = findNode(mdl, list, index, child);
            int initialCount = count;
            if (i == list->count)
                out[initialCount++] = nodeIndex(child);
            count = initialCount;

            while ((child = advanceNode(child, 0x64)) != 0) {
                u32 id = nodeId(child);
                for (i = index + 1; i < list->count; ++i) {
                    if (id == nodeId(getNode(mdl, list, i)))
                        break;
                }
                if (i == list->count) {
                    out[count] = nodeIndex(child);
                    ++count;
                }
            }
        }

        if (index == list->count - 1) {
            child = nextNode(node, 0x60);
            if (child) {
                char* gc = nextNode(child, 0x64);
                if (gc)
                    out[count++] = nodeIndex(gc);
            }
        }
    }
    return count;
}
