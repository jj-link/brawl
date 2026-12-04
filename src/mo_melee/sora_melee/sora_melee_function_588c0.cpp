#pragma force_active on
struct Result {
    float value;
};

class Interface {
public:
    virtual ~Interface();
    virtual const Result& get() const = 0;
};

struct Object {
    unsigned char padding[0x10];
    Interface* interface;
};

extern "C" float getClatterTime__22soControllerModuleImplFUl(const Object* self) {
    return self->interface->get().value;
}
