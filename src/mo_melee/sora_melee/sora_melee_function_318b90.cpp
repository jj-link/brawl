#pragma force_active on
extern "C" int fn_27_8D3E4(void*);

struct Member {
    char prefix[0x88];
    char value;
};

struct Prefix {
    char bytes[0x18];
};

struct Object : Prefix, Member {};

static inline void helper(Member* member) {
    for (int i = 0; i < 1; ++i) {
        if (fn_27_8D3E4(&member->value) == 0) break;
    }
}

extern "C" void fn_27_318B90(Object* self) {
    Member* member = &static_cast<Member&>(*self);
    for (int i = 0; i < 1; ++i) {
        helper(i == 0 ? member : &static_cast<Member&>(*self));
    }
}
