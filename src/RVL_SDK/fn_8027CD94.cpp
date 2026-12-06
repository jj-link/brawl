#pragma force_active on
extern "C" {
extern void* lbl_805A0EC8;
void* fn_8027EA20(void*, unsigned int, int);
void fn_8027EABC(void*, void*, unsigned int, int);
void fn_80281BBC(void*, const void*, int);
}

struct Array {
    void* data;
    int size;
    unsigned int capacityAndFlags;

    unsigned int getCapacity() const {
        return capacityAndFlags & 0x3FFFFFFF;
    }

    void release(int stride, int tag = 0x15) {
        fn_8027EABC(lbl_805A0EC8, data, stride * getCapacity(), tag);
    }
};

extern "C" void fn_8027CD94(Array* self, unsigned int capacity, int stride) {
    void* data = fn_8027EA20(lbl_805A0EC8, capacity * stride, 0x15);
    fn_80281BBC(data, self->data, self->size * stride);

    if ((self->capacityAndFlags & 0x80000000) == 0) {
        self->release(stride);
    }

    self->data = data;
    self->capacityAndFlags = capacity | (self->capacityAndFlags & 0x40000000);
}
