#include <types.h>
#include <so/so_module_accesser.h>
#pragma force_active on

struct SonicInitializeFlags {
    unsigned char first : 1, second : 1, third : 1, fourth : 1;
    unsigned char fifth : 1, sixth : 1, seventh : 1, eighth : 1;
    unsigned char ninth : 1, tenth : 1, reserved : 6;
};

struct SonicInitializeParam {
    int resource;
    int team, teamOwner, teamAnother;
    int index, owner;
    int reserved0, reserved1;
    Vec3f position;
    float facing;
    int parameter, variant, situation, status, reserved2, motion, reserved3;
    SonicInitializeFlags flags;
};

struct SonicEffectEntry {
    int id;
    Vec3f position;
    float scale;
};

struct SonicEffectList {
    SonicEffectEntry* entries;
    u32 count;
};

struct SonicFighter {
    unsigned char prefix[0x60];
    soModuleAccesser* accesser;
};

extern "C" {
void fn_27_1D8370(void*, const SonicInitializeParam*);
Vec3f* fn_123_12FF0(Vec3f*, float, float, float);
int fn_123_17070(int);
extern const float lbl_123_rodata_88;

void fn_123_16960(SonicFighter* self, int resource, int team, int parameter,
                  const Vec2f* position, float facing, int mode,
                  SonicEffectList* list)
{
    u32 i;
    SonicInitializeParam initialize;
    Vec3f start;
    fn_123_12FF0(&start, position->m_x, position->m_y, lbl_123_rodata_88);
    initialize.resource = resource;
    initialize.team = team;
    initialize.teamOwner = team;
    initialize.teamAnother = team;
    initialize.index = -1;
    initialize.owner = -1;
    initialize.reserved0 = 0;
    initialize.reserved1 = 0;
    __memcpy(&initialize.position, &start, sizeof(Vec3f));
    initialize.facing = facing;
    initialize.parameter = parameter;
    initialize.variant = 0;
    initialize.situation = 2;
    initialize.status = 0x80;
    initialize.reserved2 = 0;
    initialize.motion = 0x35f;
    initialize.reserved3 = 0;
    initialize.flags.first = 1;
    initialize.flags.second = 0;
    initialize.flags.third = 0;
    initialize.flags.fourth = 0;
    initialize.flags.fifth = 1;
    initialize.flags.sixth = 0;
    initialize.flags.seventh = 0;
    initialize.flags.eighth = 0;
    initialize.flags.ninth = 0;
    initialize.flags.tenth = 0;
    initialize.motion = 0x35f;
    initialize.flags.third = 1;
    initialize.flags.fifth = 0;
    fn_27_1D8370(self, &initialize);

    self->accesser->getWorkManageModule().onFlag(0x12000000);
    self->accesser->getCollisionHitModule().setWhole(3, 0);
    if (mode == 0) {
        if (self->accesser->getGroundModule().attachGround(0) == 1) {
            self->accesser->getSituationModule().setKind((SituationKind)0, false);
        }
    }
    self->accesser->getLinkModule().setAttribute(
        3, (soLinkConnection::Attribute)4, true);

    for (i = 0; i < list->count; i++) {
        int id = fn_123_17070(list->entries[i].id);
        if ((unsigned int)id + 0x10000U != 0xffffU) {
            Vec3f pos;
            pos = list->entries[i].position;
            Vec3f tmp;
            self->accesser->getEffectModule().reqFollow(
                (EfID)0x01020002, id, &pos,
                fn_123_12FF0(&tmp, lbl_123_rodata_88, lbl_123_rodata_88,
                              lbl_123_rodata_88),
                list->entries[i].scale, true, 0x10, 0, -1);
        }
    }

    self->accesser->getLinkModule().setAttribute(
        3, (soLinkConnection::Attribute)2, true);
    u8 playerNo, pri, advPri;
    self->accesser->getLinkModule().getLinkParentCameraInfo(
        3, &playerNo, &pri, &advPri);
    self->accesser->getCameraModule().setPri(pri, -1);
    self->accesser->getCameraModule().setAdvPri(advPri, -1);
    self->accesser->getCameraModule().setPlayerNo(playerNo, 0);
    self->accesser->getGroundModule().setCorrect(
        (soGroundShapeImpl::CorrectKind)0, 0);
}
}
