#include <types.h>
#include <string.h>
#pragma force_active on
extern void* lbl_805A0508;
extern "C" void* fn_80204E5C(void*, int);

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void* slot1(u32, const char*, u32*);
};

struct Resource {
    char pad[12];
    u16 textureCount;
    u16 itemCount;
    char pad10[4];
    u32 offsets[1];
};

struct Item {
    void* a;
    void* b;
    void* c;
    u16 d;
    u8 e;
    u8 pad;
};

struct TextureState {
    Resource* resource;
    char pad[4];
    void** textures;

    void bind(Resource* data) {
        resource = data;
    }

    void clear() {
        textures = 0;
    }

    u16 reset(Resource* data) {
        u16 count = data->textureCount;
        resource = data;
        textures = 0;
        return count;
    }

    u16 resetList(u16 count) {
        textures = 0;
        return count;
    }

    Resource* bindAndGet(Resource* data) {
        resource = data;
        return data;
    }
};

class Class_804659B8 {
public:
    virtual void fn_8018B3F4();
    virtual void fn_8018B478(Resource*, Object_vptr_0*);
    virtual void fn_8018B5B8();
    virtual void fn_8018B6B8();
    virtual void fn_8018B774();

    char pad[8];
    TextureState textureState;
    Item* items;
    u16 count;
};

static inline void loadItems(Class_804659B8* self, Resource* resource) {
    self->items = (Item*)fn_80204E5C(lbl_805A0508, resource->itemCount * 16);
    if (self->items) {
        u16 count = resource->itemCount;
        self->count = count;
        memset(self->items, 0, count * 16);
        for (u16 i = 0; i < resource->itemCount; i++) {
            Item* item = &self->items[i];
            if (item) {
                item->a = 0; item->b = 0; item->e = 0; item->c = 0; item->d = 0;
            }
        }
    }
}

extern "C" void fn_8018B478(Class_804659B8* __restrict self, Resource* resource, Object_vptr_0* provider) {
    self->textureState.resource = resource;
    self->textureState.textures = 0;
    u16 n = resource->textureCount;
    if (n == 0) goto items;
        self->textureState.textures = (void**)fn_80204E5C(lbl_805A0508, n * 4);
        if (self->textureState.textures) {
            u32* base = self->textureState.resource->offsets;
            u32* p = base;
            u32 ofs;
            int i = 0;
            ofs = 0;
            for (; i < self->textureState.resource->textureCount; i++) {
                *(void**)((char*)self->textureState.textures + ofs) =
                    provider->slot1(0x74696d67, (char*)base + *p, 0);
                p++;
                ofs += 4;
            }
        }
items:
    loadItems(self, resource);
}
