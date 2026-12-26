#pragma scheduling off
#pragma optimization_level 3

#include <ai/ai_mgr.h>
#include <ft/fighter.h>
#include <ft/ft_manager.h>
#include <nw4r/ut/ut_algorithm.h>
#include <so/so_external_value_accesser.h>
#include <so/so_module_accesser.h>
#pragma force_active on

class Class_8CA8 {
public:
    virtual void fn_105_8130();
    virtual void fn_105_17C60();
    virtual void fn_105_1852C();
    virtual void fn_105_18524();
    virtual void fn_105_1851C();
    virtual void fn_105_18514();
    virtual void fn_105_1850C();
    virtual void fn_105_18504();
    virtual void fn_105_184FC();
    virtual void fn_105_184F4();
    virtual void fn_105_184EC();
    virtual void fn_105_184E4();
    virtual void fn_105_184DC();
    virtual void fn_105_184D4();
    virtual void fn_105_18484();
    virtual void fn_105_184CC();
    virtual void fn_105_184BC();
    virtual void fn_105_184AC();
    virtual void fn_105_1849C();
    virtual void fn_105_1848C();
};

class IceClimberObject : public Fighter {
public:
    char reserved[0x1fe4c - sizeof(Fighter)];
    unsigned char enabled;
};

extern "C" {
    void fn_27_4570(Fighter*, unsigned int);
    float* fn_27_1F21B8();
    int fn_27_1F2C20(aiMgr*, int);
    void fn_105_CBC8(Vec3f*, const Vec3f*, const Vec3f*);
    float fn_105_CBEC(const Vec3f*);
    int fn_105_D320(IceClimberObject*, StageObject*);
    extern const float lbl_105_rodata_0[];
}

static inline Vec3f getOwnPosition(const IceClimberObject* self) {
    return self->m_moduleAccesser->getPostureModule().getPos();
}

static inline Vec3f getOwnPosition(const soModuleAccesser& accesser) {
    return accesser.getPostureModule().getPos();
}

static inline void getPositionDifference(Vec3f* difference, const IceClimberObject* self,
                                         const Vec3f* partnerPosition) {
    fn_105_CBC8(difference, &self->m_moduleAccesser->getPostureModule().getPos(), partnerPosition);
}

extern "C" void fn_105_C3D4(IceClimberObject* self, int update) {
                int index;
    const float* constants = lbl_105_rodata_0;
    fn_27_4570(self, update);

    if (update && self->enabled == 1) {
        int close = 0;
        int partnerStatus = -1;
        StageObject* partner = self->getPartner();

        if (partner) {
            partnerStatus = soExternalValueAccesser::getStatusKind(partner);
            if (soExternalValueAccesser::getSituationKind(partner) != 5) {
                soWorkManageModule* work =
                    self->m_moduleAccesser->m_enumerationStart->m_workManageModule;
                index = work->getInt(0x10000040);
                Vec3f partnerPosition = soExternalValueAccesser::getPos(partner);
                float partnerLr = soExternalValueAccesser::getLr(partner);

                ++index;
                if (index >= 5)
                    index = 0;
                work->setInt(index, 0x10000040);

                switch (index) {
                case 0:
                    work->setFloat(partnerPosition.m_x, 0x11000013);
                    work->setFloat(partnerPosition.m_y, 0x11000018);
                    work->setFloat(partnerLr, 0x1100001d);
                    break;
                case 1:
                    work->setFloat(partnerPosition.m_x, 0x11000014);
                    work->setFloat(partnerPosition.m_y, 0x11000019);
                    work->setFloat(partnerLr, 0x1100001e);
                    break;
                case 2:
                    work->setFloat(partnerPosition.m_x, 0x11000015);
                    work->setFloat(partnerPosition.m_y, 0x1100001a);
                    work->setFloat(partnerLr, 0x1100001f);
                    break;
                case 3:
                    work->setFloat(partnerPosition.m_x, 0x11000016);
                    work->setFloat(partnerPosition.m_y, 0x1100001b);
                    work->setFloat(partnerLr, 0x11000020);
                    break;
                default:
                    work->setFloat(partnerPosition.m_x, 0x11000017);
                    work->setFloat(partnerPosition.m_y, 0x1100001c);
                    work->setFloat(partnerLr, 0x11000021);
                    break;
                }

                Vec3f difference;
                fn_105_CBC8(&difference, &self->m_moduleAccesser->getPostureModule().getPos(), &partnerPosition);
                float radius = *fn_27_1F21B8();
                if (fn_105_CBEC(&difference) <= radius * radius)
                    close = true;
            }
        }

        if (close) {
            aiMgr* manager = g_aiMgr;
            if (fn_27_1F2C20(manager, g_ftManager->getPlayerNo(self->m_entryId))) {
                int status =
                    self->m_moduleAccesser->m_enumerationStart->m_statusModule->getStatusKind();

                switch (status) {
                case 0xae:
                case 0xb2:
                case 0x114:
                    break;
                case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7:
                case 8: case 9: case 10: case 11: case 12: case 13: case 14:
                case 15: case 16:
                case 0x16: case 0x17: case 0x18: case 0x19: case 0x1a:
                case 0x1b: case 0x1c:
                case 0x24: case 0x25: case 0x26: case 0x27: case 0x28:
                case 0x29: case 0x2a: case 0x2b: case 0x2c: case 0x2d:
                case 0x2e: case 0x2f: case 0x30: case 0x31: case 0x32: case 0x33:
                case 0x72: case 0x96:
                case 0x9e: case 0x9f: case 0xa0: case 0xa1: case 0xa2:
                case 0xa3: case 0xa4: case 0xa5: case 0xa6: case 0xa7:
                case 0xa8: case 0xa9: case 0xaa: case 0xab: case 0xac: case 0xad:
                case 0xaf: case 0xb0: case 0xb1:
                case 0xb3: case 0xb4: case 0xb5: case 0xb6: case 0xb7:
                case 0xb8: case 0xb9: case 0xba: case 0xbb: case 0xbc:
                case 0xdf: case 0xe0: case 0xe1: case 0xe2: case 0xe3: case 0xe4:
                case 0x112: case 0x113: case 0x115: {
                    soWorkManageModule* work =
                        self->m_moduleAccesser->m_enumerationStart->m_workManageModule;
                    int index = work->getInt(0x10000040) + 1;
                    if (index >= 5)
                        index = 0;

                    Vec2f saved;
                    float lr;
                    switch (index) {
                    case 0:
                        saved.m_x = work->getFloat(0x11000013);
                        saved.m_y = work->getFloat(0x11000018);
                        lr = work->getFloat(0x1100001d);
                        break;
                    case 1:
                        saved.m_x = work->getFloat(0x11000014);
                        saved.m_y = work->getFloat(0x11000019);
                        lr = work->getFloat(0x1100001e);
                        break;
                    case 2:
                        saved.m_x = work->getFloat(0x11000015);
                        saved.m_y = work->getFloat(0x1100001a);
                        lr = work->getFloat(0x1100001f);
                        break;
                    case 3:
                        saved.m_x = work->getFloat(0x11000016);
                        saved.m_y = work->getFloat(0x1100001b);
                        lr = work->getFloat(0x11000020);
                        break;
                    default:
                        saved.m_x = work->getFloat(0x11000017);
                        saved.m_y = work->getFloat(0x1100001c);
                        lr = work->getFloat(0x11000021);
                        break;
                    }

                    soPostureModule* posture =
                        self->m_moduleAccesser->m_enumerationStart->m_postureModule;
                    Vec3f position = posture->getPos();

                    float dx = (float)(double)nw4r::ut::Abs(position.m_x - saved.m_x);
                    if (dx >= constants[10])
                        position.m_x = constants[8] * position.m_x +
                                       constants[9] * saved.m_x;

                    unsigned int updateY = 1;
                    switch (status) {
                    case 0xe: case 0xf: case 0x10:
                        if ((float)(double)nw4r::ut::Abs(saved.m_y - position.m_y) >= constants[4])
                            updateY = 0;
                        break;
                    }

                    if ((unsigned int)(partnerStatus - 0xe3) <= 1 &&
                        partner && fn_105_D320(self, partner) == 0x1b)
                        updateY = 0;

                    if (updateY == 1)
                        position.m_y = constants[8] * position.m_y +
                                       constants[9] * saved.m_y;

                    posture->setPos(&position);

                    if (status != 0x115 && status != 0x112 && status != 8 &&
                        partnerStatus != 0xa7 && partnerStatus != 0x38 &&
                        partnerStatus != 0x91) {
                        posture->setLr(lr);
                        posture->updateRotYLr();
                    }
                    break;
                }
                default:
                    break;
                }
            }
        }
    }
}
