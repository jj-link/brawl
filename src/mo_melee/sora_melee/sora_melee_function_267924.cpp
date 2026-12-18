#pragma force_active on
#include <types.h>
#include <gr/gr_yakumono.h>
#include <so/collision/so_collision_attack_part.h>

bool grYakumono::isEnableAttackPersonAttacked(u32 attack, u32 target, u32 details)
{
    s32 state = *reinterpret_cast<const s32*>(target + 8);
    u8 flags = *reinterpret_cast<const u8*>(details + 0x1d);

    switch (state) {
    case 0:
        if (flags & 1) return false;
        break;
    case 2:
        if (((*reinterpret_cast<const s32*>(attack + 0x74) >> 15) & 1) == 0 && (flags & 8)) return false;
        break;
    case 1:
        if (flags & 2) return false;
        break;
    case 3:
        if (flags & 4) return false;
        break;
    default:
        break;
    }

    u32 attackAttribute = *reinterpret_cast<const u32*>(attack + 0x6c) & 0x1f;
    u32 targetAttribute = *reinterpret_cast<const u8*>(details + 0x1e);
    union Attributes {
        unsigned long long value;
        u32 words[2];
    };
    Attributes attributes;
    attributes.value = attackAttribute | (static_cast<unsigned long long>(targetAttribute) << 32);
    return isEnableAttackAttribute(reinterpret_cast<u32>(&attributes.words[1]), reinterpret_cast<u32>(&attributes.words[0]));
}
