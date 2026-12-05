#include <types.h>
#pragma force_active on

struct Pair {
    float x;
    float y;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual Pair slot10();
    virtual Pair slot11();
};

struct Point {
    float x;
    float y;
};

struct Segment {
    Point a;
    Point b;
    float extra;
};

struct Node {
    char pad[15];
    unsigned char flags;
};

struct Bits {
    unsigned char flag : 1;
    unsigned char rest : 7;
};

struct Record {
    Node* node;
    void* second;
    void* third;
    unsigned char byte;
    Bits bits;

    Record() : node(0), second(0), third(0), byte(0) { bits.flag = 0; }

    Record& operator=(const Record& other) {
        Node* n;
        void* s;
        void* t;
        unsigned char b;
        Bits f;
        const Record* o = &other;
        n = o->node;
        s = o->second;
        t = o->third;
        b = o->byte;
        f = o->bits;
        node = n;
        second = s;
        third = t;
        byte = b;
        bits = f;
        return *this;
    }

    int valid2() const {
        return node != 0 && second != 0;
    }

    int valid() const {
        return valid2() && third != 0;
    }
};

struct Owner {
    u8 pad[0x60];
    Object_vptr_0* object;
    u8 pad2[0x104 - 0x64];
    Record record;
};

extern "C" void fn_80111968(void*, Segment*, Node*, int);
extern "C" int fn_80113DF8(Record*, Record*);
extern "C" int fn_80113EC0(Record*, Record*);

static inline void copyRecord(Record& dest, const Record& src) {
    Node* node = src.node;
    void* second = src.second;
    void* third = src.third;
    unsigned char byte = src.byte;
    unsigned char flags = reinterpret_cast<const unsigned char*>(&src)[13];
    dest.node = node;
    dest.second = second;
    dest.third = third;
    dest.byte = byte;
    __memcpy(&dest.bits, &flags, sizeof(flags));
}

extern "C" int fn_80136A7C(Owner* __restrict self, int mode) {
    Pair b, a;
    a = self->object->slot11();
    b = self->object->slot10();

    Record current;
    Record next;
    Segment s;

    if (self->record.valid()) {
        fn_80111968(self->record.third, &s, self->record.node, 0);
        copyRecord(current, self->record);

        if (mode == 1 || mode == 3) {
        loop_right:
            if (!(a.x < s.b.x)) {
                if (fn_80113DF8(&current, &next) && (next.node->flags & 1)) {
                    fn_80111968(next.third, &s, *static_cast<Node* const*>(static_cast<const void*>(&next)), 0);
                    current = next;
                    goto loop_right;
                } else {
                    return 1;
                }
            }
        }

        if (mode == 0 || mode == 3) {
            copyRecord(current, self->record);
        loop_left:
            if (!(s.a.x < b.x)) {
                if (fn_80113EC0(&current, &next) && (next.node->flags & 1)) {
                    fn_80111968(next.third, &s, *static_cast<Node* const*>(static_cast<const void*>(&next)), 0);
                    current = next;
                    goto loop_left;
                } else {
                    return 1;
                }
            }
        }
    }

    return 0;
}
