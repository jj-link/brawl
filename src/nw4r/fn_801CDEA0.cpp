#include <types.h>
#include <nw4r/snd/snd_StrmPlayer.h>
#include <nw4r/ut.h>
#include <revolution/OS.h>
#include <string.h>
#pragma force_active on

extern "C" {
extern u8 lbl_804D9060[0x4020] ALIGN(32);
extern OSMutex lbl_804DD080;
extern nw4r::ut::detail::RuntimeTypeInfo lbl_805A0488;
void fn_801D76BC(void* buffer, u32 size);
}

class Object_vptr_0 {
public:
    virtual const nw4r::ut::detail::RuntimeTypeInfo* slot0() const;
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
};

static inline nw4r::ut::DvdFileStream* DynamicCastToDvd(nw4r::ut::FileStream* pPtr) {
    const nw4r::ut::detail::RuntimeTypeInfo* pDerivedTypeInfo = &lbl_805A0488;
    if (((Object_vptr_0*)pPtr)->slot0()->IsDerivedFrom(pDerivedTypeInfo)) {
        return (nw4r::ut::DvdFileStream*)pPtr;
    }
    return NULL;
}


union BlockSizeBits {
    u32 value;
    struct {
        u32 high : 27;
        u32 low : 5;
    } bits;
};

static inline u32 AlignBlockSize(u32 size) {
    BlockSizeBits bits;
    bits.value = size + 31;
    return bits.bits.high << 5;
}


static inline void SaveLoopContext(char* p, const u16* predScale, int channels) {
    for (int j = 0; j < channels && j < 2; j++) {
        *(u16*)(p + (u32)j * 2 + 0x83C) = *(u16*)((u32)predScale + (u32)j * 2);
    }
    *(bool*)(p + 0xC4) = true;
}

union AddressBits {
    u32 value;
    u32 field : 32;
};

static inline const void* ChannelAddress59(const u8* p, u32 i) {
    return p + i;
}

static inline const void* ChannelAddress145(const u8* p, u32 i) {
    return i + p;
}

static inline const void* ChannelAddress232(const u8* p, u32 i) {
    return (const u8*)((u32)p + i);
}

static inline const void* ChannelAddress337(const u8* p, u32 i) {
    return (const u8*)(i + (u32)p);
}

static inline const void* ChannelAddress442(u32 i, const u8* p) {
    return p + i;
}

static inline const void* ChannelAddress529(u32 i, const u8* p) {
    return i + p;
}

static inline const void* ChannelAddress616(u32 i, const u8* p) {
    return (const u8*)((u32)p + i);
}

static inline const void* ChannelAddress721(u32 i, const u8* p) {
    return (const u8*)(i + (u32)p);
}

static inline const void* ChannelAddress826(u32 i, u32 p) {
    return (const u8*)(p + i);
}

static inline const void* ChannelAddress920(u32 i, u32 p) {
    return (const u8*)(i + p);
}

static inline const void* ChannelAddress1014(u32 i, u32 p) {
    return p + (const u8*)i;
}

static inline const void* ChannelAddress1107(u32 i, u32 p) {
    return (const u8*)p + i;
}

static inline const void* ChannelAddress1200(u32 i, u32 p) {
    return (const u8*)i + p;
}

static inline const void* ChannelAddress1293(s32 i, s32 p) {
    return (const u8*)(p + i);
}

static inline const void* ChannelAddress1388(s32 i, s32 p) {
    return (const u8*)(i + p);
}

static inline const void* ChannelAddress1483(s32 i, s32 p) {
    return p + (const u8*)i;
}

static inline const void* ChannelAddress1576(s32 i, s32 p) {
    return (const u8*)p + i;
}

static inline const void* ChannelAddress1669(s32 i, s32 p) {
    return (const u8*)i + p;
}

static inline const void* ChannelAddress1762(const u8* p, u32 i) {
    return (const u8*)(u32)((u64)(u32)p + i);
}

static inline const void* ChannelAddress1878(const u8* p, u32 i) {
    return (const u8*)(u32)((u64)i + (u32)p);
}

static inline const void* ChannelAddress1994(const u8* p, u32 i) {
    return (const u8*)(~(~i - (u32)p));
}

static inline const void* ChannelAddress2104(const u8* p, u32 i) {
    return (const u8*)(~(~(u32)p - i));
}

static inline const void* ChannelAddress2214(const u8* p, u32 i) {
    AddressBits bits;
    bits.value = i;
    return (const u8*)(bits.field + (u32)p);
}

static inline const void* ChannelAddress2371(const u8* p, u32 i) {
    AddressBits bits;
    bits.value = i;
    return (const u8*)((u32)p + bits.field);
}

static inline const void* ChannelAddress2528(const u8* p, u32 i) {
    AddressBits bits;
    bits.value = (u32)p;
    return (const u8*)(i + bits.field);
}

static inline const void* ChannelAddress2685(const u8* p, u32 i) {
    AddressBits bits;
    bits.value = (u32)p;
    return (const u8*)(bits.field + i);
}

extern "C" bool fn_801CDEA0(void* self, nw4r::ut::FileStream* pFileStream, int offset, u32 size, u32 blockSize, int blockIndex, bool needUpdateAdpcmLoop) {
    char* p = (char*)self;
    nw4r::ut::DvdFileStream* pDvd = DynamicCastToDvd(pFileStream);
    if (pDvd != NULL) {
        pDvd->SetPriority(1);
    }

    OSMutex* pMutex = &lbl_804DD080;
    OSLockMutex(pMutex);
    fn_801D76BC(lbl_804D9060, size);
    pFileStream->Seek(offset, nw4r::ut::FileStream::SEEK_ORIGIN_BEG);
    s32 bytesRead = pFileStream->Read(lbl_804D9060, size);
    if (bytesRead != size) {
        OSUnlockMutex(pMutex);
        return false;
    }

    int i = 0;
    u16 predScale[2];
    u32 alignedSize = (blockSize + 0x1F) & ~0x1F;
    while (i < *(s32*)(p + 0x7C4)) {
        if (needUpdateAdpcmLoop) {
            *(u16*)((u32)predScale + (u32)i * 2) = *((u8*)(*(u16*)(p + 0x88) + i * AlignBlockSize(blockSize)) + (u32)lbl_804D9060);
        }
        u32 channelOffset = i * alignedSize;
        u32 headerOffset = *(u16*)(p + 0x88);
        void* dstBase = *(void**)(p + i * 0x38 + 0x7CC);
        s32 dstOffset = *(s32*)(p + 0xD4) * blockIndex;
        void* dst = nw4r::ut::AddOffsetToPtr(dstBase, dstOffset);
        const void* src = ChannelAddress59(lbl_804D9060, headerOffset + channelOffset);
        memcpy(dst, src, alignedSize);
        DCFlushRange(dst, alignedSize);
        ++i;
    }

    if (needUpdateAdpcmLoop && *(u8*)(p + 0x80) == 2) {
        SaveLoopContext(p, predScale, *(s32*)(p + 0x7C4));
    }

    if (!*(bool*)(p + 0xBB)) {
        s32 cnt = *(s32*)(p + 0xCC) - 1;
        *(s32*)(p + 0xCC) = cnt;
        if (cnt == 0) {
            *(bool*)(p + 0xBB) = true;
        }
    }

    OSUnlockMutex(pMutex);
    return true;
}
