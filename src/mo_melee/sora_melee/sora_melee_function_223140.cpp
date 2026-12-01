#include <types.h>
#include <gf/gf_archive.h>
#include <nw4r/math/math_types.h>
#include <snd/snd_system.h>
#include <st/st_data_container.h>
#include <st/stage.h>

#pragma force_active on

using namespace nw4r::math;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual stParam* slot3(u32 index);
};

struct StageSoundConstants {
    f32 one, half, zero;
    f32 minPosition, maxPosition;
    f32 interiorSize, maxDistance, unitDistance;
};

extern "C" {
extern const StageSoundConstants lbl_27_rodata_33D0;
extern u32 lbl_27_data_4A1AC;
f32 fn_8016232C(f32);
f32 fn_801622C4(f32);
void fn_801EC9D8(Mtx, const Vec*, const Vec*, const Vec*);
char* fn_801B77F8();
void fn_801B8390(char*, int, int);
void fn_27_223B6C(Stage*, stParam*);
}

void Stage::testStageParamInit(gfArchive* archive, int fileIndex) {
    StageSoundConstants* values = (StageSoundConstants*)&lbl_27_rodata_33D0;
    stDataContainerData* data = static_cast<stDataContainerData*>(
        archive->getData(Data_Type_Misc, fileIndex, 0xFFFE));

    VEC3 eye(values->zero, values->zero, values->zero);
    VEC3 up(values->zero, values->one, values->zero);
    const f32 z = -fn_8016232C(values->zero);
    const f32 x = fn_801622C4(values->zero);
    VEC3 direction(x, values->zero, z);
    VEC3 target = eye + direction;
    MTX34 matrix;
    fn_801EC9D8(matrix, eye, up, target);

    for (int channel = 0; channel < 1; ++channel) {
        const f32 unitDistance = values->unitDistance;
        const f32 maxDistance = values->maxDistance;
        const f32 interiorSize = values->interiorSize;
        g_sndSystem->m_3DListener.SetMatrix(matrix);
        g_sndSystem->m_3DListener.SetInteriorSize(interiorSize);
        g_sndSystem->m_3DListener.SetMaxVolumeDistance(maxDistance);
        g_sndSystem->m_3DListener.SetUnitDistance(unitDistance);
        sndSystem* sound = g_sndSystem;
        fn_801B8390(fn_801B77F8(), channel, 0);
        sound->_2D4[0xB90 - 0x2D4 + channel] = 0;
    }

    if (data) {
        stDataMultiContainer* container = stDataMultiContainer::create(data, (HeapType)15);
        *reinterpret_cast<stDataMultiContainer**>(_spacer4) = container;
        for (int i = 0; i < 1; ++i) {
            if (container->m_filedata->m_MAGIC == (&lbl_27_data_4A1AC)[i]) {
                m_stageParam = reinterpret_cast<Object_vptr_0*>(container)->slot3(i);
            }
        }
        fn_27_223B6C(this, m_stageParam);
    }
}
