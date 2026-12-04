#pragma force_active on
#include <types.h>
#include <nw4r/ut/ut_ResFontBase.h>
using namespace nw4r::ut;
using namespace nw4r::ut::detail;
extern "C" int fn_8015E410(const void* self, const FontCodeMap* pMap, u16 ch);
extern "C" void fn_8015E4E4(const void* self, Glyph* out, u16 index);
struct FontObject {
    u8 base[0x10];
    void* mResource;
    FontInformation* mFontInfo;
    u16 mCachedCode;
    u16 mCachedIndex;
};
extern "C" void fn_8015E340(FontObject* self, Glyph* pGlyph, u16 ch) {
    u32 index;
    if (ch == self->mCachedCode) {
        index = self->mCachedIndex;
    } else {
        self->mCachedCode = ch;
        const FontCodeMap* pMap = self->mFontInfo->pMap;
        while (pMap != NULL) {
            if (pMap->ccodeBegin <= ch && ch <= pMap->ccodeEnd) {
                index = self->mCachedIndex = fn_8015E410(self, pMap, ch);
                goto tail;
            }
            pMap = pMap->pNext;
        }
        index = self->mCachedIndex = 0xFFFF;
    }
tail:
    fn_8015E4E4(self, pGlyph, (index != 0xFFFF) ? static_cast<u16>(index) : self->mFontInfo->alterCharIndex);
}