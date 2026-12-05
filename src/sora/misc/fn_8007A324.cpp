#include <types.h>
#include <gf/gf_heap_manager.h>
#include <snd/snd_system.h>
#include <revolution/OS/OSMutex.h>
#pragma force_active on

extern "C" int fn_8007AC18(sndHeapSys*);
extern "C" void fn_801CA8F0(void*, void*, u32);
extern "C" u32 fn_801BFF28(const u32*);

extern "C" int fn_8007A324(sndHeapSys* o, int type, SndGroupID id, u32 size) {
    int result = type;

    switch (type) {
    case 3:
        result = 28;
        switch (static_cast<int>(id)) {
        case Snd_Group_Copy_Captain:
        case Snd_Group_Copy_Dedede:
        case Snd_Group_Copy_Diddy:
        case Snd_Group_Copy_Donkey:
        case Snd_Group_Copy_Falco:
        case Snd_Group_Copy_Fox:
        case Snd_Group_Copy_GameWatch:
        case Snd_Group_Copy_Ganon:
        case Snd_Group_Copy_IceClimber:
        case Snd_Group_Copy_Ike:
        case Snd_Group_Copy_Koopa:
        case Snd_Group_Copy_Link:
        case Snd_Group_Copy_Lucario:
        case Snd_Group_Copy_Lucas:
        case Snd_Group_Copy_Luigi:
        case Snd_Group_Copy_Mario:
        case Snd_Group_Copy_Marth:
        case Snd_Group_Copy_MetaKnight:
        case Snd_Group_Copy_Ness:
        case Snd_Group_Copy_Peach:
        case Snd_Group_Copy_Pikachu:
        case Snd_Group_Copy_Pikmin:
        case Snd_Group_Copy_Pit:
        case Snd_Group_Copy_3Set:
        case Snd_Group_Copy_Purin:
        case Snd_Group_Copy_Robot:
        case Snd_Group_Copy_Sheik:
        case Snd_Group_Copy_Snake:
        case Snd_Group_Copy_Sonic:
        case Snd_Group_Copy_SZeroSuit:
        case Snd_Group_Copy_ToonLink:
        case Snd_Group_Copy_WarioMan:
        case Snd_Group_Copy_Wolf:
        case Snd_Group_Copy_Yoshi:
            if (o->m_heapCurrSizeArr[8] == 0 && o->m_heapMaxSizeArr[8] >= size) {
                o->m_heapCurrSizeArr[8] = size;
                return 8;
            }
            if (o->m_heapCurrSizeArr[9] == 0 && o->m_heapMaxSizeArr[9] >= size) {
                o->m_heapCurrSizeArr[9] = size;
                return 9;
            }
            if (o->m_heapCurrSizeArr[10] == 0 && o->m_heapMaxSizeArr[10] >= size) {
                o->m_heapCurrSizeArr[10] = size;
                return 10;
            }
            goto Done;
        default:
            break;
        }
        result = fn_8007AC18(o);
        if (static_cast<u32>(id) == Snd_Group_Fighter_Kirby && result != 28) {
            reinterpret_cast<int*>(o->_468)[0] = result;
        }
        break;

    case 12:
    case 22:
        {
        int cached = reinterpret_cast<int*>(o->_468)[1];
        if (cached == 28) {
            result = fn_8007AC18(o);
            if (result != 28) {
                reinterpret_cast<int*>(o->_468)[1] = result;
            }
        } else if (o->m_heapMaxSizeArr[cached] >= size + o->m_heapCurrSizeArr[cached]) {
            result = cached;
        } else {
            cached = reinterpret_cast<int*>(o->_468)[2];
            if (cached == 28) {
                result = fn_8007AC18(o);
                if (result != 28) {
                    reinterpret_cast<int*>(o->_468)[2] = result;
                }
            } else if (o->m_heapMaxSizeArr[cached] >= size + o->m_heapCurrSizeArr[cached]) {
                result = cached;
            } else {
                result = 28;
            }
        }
        break;
        }

    case 23:
        result = 2;
        break;

    case 24:
        result = 1;
        break;

    case 25:
        result = 1;
        break;

    case 11: {
        void* buffer = gfHeapManager::alloc(Heaps::MenuResource, 0x100000);
        o->m_heapAddresses[11] = static_cast<nw4r::snd::SoundHeap*>(buffer);
        fn_801CA8F0(&o->m_heapArr[11], buffer, 0x100000);
        u8* heap = reinterpret_cast<u8*>(&o->m_heapArr[11]);
        OSMutex* mutex = reinterpret_cast<OSMutex*>(heap + 4);
        OSLockMutex(mutex);
        u32 value = fn_801BFF28(reinterpret_cast<const u32*>(heap + 0x1c));
        OSUnlockMutex(mutex);
        o->m_heapMaxSizeArr[11] = value;
        break;
    }

    case 26:
        result = 1;
        break;

    case 27:
        if (static_cast<u32>(id) == Snd_Group_Copy_All ||
            (static_cast<u32>(id) >= Snd_Group_Stage_Crayon &&
             static_cast<u32>(id) <= Snd_Group_Stage_Onett)) {
            result = 1;
        } else {
            for (int i = 3; i <= 6; ++i) {
                if (o->m_heapMaxSizeArr[i] >= size + o->m_heapCurrSizeArr[i]) {
                    result = i;
                    break;
                }
            }
        }
        break;
    }

Done:
    if (result >= 12) {
        return 28;
    }

    if (o->m_heapMaxSizeArr[result] >= size + o->m_heapCurrSizeArr[result]) {
        o->m_heapCurrSizeArr[result] = size + o->m_heapCurrSizeArr[result];
    } else {
        result = 28;
    }
    return result;
}
