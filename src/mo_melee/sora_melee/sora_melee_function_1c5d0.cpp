#pragma force_active on
extern "C" {
void fn_27_13EF4(void* self);
}
extern "C" void* fn_27_1C5D0(char* self) {
    fn_27_13EF4(self);
    void* prev = *(void**)(self + 0x94);
    *(void**)(self + 0x94) = 0;
    return prev;
}
class Class_90D8_base {
    char pad[0x8];
};
class Class_90D8 : public Class_90D8_base {
public:
    virtual void fn_27_7B274();
    virtual void fn_27_7AC18();
    virtual void fn_27_7AC28();
    virtual void fn_27_7AB50();
    virtual void fn_27_7B2EC();
    virtual void fn_27_7AB10();
    virtual void fn_27_7AD2C();
    virtual void fn_27_7AEDC();
    virtual void fn_27_7B22C();
    virtual void fn_27_7AC38(int, unsigned int, int, void*);
};
struct Holder {
    Class_90D8* target;
};
struct Modules {
    char pad[0xD8];
    Holder* holder;
};
struct Object {
    char pad[0x168];
    Modules* modules;
};
extern "C" void fn_27_1C608(Object* self, int value) {
    Modules* modules = self->modules;
    modules->holder->target->fn_27_7AC38(value, 0xFFFF, 0, modules);
}
