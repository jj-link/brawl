#pragma force_active on
#pragma opt_common_subs off

struct Entry {
    Entry* prev;
    Entry* next;
    short index;
    short flags;
    int value;
    int count;
};

struct State {
    Entry entries[65];
    int field514;
    int field518;
    Entry* head;
    Entry* tail;
};

static inline void initializeEntries(State* p) {
    int zero = 0;
    p->field514 = zero;
    int i = 0;
    int offset = 0;
    for (; i < 65; ++i, offset += 20) {
        p->entries[i].index = i;
        p->entries[i].flags = zero;
        p->entries[i].value = zero;
        p->entries[i].prev = (Entry*)(offset + (unsigned long)p - 20);
        p->entries[i].next = (Entry*)(offset + (unsigned long)p + 20);
        p->entries[i].count = zero;
    }
}

extern "C" void fn_27_2D6218(State* p) {
    Entry* it = p->entries;
    do {
        it->count = 0;
        ++it;
    } while (it < p->entries + 65);

    initializeEntries(p);

    p->entries[0].prev = 0;
    p->entries[64].next = 0;
    p->head = &p->entries[0];
    p->tail = &p->entries[64];
    p->field518 = 0;
}
