#pragma force_active on
class Class_80F8 {
public:
    virtual void fn_110_15550();
    virtual void fn_110_15548(void*);
    unsigned char padding;
    unsigned char active : 1;
    unsigned char other : 7;
    unsigned char state;
};
extern "C" void fn_110_15314(Class_80F8* self, void* arg) {
    if (!self->active || self->state == 1) return;
    self->fn_110_15548(arg);
}
