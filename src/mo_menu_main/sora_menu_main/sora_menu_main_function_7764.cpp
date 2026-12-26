#include <ty/ty_fig_listmng.h>
#include <types.h>
#pragma force_active on
#pragma pool_fp_consts on

extern "C" {
extern const unsigned char lbl_2_data_C98[];
extern const unsigned char lbl_2_data_CAC[];
extern const unsigned char lbl_2_data_CC4[];
extern const unsigned char lbl_2_data_CDC[];
extern const unsigned char lbl_2_data_CF4[];

void fn_801B4564(u8*, u32*);
void fn_800B6838(void*, const Vec3f*);
void fn_800B6E08(void*, const Vec3f*);
void* fn_8018D3F0(void*, const char*);
}

struct Owner {
    char pad[0x40];
    char* data;
};

struct Interface {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void apply(void*, void*);

    char pad[0xe0];
    void* resource;
};

extern "C" void fn_2_7764(
    Owner* self,
    tyFigListDataManager* manager,
    const u16* ids,
    s32 index,
    f32 x,
    f32 y,
    f32 z
) {
    struct Page {
        const unsigned char* data;
        unsigned int range;
        unsigned int flags;
    };
    static const struct {
        unsigned int prefix[6];
        Page pages[5];
    } setupWords = {
        {0x41424300, 0x3fe00000, 0x41400000, 0, 0x43300000, 0x80000000},
        {
            {lbl_2_data_C98, 0x00000000, 0x10800000},
            {lbl_2_data_CAC, 0x00010001, 0x14800000},
            {lbl_2_data_CC4, 0x0002028c, 0x12800000},
            {lbl_2_data_CDC, 0x028c0516, 0x12000000},
            {lbl_2_data_CF4, 0x05160516, 0x11800000}
        }
    };
    float zero = 0.0f;
    float one = 1.0f;
    float referenceSize = 26.0f;
    float negative = -1.0f;
    float depth = 3.0f;
    float two = 2.0f;
    double largePagePair = 2.2250738585072014e-308 * 0.00048828125011368684;
    long double largePagePair2 = 2.2250738585072014e-308L * 0.00048828125011368684L;
    double smallPagePair = 2.2250738585072014e-308 * 0.00024414062505684342;
    long double smallPagePair2 = 2.2250738585072014e-308L * 0.00024414062505684342L;
    float defaultSize = 12.8f;
    float textureScale = 0.1f;
    double conversionBias = 4503599627370496.0;
    char name[32];
    Vec3f scale;
    Vec3f base;
    Vec3f pos;
    Vec2f dims(12.8f, 12.8f);

    char* data = self->data;
    Interface* iface = *(Interface**)(data + 0x157c);
    char* obj = *(char**)(data + 0x114 + (index + 2) * 4);

    iface->apply(iface->resource, *(void**)(obj + 0x10));

    data = self->data;
    Interface* iface2 = *(Interface**)(data + 0x1578);
    char* obj2 = *(char**)(data + 0x114 + (index + 0x28c) * 4);
    char* resource = *(char**)(obj2 + 0x10);

    if (!iface2->resource) {
        u32 value = *reinterpret_cast<const u32*>(resource + 0xe8);
        fn_801B4564(reinterpret_cast<u8*>(iface2), &value);
    }

    iface2->apply(iface2->resource, resource);

    pos.m_x = x;
    pos.m_y = y;
    pos.m_z = z;
    fn_800B6838(obj2, &pos);

    unsigned long* tex;
    unsigned long id = ids[index];
    unsigned int texIndex = manager->getBilTexFileIdx(id);
    tex = (unsigned long*)(self->data + 8) + texIndex;

    if (*tex) {
        manager->getBilTexName(id, name);
        char* res = (char*)fn_8018D3F0(tex, name);
        if (res) {
            dims.m_x = 0.1f * (float)(unsigned long)*(unsigned short*)(res + 0x1c);
            dims.m_y = 0.1f * (float)(unsigned long)*(unsigned short*)(res + 0x1e);
        }
    }

    char* item = (char*)&manager->m_data[id];
    Vec2f factors(*(float*)(item + 0x58), *(float*)(item + 0x5c));

    scale.m_x = dims.m_x * factors.m_x;
    scale.m_y = dims.m_y * factors.m_y;
    scale.m_z = 1.0f;
    fn_800B6E08(obj, &scale);

    base.m_x = 0.0f;
    base.m_y = 0.0f;
    base.m_z = 3.0f;
    Vec2f offset(*(float*)(item + 0x50), *(float*)(item + 0x54));

    pos.m_x = (offset.m_x + base.m_x) + x;
    pos.m_y = (offset.m_y + base.m_y) + y;
    pos.m_z = base.m_z + z;
    fn_800B6838(obj, &pos);
}