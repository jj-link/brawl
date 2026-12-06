#include <types.h>
#include <string.h>
#include <nw4r/ut/ut_Color.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void* slot1(u32, const void*, void*);
};

extern "C" {
void fn_801845C8(void*);
void __dt__Q34nw4r2ut5ColorFv(void*, int);
void __construct_array(void*, void (*)(void*), void (*)(void*, int), unsigned long, int);
void fn_80189198(void*, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8);
void fn_8018AE64(void*, void*, int);
void fn_8018AEF4(void*, const void*);
}
extern void* lbl_80465978[];
extern const GXColorS10 lbl_805A5130;
extern f32 lbl_805A3118;

struct Link { void* prev; void* next; };
struct TexBits { u32 top:9; u32 a:3; u32 b:3; u32 c:6; u32 rest:11; };
struct TextureInfo {
    u32 data, palette;
    u16 width, height;
    f32 scaleS, scaleT;
    u16 value14, value16;
    union {
        TexBits flags;
        struct {
            u32 format : 5;
            u32 wrapS : 2;
            u32 wrapT : 2;
            u32 filtering : 6;
            u32 mipmap : 1;
            u32 biasClamp : 1;
            u32 anisotropy : 2;
            u32 remainder : 13;
        } modes;
    };
};
inline void SetWrapMode(TextureInfo* t, u8 s, u8 w) {
    t->modes.wrapS = s;
    t->modes.wrapT = w;
}
struct FloatRecord { f32 a,b,c,d,e; };
struct ByteRecord { u8 a,b,c,d; };
struct IndirectRecord { nw4r::math::VEC2 t; f32 r; nw4r::math::VEC2 s; };
struct StageRecord { u8 a,b,c,d,e,f,g,h,i,j,k,l,m,n,o,p; };
struct GXBits {
    u32 texMap : 4, texSRT : 4, texCoordGen : 4, indSRT : 2, indStage : 3, tevSwap : 1, tevStage : 5;
    u32 chanCtrl : 1, matCol : 1, alpComp : 1, blendMode : 1, rest : 5;
};
struct Material {
    void** vtable;
    u32 field04;
    Link link;
    GXColorS10 colors[3];
    nw4r::ut::Color colorWords[4];
    union {
        u32 capacity;
        GXBits cap;
    };
    union {
        u32 counts;
        struct {
            u32 textures : 4;
            u32 transforms : 4;
            u32 texgens : 4;
            u32 indirectTransforms : 2;
            u32 indirectStages : 3;
            u32 channelControl : 1;
            u32 stages : 5;
            u32 remainder : 9;
        } active;
    };
    u8* storage;
    char name[20];
    u8 field58,field59;

    u32 texSrtOff() { return cap.texMap * 28UL; }
    u32 coordOff() { return texSrtOff() + cap.texSRT * 20UL; }
    u32 chanOff() { return coordOff() + cap.texCoordGen * 4UL; }
    u32 matColOff() { return chanOff() + cap.chanCtrl * 4UL; }
    u32 swapOff() { return matColOff() + cap.matCol * 4UL; }
    u32 alpOff() { return swapOff() + cap.tevSwap * 4UL; }
    u32 blendOff() { return alpOff() + cap.alpComp * 4UL; }
    u32 indStageOff() { return blendOff() + cap.blendMode * 4UL; }
    u32 indSrtOff() { return indStageOff() + cap.indStage * 4UL; }
    u32 tevStageOff() { return indSrtOff() + cap.indSRT * 20UL; }
    TextureInfo* GetTexMapAry() { return (TextureInfo*)storage; }
    ByteRecord* GetChanCtrlAry() { return (ByteRecord*)(storage + chanOff()); }
    ByteRecord* GetMatColAry() { return (ByteRecord*)(storage + matColOff()); }
    ByteRecord* GetTevSwapAry() { return (ByteRecord*)(storage + swapOff()); }
    ByteRecord* GetAlpCompAry() { return (ByteRecord*)(storage + alpOff()); }
    ByteRecord* GetBlendModeAry() { return (ByteRecord*)(storage + blendOff()); }
    ByteRecord* GetIndStageAry() { return (ByteRecord*)(storage + indStageOff()); }
    IndirectRecord* GetIndSRTAry() { return (IndirectRecord*)(storage + indSrtOff()); }
    StageRecord* GetTevStageAry() { return (StageRecord*)(storage + tevStageOff()); }
};
union ResourceFlags {
    u32 raw;
    struct {
        u32 reserved : 4;
        u32 swap : 1;
        u32 unused : 1;
        u32 material : 1;
        u32 blend : 1;
        u32 alpha : 1;
        u32 stages : 5;
        u32 colors : 3;
        u32 indirect : 2;
        u32 channel : 1;
        u32 texgens : 4;
        u32 transforms : 4;
        u32 textures : 4;
    } counts;
};
struct ResourceMaterial {
    char name[20];
    s16 colors[12];
    u32 colorWords[4];
    ResourceFlags flags;
};
struct ColorBlock { s16 a,b,c,d,e,f,g,h,i,j,k,l; u32 m,n,o,p; };
struct TextureRecord { u16 index; u8 wrapS,wrapT; };
struct ResourceContext {
    u8* resource;
    u8 padding[8];
    Object_vptr_0* accessor;
};
inline void setTextureCount(Material* self, u8 n) {
    if (n) {
        u32 old = self->counts >> 28;
        TextureInfo* p = (TextureInfo*)self->storage + old;
        f32 z = lbl_805A3118;
        for (u32 i=old; i<n; ++i) {
            if (p) {
                TexBits b;
                p->data=0; p->width=0; p->height=0;
                b=p->flags;
                p->scaleS=z;
                b.top=0; b.a=1; b.b=1; b.c=0;
                p->scaleT=z; p->value14=0; p->palette=0;
                p->flags=b; p->value16=0;
            }
            ++p;
        }
        self->active.textures = n;
    }
}
inline void setGenCount(Material* self, ByteRecord* gens, u8 n) {
    if(n) {
        u32 old=(self->counts>>20)&15;
        ByteRecord* p = gens + old;
        for(u32 i=old;i<n;++i) {
            if(p) {p->d=0;p->a=1;p->b=4;p->c=60;}
            ++p;
        }
        self->active.texgens = n;
    }
}
inline void setColorCount(Material* self,u8 n) {
    if(n) {
        u32 old=(self->counts>>15)&7;
        ByteRecord* p=self->GetIndStageAry()+old;
        for(u32 i=old;i<n;++i) {
            if(p) {p->a=0;p->b=0;p->c=0;p->d=0;}
            ++p;
        }
        self->active.indirectStages = n;
    }
}
inline void setStageCount(Material* self,u8 n) {
    if(n) {
        u32 old=(self->counts>>9)&31;
        StageRecord* p=self->GetTevStageAry()+old;
        for(u32 i=old;i<n;++i) {
            if(p) {
                p->a=255;p->b=4;p->c=255;p->d=0;p->e=255;p->f=175;
                p->i=119;p->j=87;p->g=0;p->h=97;p->k=0;p->l=129;
                p->m=0;p->n=0;p->o=0;p->p=0;
            }
            ++p;
        }
        self->active.stages = n;
    }
}

extern "C" Material* fn_801880B0(Material* self,const ResourceMaterial* resource,ResourceContext* context) {
    Link* sentinel = &self->link;
    self->link.prev = 0;
    self->link.next = 0;
    self->vtable = lbl_80465978;
    self->field04 = 0;
    sentinel->prev = sentinel;
    sentinel->next = sentinel;
    __construct_array(self->colorWords,fn_801845C8,__dt__Q34nw4r2ut5ColorFv,4,4);
    self->colors[0] = lbl_805A5130;
    for (int i = 1; i < 3; ++i) {
        self->colors[i].r = 255;
        self->colors[i].g = 255;
        self->colors[i].b = 255;
        self->colors[i].a = 255;
    }
    { GXBits* b = &self->cap; b->texMap = 0; b->texSRT = 0; b->texCoordGen = 0; b->indSRT = 0; b->indStage = 0; b->tevSwap = 0; b->tevStage = 0; b->chanCtrl = 0; b->matCol = 0; b->alpComp = 0; b->blendMode = 0; }
    { GXBits* b = (GXBits*)&self->counts; b->texMap = 0; b->texSRT = 0; b->texCoordGen = 0; b->indSRT = 0; b->indStage = 0; b->tevSwap = 0; b->tevStage = 0; b->chanCtrl = 0; b->matCol = 0; b->alpComp = 0; b->blendMode = 0; }
    self->field59=0;
    self->storage=0;
    strncpy(self->name,resource->name,20);
    self->field58=0;
    *(ColorBlock*)self->colors = *(const ColorBlock*)resource->colors;

    u8 stageCount, colorCount, transformCount, indirectCount, texgenCount, hasChannel;
    const TextureRecord* tex;
    u32 off;
    u32 offset;
    const TextureRecord* textures;
    const FloatRecord* transforms;
    const ByteRecord* texgens;
    u8 textureCount;
    const ResourceFlags flags = resource->flags;
    textureCount = 8;
    textures=(const TextureRecord*)((const u8*)resource+0x40);
    offset = 0x40 + flags.counts.textures * 4;
    transforms = (const FloatRecord*)((const u8*)resource + offset);
    offset += flags.counts.transforms * 20;
    texgens = (const ByteRecord*)((const u8*)resource + offset);
    offset += flags.counts.texgens * 4;

    if (flags.counts.textures <= 8UL) {
        textureCount = flags.counts.textures;
    }
    transformCount = 10;
    if (flags.counts.transforms <= 10UL) {
        transformCount = flags.counts.transforms;
    }
    texgenCount = 8;
    if (flags.counts.texgens <= 8UL) {
        texgenCount = flags.counts.texgens;
    }
    bool hasAlpha, hasBlend, hasMaterialColor, hasSwap;
    hasMaterialColor = (u8)flags.counts.material != 0;
    hasSwap = (u8)flags.counts.swap != 0;
    hasChannel = (flags.raw & 0x1000) != 0;
    hasAlpha = (flags.raw & 0x800000) != 0;
    hasBlend = (flags.raw & 0x1000000) != 0;
    indirectCount = 3;
    if (flags.counts.indirect <= 3UL) {
        indirectCount = flags.counts.indirect;
    }
    colorCount = 4;
    if (flags.counts.colors <= 4UL) {
        colorCount = flags.counts.colors;
    }
    stageCount = 16;
    if (flags.counts.stages <= 16UL) {
        stageCount = flags.counts.stages;
    }

    fn_80189198(self,textureCount,transformCount,texgenCount,stageCount,hasChannel,colorCount,indirectCount,hasMaterialColor,hasSwap,hasAlpha,hasBlend);
    if(self->storage) {
        setTextureCount(self,textureCount);
        if(textureCount) {
            u8* table=context->resource+12;
            TextureInfo* entries=(TextureInfo*)self->storage;
            for (u8 i = 0; i < (self->counts >> 28); ++i) {
                tex = &textures[i];
                TextureInfo temporary;
                fn_8018AE64(&temporary, context->accessor->slot1(0x74696d67, table + *(u32*)(table + tex->index * 8), 0), 0);
                temporary.modes.mipmap = 0;
                temporary.modes.anisotropy = 0;
                off = i * sizeof(TextureInfo);
                fn_8018AEF4((u8*)self->storage + off, &temporary);
                SetWrapMode((TextureInfo*)((u8*)entries + off), tex->wrapS, tex->wrapT);
            }
        }
        FloatRecord* out=(FloatRecord*)(self->storage+(self->capacity>>28)*28);
        for(int i=0;i<transformCount;++i) {out[i]=transforms[i];}
        u32 capacity = self->capacity;
        ByteRecord* gens = (ByteRecord*)(self->storage + ((capacity >> 24) & 15) * 20
                                        + (capacity >> 28) * 28);
        setGenCount(self, gens, texgenCount);
        for(u32 i=0;i<((self->counts>>20)&15);++i) {*gens++=*texgens++;}
        const u8* source=(const u8*)resource;
        if (hasMaterialColor) {
            *self->GetChanCtrlAry() = *(const ByteRecord*)(source + offset);
            offset += 4;
        }
        if(hasSwap) {
            *self->GetMatColAry() = *(const ByteRecord*)(source + offset);
            offset+=4;
        }
        if(hasChannel) {
            *self->GetTevSwapAry() = *(const ByteRecord*)(source + offset);
            offset+=4;
        }
        if(indirectCount) {
            IndirectRecord* dst=self->GetIndSRTAry();
            const IndirectRecord* src=(const IndirectRecord*)(source+offset);
            for(int i=0;i<indirectCount;++i) {dst[i]=src[i];}
        }
        offset+=resource->flags.counts.indirect * 20;
        if(colorCount) {
            setColorCount(self,colorCount);
            ByteRecord* dst=self->GetIndStageAry();
            const ByteRecord* src=(const ByteRecord*)(source+offset);
            for(int i=0;i<colorCount;++i) dst[i]=src[i];
        }
        offset+=resource->flags.counts.colors * 4;
        if(stageCount) {
            setStageCount(self,stageCount);
            StageRecord* dst=self->GetTevStageAry();
            const StageRecord* src=(const StageRecord*)(source+offset);
            for(int i=0;i<stageCount;++i) {dst[i]=src[i];}
        }
        offset+=resource->flags.counts.stages * 16;
        if(hasAlpha) {
            *self->GetAlpCompAry() = *(const ByteRecord*)(source + offset);
            offset+=4;
        }
        if(hasBlend) {
            *self->GetBlendModeAry() = *(const ByteRecord*)(source + offset);
        }
    }
    return self;
}
