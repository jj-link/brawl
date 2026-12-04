#pragma force_active on

struct Block {
    int a;
    int b;
    int c;
    int d;
};

struct ResourceRecord {
    struct Header { int kind; unsigned int size; } header;
};
struct ResourcePointer {
    const void* value;
    ResourcePointer(const void* resource) : value(resource) {}
    const void* Get() const { return value; }
};
struct AlternatePointer {
    const void* value;
};
inline const void* GetResource(const AlternatePointer& resource) {
    return resource.value;
}

extern "C" {
extern void* lbl_805A0508;

void* fn_80204E5C(void*, int);
int fn_80182760(void*, const void*);
int fn_801845D4(void*, const void*, const Block*);
int fn_80184BA4(void*, const void*, const Block*);
int fn_801856C8(void*, const void*, const Block*);
int fn_80187D00(void*, const void*, const Block*);
}

extern "C" int fn_801843BC(int type, const void* pBlock, const Block* pSet) {
    switch (type) {
    case 0x70616e31:
    {
        const void* info = &static_cast<const ResourceRecord*>(pBlock)->header;
        void* mem = fn_80204E5C(lbl_805A0508, 0xd4);
        if (mem != 0) {
            if (mem != 0)
                return fn_80182760(mem, info);
            return (int)mem;
        }
        return 0;
    }
    case 0x70696331:
    {
        const void* info = &static_cast<const ResourceRecord*>(pBlock)->header;
        Block local = *pSet;
        void* mem = fn_80204E5C(lbl_805A0508, 0xec);
        if (mem != 0) {
            if (mem != 0)
                return fn_801845D4(mem, info, &local);
            return (int)mem;
        }
        return 0;
    }
    case 0x74787431:
    {
        const void* info = &static_cast<const ResourceRecord*>(pBlock)->header;
        Block local = *pSet;
        void* mem = fn_80204E5C(lbl_805A0508, 0x100);
        if (mem != 0) {
            if (mem != 0)
                return fn_80184BA4(mem, info, &local);
            return (int)mem;
        }
        return 0;
    }
    case 0x776e6431:
    {
        const void* info = &static_cast<const ResourceRecord*>(pBlock)->header;
        Block local = *pSet;
        void* mem = fn_80204E5C(lbl_805A0508, 0x104);
        if (mem != 0) {
            if (mem != 0)
                return fn_801856C8(mem, info, &local);
            return (int)mem;
        }
        return 0;
    }
    case 0x626e6431:
    {
        const void* info = &static_cast<const ResourceRecord*>(pBlock)->header;
        Block local = *pSet;
        void* mem = fn_80204E5C(lbl_805A0508, 0xd4);
        if (mem != 0) {
            if (mem != 0)
                return fn_80187D00(mem, info, &local);
            return (int)mem;
        }
        return 0;
    }
    default:
        return 0;
    }
}
