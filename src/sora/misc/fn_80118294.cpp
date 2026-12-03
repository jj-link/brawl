#include <types.h>
#pragma force_active on
struct V2 { float x, y; };
union Rect { struct { float x, y, right, bottom; }; u32 w[4]; };
struct Words { u32 a[4]; };
struct Data { Rect rect; char pad10[2]; u8 byte12; u8 bit13 : 1; u8 rest13 : 7; u32 word14; };
struct Source { char pad[0x6e]; u8 byte6e; char pad6f[4]; u8 rest73a : 6; u8 bit73 : 1; u8 rest73b : 1; char pad74[0xc]; u32 word80; };
struct Obj { char pad[0xc]; u8 flags; char pad0d[7]; u16 value; char pad16[2]; Source* source; Data* data; };
extern "C" void fn_80116F74(Data*);
extern "C" void fn_8011728C(Data*, u16, int);
extern "C" void fn_80118294(Obj* obj, Rect* __restrict rect) {
    u8 flags = obj->flags;
    int changed = 0;
    Data* data = obj->data;
    if (((flags >> 5) & 1) || ((flags >> 4) & 1)) {
        changed = 1;
        obj->flags &= ~0x30;
    } else if (!(rect->right <= data->rect.right && rect->bottom <= data->rect.bottom && rect->x >= data->rect.x && rect->y >= data->rect.y)) {
        changed = 1;
    }
    if (changed) {
        fn_80116F74(data);
        data->rect = *rect;
        Data* out = obj->data;
        out->byte12 = obj->source->byte6e;
        out->word14 = obj->source->word80;
        out->bit13 = obj->source->bit73;
        fn_8011728C(out, obj->value, 0);
    }
}