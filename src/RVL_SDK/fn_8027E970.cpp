#pragma force_active on
extern "C" unsigned char lbl_80486388[];
extern "C" void (*lbl_8059EF44)(void*);

class Object {
public:
    virtual void v0();
    virtual void v1();
};

extern "C" Object* fn_8027E970(Object* self, int flag) {
    if (self) {
        *(void**)self = lbl_80486388;
        self->v1();
        if (flag > 0) {
            lbl_8059EF44(self);
        }
    }
    return self;
}
