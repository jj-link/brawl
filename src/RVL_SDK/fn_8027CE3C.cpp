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

    bool ownsData() const {
        return (capacityAndFlags & 0x80000000) == 0;
    }

    unsigned int getCapacity() const {
        return capacityAndFlags & 0x3FFFFFFF;
    }

    void release(int stride, int tag = 0x15) {
        fn_8027EABC(lbl_805A0EC8, data, stride * getCapacity(), tag);
    }

};

static inline void releaseChunk(void* data, int count, int stride, int tag) {
    fn_8027EABC(lbl_805A0EC8, data, stride * count, tag);
}

static inline void releaseBlock(void* data, unsigned int size, int tag) {
    fn_8027EABC(lbl_805A0EC8, data, size, tag);
}

static inline void releaseArray(Array* self, int stride) {
    if (self->ownsData()) {
        self->release(stride);
    }
}

extern "C" void fn_8027CE3C(Array* self, int stride) {
    unsigned int capacity = 1;
    if (self->size != 0) {
        capacity = self->size * 2;
    }

    void* data = fn_8027EA20(lbl_805A0EC8, capacity * stride, 0x15);
    fn_80281BBC(data, self->data, self->size * stride);

    if ((self->capacityAndFlags & 0x80000000) == 0) {
        self->release(stride);
    }

    self->data = data;
    self->capacityAndFlags = capacity | (self->capacityAndFlags & 0x40000000);
}
