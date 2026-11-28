#include <types.h>
#include <ut/ut_list.h>
#include <gf/gf_archive_db.h>
#include <revolution/OS/OSError.h>

#pragma force_active on

extern "C" {
extern char lbl_8042B600[];
u32 fn_80015DAC(void*);
u32 fn_8001588C(void*);
}

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1(u32, u32);
};

struct Node : utListNode {
    u16 value;
    u16 pad;
    u32 index;
    u32 other;
    gfArchive* archive;
    Object_vptr_0* observer;
};

struct DBView {
    u16 capacity;
    u16 size;
    gfArchiveDatabaseEntry* entries;
};

struct Manager {
    void* vtable;
    DBView* db;
    u32 count;
    Node* nodes;
    utList freeList;
    utList list1;
    utList list2;
    utList list3;
    utList list4;

    Node* updateReleasing(Node* node);
    Node* updateReleasing2(Node* node);
    Node* updateReleasing3(Node* node);
    Node* updateReleasing4(Node* node, Node* next);
    Node* updateReleasing5(Node* node, Node* next);
    bool isDuplicate(Node* node);
    Node* findIn(utList& list, u32 id);
};

inline void processNode(Manager* self, Node* node) {
    if (self->list3.isExistNode(node) != -1) self->list3.remove(node);
    if (self->list2.isExistNode(node) != -1) self->list2.remove(node);
    if (self->list1.isExistNode(node) != -1) self->list1.remove(node);
    if (self->list4.isExistNode(node) != -1) self->list4.remove(node);

    if (node->archive->m_refCount <= 0)
        OSReport(lbl_8042B600, (char*)node->archive + 0x28);

    DBView* db = self->db;
    s32 index = node->index;
    gfArchiveDatabaseEntry* entry = &db->entries[index];
    if (--entry->m_archive->m_refCount == 0) {
        if (entry->m_isOwner) delete entry->m_archive;
        entry->m_archive = 0;
        entry->m_isActive = false;
    }
    if (!db->entries[index].m_isActive) --db->size;

    node->index = 0xffff;
    node->other = 0xffff;
    node->value = 0;
    node->archive = 0;
    self->freeList.addTail(node);
}

inline Node* findInList(utList* list, u32 id) {
    Node* node = (Node*)list->getNode(0);
    while (node) {
        if (node->other == id && !node->archive->unk9) return node;
        node = (Node*)node->m_next;
    }
    return 0;
}

inline Node* Manager::updateReleasing(Node* node) {
    Node* next = (Node*)node->m_next;
    bool found = false;
    if (findInList(&list1, node->index) ||
        findInList(&list3, node->index))
        found = true;

    if (!found && node->archive->unk9 == 1) {
        if (node->value) {
            if (--node->value == 0) {
                if (list1.isExistNode(node) != -1 &&
                    !node->archive->unk9) {
                    list1.remove(node);
                    list3.addTail(node);
                } else {
                    processNode(this, node);
                }
            }
        } else {
            processNode(this, node);
        }
    }
    return next;
}

inline bool Manager::isDuplicate(Node* node) {
    bool found = false;
    if (findInList(&list1, node->index) || findInList(&list3, node->index)) found = true;
    return found;
}

inline Node* Manager::findIn(utList& list, u32 id) {
    Node* node = (Node*)list.getNode(0);
    while (node) {
        if (node->other == id && !node->archive->unk9) return node;
        node = (Node*)node->m_next;
    }
    return 0;
}

inline Node* Manager::updateReleasing2(Node* node) {
    Node* next = (Node*)node->m_next;
    bool found = false;
    if (findIn(list1, node->index) ||
        findIn(list3, node->index))
        found = true;

    if (!found && node->archive->unk9 == 1) {
        if (node->value) {
            if (--node->value == 0) {
                if (list1.isExistNode(node) != -1 &&
                    !node->archive->unk9) {
                    list1.remove(node);
                    list3.addTail(node);
                } else {
                    processNode(this, node);
                }
            }
        } else {
            processNode(this, node);
        }
    }
    return next;
}

inline Node* Manager::updateReleasing3(Node* node) {
    Node* next = (Node*)node->m_next;
    bool found = isDuplicate(node);

    if (!found && node->archive->unk9 == 1) {
        if (node->value) {
            if (--node->value == 0) {
                if (list1.isExistNode(node) != -1 &&
                    !node->archive->unk9) {
                    list1.remove(node);
                    list3.addTail(node);
                } else {
                    processNode(this, node);
                }
            }
        } else {
            processNode(this, node);
        }
    }
    return next;
}

inline Node* Manager::updateReleasing4(Node* node, Node* next) {
    bool found = false;
    if (findIn(list1, node->index) ||
        findIn(list3, node->index))
        found = true;

    if (!found && node->archive->unk9 == 1) {
        if (node->value) {
            if (--node->value == 0) {
                if (list1.isExistNode(node) != -1 &&
                    !node->archive->unk9) {
                    list1.remove(node);
                    list3.addTail(node);
                } else {
                    processNode(this, node);
                }
            }
        } else {
            processNode(this, node);
        }
    }
    return next;
}

inline Node* Manager::updateReleasing5(Node* node, Node* next) {
    bool found = false;
    if (findInList(&list1, node->index) ||
        findInList(&list3, node->index))
        found = true;

    if (!found && node->archive->unk9 == 1) {
        if (node->value) {
            if (--node->value == 0) {
                if (list1.isExistNode(node) != -1 &&
                    !node->archive->unk9) {
                    list1.remove(node);
                    list3.addTail(node);
                } else {
                    processNode(this, node);
                }
            }
        } else {
            processNode(this, node);
        }
    }
    return next;
}

inline Node* updateDeferred(Manager* self, Node* node, Node* next) {
    if (node->archive->unk9 == 1 ||
        fn_8001588C(node->archive) == 1) {
        processNode(self, node);
    }
    return next;
}

inline Node* updateReleasing(Manager* self, Node* node) {
    Node* next = (Node*)node->m_next;
    bool found = false;
    if (findInList(&self->list1, node->index) ||
        findInList(&self->list3, node->index))
        found = true;

    if (!found && node->archive->unk9 == 1) {
        if (node->value) {
            if (--node->value == 0) {
                if (self->list1.isExistNode(node) != -1 &&
                    !node->archive->unk9) {
                    self->list1.remove(node);
                    self->list3.addTail(node);
                } else {
                    processNode(self, node);
                }
            }
        } else {
            processNode(self, node);
        }
    }
    return next;
}

extern "C" void fn_800457F4(Manager* self) {
    Node* next;
    Node* node = *(Node**)&self->list1;
    while (node) {
        next = (Node*)node->m_next;
        if (node->archive->unk9 == 1) {
            s32 result = fn_80015DAC(node->archive);
            Object_vptr_0* observer = node->observer;
            u32 index = node->index;
            u32 mode = 2;
            if ((((u64)(u32)result << 32) | (u32)result) == 0) mode = 1;
            observer->slot1(index, mode);
            node->other = 0xffff;
            self->list1.remove(node);
            self->list2.addTail(node);
        }
        node = next;
    }

    {
        Node* node = *(Node**)&self->list3;
        while (node) {
            node = self->updateReleasing3(node);
        }
    }

    {
        Node* node = *(Node**)&self->list4;
        while (node) {
            node = updateDeferred(self, node, (Node*)node->m_next);
        }
    }
}
