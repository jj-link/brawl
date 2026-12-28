#pragma force_active on
#pragma push
#pragma opt_propagation off

struct DestructorChain {
    DestructorChain* next;
    void* destructor;
    void* object;
};

struct GlobalRegistration {
    DestructorChain chain;
    const void* vtable;
};

extern "C" {
extern GlobalRegistration lbl_27_bss_89D8[];
extern unsigned char lbl_27_data_9BEC8[];
void* __register_global_object(void*, void*, DestructorChain*);
void* fn_27_3A127C(void*, int);
void* fn_27_3A123C(void*, int);
void* fn_27_3A11FC(void*, int);
}

struct TableAddress {
    const unsigned char* address;

    TableAddress(const unsigned char* address) : address(address) {}
    const unsigned char* get() const { return address; }
};

extern "C" void fn_27_3A12BC() {
    GlobalRegistration* entries = lbl_27_bss_89D8;
    const unsigned char* tables = lbl_27_data_9BEC8;
    DestructorChain GlobalRegistration::*firstChain = &GlobalRegistration::chain;

    entries[0].vtable = tables + 0x100;
    __register_global_object(&entries[0].vtable, (void*)fn_27_3A127C, &(entries[0].*firstChain));

    entries[1].vtable = tables + 0x80;
    __register_global_object(&entries[1].vtable, (void*)fn_27_3A123C, &entries[1].chain);

    entries[2].vtable = TableAddress(tables + 0x80).get() - 0x80;
    __register_global_object(&entries[2].vtable, (void*)fn_27_3A11FC, &entries[2].chain);
}

#pragma pop

__declspec(section ".ctors") extern void* const fn_27_3A12BC_ctor = (void*)fn_27_3A12BC;
