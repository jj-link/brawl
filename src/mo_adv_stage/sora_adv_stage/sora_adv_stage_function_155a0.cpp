#pragma force_active on
#include <types.h>
#include <em/em_manager.h>
#include <em/em_external_value_accesser.h>
#include <em/enemy.h>
#include <nw4r/g3d/g3d_resfile.h>

using nw4r::g3d::ResFile;
using nw4r::g3d::ResFileData;

extern "C" emManager* lbl_41_bss_30;
extern "C" bool fn_8018E374(const ResFile*);

struct State {
    int value;
    float hp;
    float maxHp;
    int name;
    u32 resource;
    bool active;
    u8 flag;
    u8 pad[2];
    ResFileData* face;

    State(int id, u32 index, int value, const State* previous);
};

inline State::State(int id, u32 index, int value, const State* previous) {
    Enemy* enemy = 0;
    if (lbl_41_bss_30)
        enemy = emManager::getInstance()->getEnemyPtrFromId(id);
    this->resource = 0;
    this->active = 0;
    this->flag = 0;
    this->face = 0;
    if (enemy) {
        this->value = value;
        this->hp = emExternalValueAccesser::getHp(enemy, index);
        this->maxHp = emExternalValueAccesser::getMaxHp(enemy, index);
        this->name = emExternalValueAccesser::getNameMsgId(enemy, index);
        ResFileData* face = emExternalValueAccesser::getFaceTexPtr(enemy, index);
        this->face = face;
        this->resource = previous->resource;
        this->active = true;
        if (face != previous->face) {
            ResFile file(face);
            fn_8018E374(&file);
            this->resource = (u32)file.ptr();
        }
    }
}

extern "C" State fn_40_155A0(void* unused, int id, u32 index, int value, const State* previous) {
    return State(id, index, value, previous);
}