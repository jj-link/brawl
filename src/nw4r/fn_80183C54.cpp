#include <new>
#pragma force_active on

struct Block {
    int kind;
    unsigned int size;
    unsigned char flag;
    unsigned char pad[3];
    float width;
    float height;
};
struct FileHeader {
    char pad[12];
    unsigned short headerSize;
    unsigned short blockCount;
};
struct Pane {
    char pad[12];
    Pane* parent;
};
class ListBase {
protected:
    ListBase() {}
    ~ListBase();
};
struct ListNode : private ListBase {
    void* prev;
    void* next;
    ListNode() : prev(0), next(0) {}
    ~ListNode();
};
struct GroupList : private ListBase {
    unsigned int count;
    ListNode node;
    GroupList() { Initialize(); }
    ~GroupList();
    void Initialize() {
        count = 0;
        node.prev = &node;
        node.next = &node;
    }
};
struct Layout {
    char pad[16];
    Pane* root;
    GroupList* groups;
    float width;
    float height;
    bool origin;
};
struct BuildContext {
    Block* textures;
    Block* fonts;
    Block* materials;
    void* accessor;
};
extern "C" {
int fn_8018C168(const FileHeader*, unsigned int);
Pane* fn_801843BC(int, Block*, BuildContext*);
void fn_801829C0(Pane*, Pane*);
void* fn_80204E5C(void*, unsigned int);
void* fn_80183634(void*, Block*, Pane*);
void fn_801838A8(GroupList*, void*);
extern void* lbl_805A0508;

int fn_80183C54(Layout* self, const void* buf, void* accessor) {
    const FileHeader* const file = static_cast<const FileHeader*>(buf);
    if (fn_8018C168(file, 0x524C5954) == 0) {
        return 0;
    }
    Pane* pane = 0;
    BuildContext context = { 0, 0, 0, accessor };
    Pane* parent = 0;
    Pane* last = 0;
    int seenGroup = 0;
    int groupDepth = 0;
    Block* block = (Block*)((const char*)buf + file->headerSize);
    int i = 0;
    for (; i < file->blockCount; ++i) {
        int kind = block->kind;
        switch (kind) {
        case 0x6C797431:
            self->width = block->width;
            self->origin = block->flag != 0;
            self->height = block->height;
            break;
        case 0x74786C31:
            context.textures = block;
            break;
        case 0x666E6C31:
            context.fonts = block;
            break;
        case 0x6D617431:
            context.materials = block;
            break;
        case 0x776E6431:
        case 0x74787431:
        case 0x70696331:
        case 0x70616E31:
        case 0x626E6431: {
            pane = fn_801843BC(kind, block, &context);
            if (pane) {
                if (!self->root) {
                    self->root = pane;
                }
                if (parent) {
                    fn_801829C0(parent, pane);
                }
                last = pane;
            }
            break;
        }
        case 0x70617331:
            parent = last;
            break;
        case 0x70616531:
            last = parent;
            parent = parent->parent;
            break;
        case 0x67727031:
            if (!seenGroup) {
                seenGroup = 1;
                GroupList* groups =
                    (GroupList*)fn_80204E5C(lbl_805A0508, 12);
                if (groups) {
                    groups = new (groups) GroupList;
                } else {
                    groups = 0;
                }
                self->groups = groups;
            } else if (self->groups && groupDepth == 1) {
                Pane* root = self->root;
                void* memory = fn_80204E5C(lbl_805A0508, 44);
                void* group;
                if (memory) {
                    group = memory;
                    if (memory) {
                        group = fn_80183634(memory, block, root);
                    }
                } else {
                    group = 0;
                }
                if (group) {
                    fn_801838A8(self->groups, group);
                }
            }
            break;
        case 0x67727331:
            ++groupDepth;
            break;
        case 0x67726531:
            --groupDepth;
            break;
        }
        block = (Block*)((char*)block + block->size);
    }
    return 1;
}
}
