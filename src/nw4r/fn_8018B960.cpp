#include <types.h>
#include <revolution/OS/OSFastCast.h>
#include <revolution/TPL/TPL.h>
#pragma force_active on

struct TextureMap {
    void* image;
    void* palette;
    u16 width, height;
    f32 minLod, maxLod;
    s16 lodBias;
    u16 paletteEntries;
    u32 flags;
};

extern "C" {
TextureMap* fn_80189904(void*);
void* fn_8018990C(void*);
void* fn_80189948(void*);
void fn_80189ABC(void*, int, short);
void fn_8018AE64(TextureMap*, TPLPalette*, u32);
void fn_8018AEF4(TextureMap*, const TextureMap&);
u16 fn_8018B110(void*, u16, float);
float fn_8018B1F8(void*, u16, float);
extern float lbl_805A316C;
}

struct AnimationFile {
    char header[0x10];
    s32 contentTableOffset;
};

struct AnimationContent {
    char name[0x14];
    u8 infoCount;
    u8 padding[3];
    s32 infoOffsets[1];
};

struct AnimationInfo {
    s32 kind;
    u8 targetCount;
    u8 padding[3];
    s32 targetOffsets[1];
};

struct AnimationTarget {
    u8 id;
    u8 component;
    u8 type;
    u8 padding;
    u16 keyCount;
    u16 reserved;
    s32 keyOffset;
};

struct AnimationState {
    char padding[0xC];
    char* file;
    float frame;
    s32 palettes;
};

extern "C" void fn_8018B960(void* arg0, s32 arg1, void* arg2) {
    char* content;
    char* info;
    char* target;
    int targetIndex;
    s32* infoOffsets;
    s32* targetOffsets;
    s32 paletteTable;
    int infoIndex;
    char* self = (char*)arg0;
    char* file = ((AnimationState*)self)->file;
    content = file + *(s32*)(file + ((AnimationFile*)file)->contentTableOffset + arg1 * 4);
    float roundingBias = lbl_805A316C;
    infoOffsets = ((AnimationContent*)content)->infoOffsets;
    infoIndex = 0;
    while (infoIndex < ((AnimationContent*)content)->infoCount) {
        info = content + *infoOffsets;
        targetOffsets = ((AnimationInfo*)info)->targetOffsets;
        switch (((AnimationInfo*)info)->kind) {
        case 0x524C4D43: {
            float frame = ((AnimationState*)self)->frame;
            for (targetIndex = 0; targetIndex < ((AnimationInfo*)info)->targetCount; targetIndex++) {
                char* target = info + targetOffsets[targetIndex];
                float value = fn_8018B1F8(target + ((AnimationTarget*)target)->keyOffset, ((AnimationTarget*)target)->keyCount, frame);
                s16 s = __OSf32tos16(value + roundingBias);
                s16 c = -0x400;
                if (s >= -0x400) {
                    c = s;
                }
                fn_80189ABC(arg2, ((AnimationTarget*)target)->component, (c <= 0x3FF ? c : (s16)0x3FF));
            }
            break;
        }
        case 0x524C5453: {
            float frame = ((AnimationState*)self)->frame;
            int component;
            for (targetIndex = 0; targetIndex < ((AnimationInfo*)info)->targetCount; targetIndex++) {
                char* target = info + targetOffsets[targetIndex];
                if (((AnimationTarget*)target)->id < ((*(u32*)((char*)arg2 + 0x38) >> 24) & 0xF)) {
                    float value = fn_8018B1F8(target + ((AnimationTarget*)target)->keyOffset, ((AnimationTarget*)target)->keyCount, frame);
                    component = ((AnimationTarget*)target)->component;
                    u8 slot = ((AnimationTarget*)target)->id;
                    float* transform = (float*)((char*)fn_8018990C(arg2) + slot * 0x14);
                    transform[component] = value;
                }
            }
            break;
        }
        case 0x524C5450: {
            paletteTable = ((AnimationState*)self)->palettes;
            if (paletteTable != 0) {
                float frame = ((AnimationState*)self)->frame;
                for (targetIndex = 0; targetIndex < ((AnimationInfo*)info)->targetCount; targetIndex++) {
                    target = info + targetOffsets[targetIndex];
                    if (((AnimationTarget*)target)->id < (*(u32*)((char*)arg2 + 0x3C) >> 28) && ((AnimationTarget*)target)->component == 0) {
                        TextureMap map;
                        u16 paletteIndex = fn_8018B110(target + ((AnimationTarget*)target)->keyOffset, ((AnimationTarget*)target)->keyCount, frame);
                        fn_8018AE64(&map, *(TPLPalette**)(paletteTable + ((u32)paletteIndex << 2)), 0);
                        map.flags &= 0xFFFEFFFF;
                        map.flags &= 0xFFFF9FFF;
                        u8 slot = ((AnimationTarget*)target)->id;
                        fn_8018AEF4(fn_80189904(arg2) + slot, map);
                    }
                }
            }
            break;
        }
        case 0x524C494D: {
            float frame = ((AnimationState*)self)->frame;
            for (targetIndex = 0; targetIndex < ((AnimationInfo*)info)->targetCount; targetIndex++) {
                target = info + targetOffsets[targetIndex];
                if (((AnimationTarget*)target)->id < ((*(u32*)((char*)arg2 + 0x38) >> 18) & 3)) {
                    float value = fn_8018B1F8(target + ((AnimationTarget*)target)->keyOffset, ((AnimationTarget*)target)->keyCount, frame);
                    paletteTable = ((AnimationTarget*)target)->component;
                    u8 slot = ((AnimationTarget*)target)->id;
                    float* transform = (float*)((char*)fn_80189948(arg2) + slot * 0x14);
                    transform[paletteTable] = value;
                }
            }
            break;
        }
        }
        infoOffsets++;
        infoIndex++;
    }
}
