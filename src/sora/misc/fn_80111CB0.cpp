#pragma force_active on

#include <types.h>
#include <gr/collision/gr_collision.h>

struct Input {
    u16 table;
    u16 index;
};

struct Output {
    grCollisionLine* entry;
    grCollisionJoint* range;
    grCollision* table;
    u8 flag;
    u8 bit : 1;
    u8 rest : 7;
};

extern "C" void* lbl_805A0360;
extern "C" grCollision* fn_80112DAC(void*, u16);

static inline bool includesLine(const grCollisionJoint* joint, s16 index) {
    const u16* range = (const u16*)joint;
    return range[0] <= (u32)index && (u32)index < range[0] + range[1];
}

extern "C" int fn_80111CB0(const Input* input, Output* output) {
    grCollisionJoint* found;
    grCollision* table;
    grCollisionLine* entry;
    grCollisionJoint* joint;
    u32 offset;
    u16 index;
    int result = 0;

    table = fn_80112DAC(lbl_805A0360, input->table);
    if (table == 0) {
        goto done;
    }

    index = input->index;
    if (index >= (u16)table->m_lineLen) {
        goto done;
    }

    entry = (grCollisionLine*)((u8*)table->m_lines + index * 0x12);
    if (entry == 0) {
        goto done;
    }

    found = (grCollisionJoint*)0;
    offset = 0;
    for (u32 i = 0; i < *(const u16*)&table->m_jointLen; ++i, offset += sizeof(grCollisionJoint)) {
        const u8* base = (const u8*)table->m_joints;
        const u16 first = *(const u16*)(base + offset);
        joint = (grCollisionJoint*)(base + offset);
        bool valid = first <= (u32)(s16)index && (u32)(s16)index < (u32)(first + ((const u16*)joint)[1]);
        if (valid) {
            found = joint;
            break;
        }
    }

    if (found != 0) {
        Output temp;
        result = 1;
        temp.entry = entry;
        temp.range = found;
        temp.table = table;
        temp.flag = 0;
        temp.bit = 0;
        *output = temp;
    }

done:
    if (result == 0) {
        output->entry = 0;
        output->range = 0;
        output->table = 0;
        output->flag = 0;
    }
    return result;
}
