#pragma force_active on

struct Node {
    int value;
    int next;
};

struct TableWord {
    int value;
};

struct Table {
    int* data;
    int unk;
    union {
        int base;
        TableWord baseWord;
    };
};

struct Main {
    Node* nodes;
    int unk4;
    int unk8;
    Table table;
    int freeHead;
};

extern "C" int fn_8027D198(void*, int);

extern "C" int fn_80331980(Main* self, int key, int index) {
    Node* dest = &self->nodes[index];
    int next = dest->next;

    if (next != -1) {
        *dest = self->nodes[next];
    } else {
        int slot = fn_8027D198(&self->table, key);
        int* d = self->table.data;
        const int& base = self->table.base;
        next = d[slot + base + 1];

        if (next != index) {
            Node* dest2 = &self->nodes[index];
            *dest2 = self->nodes[next];
            self->table.data[slot + self->table.base + 1] = index;
        } else {
            d[slot + self->table.base + 1] = -1;
            index = -1;
        }
    }

    self->nodes[next].next = self->freeHead;
    self->freeHead = next;
    return index;
}
