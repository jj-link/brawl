#pragma force_active on
#include <gr/gr_madein.h>
#include <ft/ft_manager.h>
#pragma scheduling on
#pragma schedule_prologue on

void grMadein::onDamage(int, soDamage* damage, soDamageAttackerInfo* __restrict info) {
    grMadein* self = this;
    soDamage* d = damage;
    if (info->m_indirectSoKind == 0) {
        int playerNo = ftManager::getInstance()->getPlayerNo(info->m_indirectEntryId);
        if (playerNo != -1) {
            float b, a, z, y, x, side, amount;
            HitPointInfo* hit = self->m_hitPointInfo;
            amount = d->m_damageAdd;
            hit->m_lastPlayerHit = playerNo;
            side = *(float*)((char*)d + 0x7c);
            hit = self->m_hitPointInfo;
            x = *(float*)((char*)d + 0x80);
            hit->m_lastDamageTaken = amount;
            y = *(float*)((char*)d + 0x84);
            hit = self->m_hitPointInfo;
            z = *(float*)((char*)d + 0x88);
            hit->m_lastSide = side;
            a = *(float*)((char*)d + 0x8c);
            hit = self->m_hitPointInfo;
            b = *(float*)((char*)d + 0x90);
            *(float*)((char*)hit + 0x18) = x;
            *(float*)((char*)hit + 0x1c) = y;
            *(float*)((char*)hit + 0x20) = z;
            hit = self->m_hitPointInfo;
            *(float*)((char*)hit + 0x30) = a;
            *(float*)((char*)hit + 0x34) = b;
            self->m_isHit = true;
        }
    }
}
