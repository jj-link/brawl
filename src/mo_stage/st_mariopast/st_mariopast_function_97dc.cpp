#include <gm/gm_global.h>
#include <it/it_manager.h>
#include <mt/mt_vector.h>
#pragma force_active on
extern float lbl_48_rodata_90;
extern void* lbl_27_bss_5668;
struct Pair { void* p; int n; Pair(void* a, int b) : p(a), n(b) {} };
extern "C" void fn_27_2AA7AC(itManager*, Pair, int, Vec3f*, int, int, int);
struct ArgData { Vec3f pos; char pad[15]; unsigned char kind; };
extern "C" void fn_48_97DC(void*, ArgData* arg) {
    if (g_GameGlobal->m_modeMelee && *(signed char*)((char*)g_GameGlobal->m_modeMelee + 0x16)) {
        Vec3f pos = arg->pos;
        pos.m_y += lbl_48_rodata_90;
        int kind;
        switch (arg->kind) {
        case 4: kind = 1; break;
        case 5: kind = 2; break;
        case 6: kind = 3; break;
        case 8: kind = 4; break;
        case 7: kind = 5; break;
        default: kind = 5; break;
        }
        fn_27_2AA7AC(itManager::getInstance(), Pair(*(void**)((char*)lbl_27_bss_5668 + 0x44), 0), kind, &pos, -1, -1, -1);
    }
}
