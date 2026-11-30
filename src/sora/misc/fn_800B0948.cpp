#include <mu/mu_object.h>
#include <types.h>
#pragma force_active on

extern "C" float getFrame__16gfModelAnimationFd(gfModelAnimation*);
extern float lbl_805A2200;

struct AnimationRange {
    char padding[4];
    float start;
    union {
        float end;
        float endForComparison;
    };
    u8 loop;
    char padding2[7];
    int kind;
};

struct MaskedAnimationRange {
    float start;
    float end;
    u8 loop;
    char padding[7];
    u8 flags;
};

struct AnimationRanges {
    AnimationRange* single;
    MaskedAnimationRange* first;
    MaskedAnimationRange* second;
};

struct AnimationManager {
    char padding[0x40];
    MuObject** objects;
    unsigned int count;
};

static inline AnimationRanges& getRanges(MuObject* object)
{
    return *reinterpret_cast<AnimationRanges*>(object->unk2);
}

#define SET_NODE_FRAME(entry, member, frame)                             \
    do {                                                                 \
        float value = (frame);                                           \
        current = (entry);                                               \
        if (value != current->m_modelAnim->member->GetFrame()) {          \
            nw4r::g3d::ScnMdl* model = current->m_sceneModel;              \
            model->SetScnObjOption(2, 0);                                 \
            model->SetScnObjOption(5, 0);                                 \
        }                                                                \
        current->m_modelAnim->member->SetFrame(value);                    \
    } while (0)

#define SET_MATERIAL_FRAME(entry, member, frame)                         \
    do {                                                                 \
        float value = (frame);                                           \
        current = (entry);                                               \
        if (value != current->m_modelAnim->member->GetFrame()) {          \
            current->m_sceneModel->SetScnObjOption(3, 0);                 \
        }                                                                \
        current->m_modelAnim->member->SetFrame(value);                    \
    } while (0)

#define SET_ALL_FRAMES(entry, frame)                                     \
    do {                                                                 \
        float value = (frame);                                           \
        current = (entry);                                               \
        if (current->m_modelAnim->m_anmObjChrRes) {                       \
            if (value != current->m_modelAnim->m_anmObjChrRes->GetFrame()) { \
                nw4r::g3d::ScnMdl* model = current->m_sceneModel;          \
                model->SetScnObjOption(2, 0);                             \
                model->SetScnObjOption(5, 0);                             \
            }                                                            \
            current->m_modelAnim->m_anmObjChrRes->SetFrame(value);        \
        }                                                                \
        if (current->m_modelAnim->m_anmObjVisRes) {                       \
            if (value != current->m_modelAnim->m_anmObjVisRes->GetFrame()) { \
                nw4r::g3d::ScnMdl* model = current->m_sceneModel;          \
                model->SetScnObjOption(2, 0);                             \
                model->SetScnObjOption(5, 0);                             \
            }                                                            \
            current->m_modelAnim->m_anmObjVisRes->SetFrame(value);        \
        }                                                                \
        if (current->m_modelAnim->m_anmObjTexPatRes) {                    \
            if (value != current->m_modelAnim->m_anmObjTexPatRes->GetFrame()) \
                current->m_sceneModel->SetScnObjOption(3, 0);             \
            current->m_modelAnim->m_anmObjTexPatRes->SetFrame(value);     \
        }                                                                \
        if (current->m_modelAnim->m_anmObjTexSrtRes) {                    \
            if (value != current->m_modelAnim->m_anmObjTexSrtRes->GetFrame()) \
                current->m_sceneModel->SetScnObjOption(3, 0);             \
            current->m_modelAnim->m_anmObjTexSrtRes->SetFrame(value);     \
        }                                                                \
        if (current->m_modelAnim->m_anmObjMatClrRes) {                    \
            if (value != current->m_modelAnim->m_anmObjMatClrRes->GetFrame()) \
                current->m_sceneModel->SetScnObjOption(3, 0);             \
            current->m_modelAnim->m_anmObjMatClrRes->SetFrame(value);     \
        }                                                                \
    } while (0)

#define PROCESS_RANGE(manager, index, range, member, mask, setFrame)     \
    do {                                                                 \
        if (((range)->flags & (mask)) &&                                  \
            (manager)->objects[index]->m_modelAnim->member &&           \
            (manager)->objects[index]->m_modelAnim->member->GetUpdateRate() > zero && \
            (manager)->objects[index]->m_modelAnim->member->GetFrame() >= \
                reinterpret_cast<const float*>(range)[1]) {              \
            if ((range)->loop == 1) {                                     \
                setFrame((manager)->objects[index], member, (range)->start); \
            } else {                                                     \
                setFrame((manager)->objects[index], member, (range)->end); \
                (manager)->objects[index]->m_modelAnim->member->SetUpdateRate(lbl_805A2200); \
            }                                                            \
        }                                                                \
    } while (0)

template <class Anim, Anim* gfModelAnimation::*member, bool node>
static inline void setPartFrame(MuObject* object, float frame)
{
    if (frame != (object->m_modelAnim->*member)->GetFrame()) {
        nw4r::g3d::ScnMdl* model = object->m_sceneModel;
        if (node) {
            model->SetScnObjOption(2, 0);
            model->SetScnObjOption(5, 0);
        } else {
            model->SetScnObjOption(3, 0);
        }
    }
    (object->m_modelAnim->*member)->SetFrame(frame);
}

#define PART_TYPE_m_anmObjChrRes nw4r::g3d::AnmObjChrRes
#define PART_TYPE_m_anmObjVisRes nw4r::g3d::AnmObjVisRes
#define PART_TYPE_m_anmObjTexPatRes nw4r::g3d::AnmObjTexPatRes
#define PART_TYPE_m_anmObjTexSrtRes nw4r::g3d::AnmObjTexSrtRes
#define PART_TYPE_m_anmObjMatClrRes nw4r::g3d::AnmObjMatClrRes

#define SET_NODE_INLINE(entry, member, frame) \
    setPartFrame<PART_TYPE_##member, &gfModelAnimation::member, true>(entry, frame)
#define SET_MATERIAL_INLINE(entry, member, frame) \
    setPartFrame<PART_TYPE_##member, &gfModelAnimation::member, false>(entry, frame)

#define PROCESS_MASKED_RANGE(manager, index, range)                      \
    do {                                                                 \
        PROCESS_RANGE(manager, index, range, m_anmObjChrRes, 1, SET_NODE_FRAME); \
        PROCESS_RANGE(manager, index, range, m_anmObjVisRes, 2, SET_NODE_FRAME); \
        PROCESS_RANGE(manager, index, range, m_anmObjTexPatRes, 4, SET_MATERIAL_INLINE); \
        PROCESS_RANGE(manager, index, range, m_anmObjTexSrtRes, 8, SET_MATERIAL_INLINE); \
        PROCESS_RANGE(manager, index, range, m_anmObjMatClrRes, 16, SET_MATERIAL_FRAME); \
    } while (0)

extern "C" void fn_800B0948(AnimationManager* self)
{
    MuObject* current;
    const float zero = lbl_805A2200;
    for (int i = 0; i < self->count; ++i) {
        if (self->objects[i] == 0)
            continue;

        AnimationRange* range = getRanges(self->objects[i]).single;
        if (range != 0) {
            if (range->kind == 0 && self->objects[i]->m_modelAnim->m_anmObjChrRes->GetUpdateRate() > zero) {
                if (self->objects[i]->m_modelAnim->m_anmObjChrRes->GetFrame() >= range->endForComparison) {
                    if (range->loop == 1) {
                        SET_NODE_FRAME(self->objects[i], m_anmObjChrRes, range->start);
                    } else {
                        const float end = reinterpret_cast<const float*>(range)[2];
                        SET_NODE_FRAME(self->objects[i], m_anmObjChrRes, end);
                        self->objects[i]->m_modelAnim->m_anmObjChrRes->SetUpdateRate(lbl_805A2200);
                    }
                }
            }

            if (range->kind == 2 &&
                self->objects[i]->m_modelAnim->m_anmObjMatClrRes->GetUpdateRate() > zero &&
                self->objects[i]->m_modelAnim->m_anmObjMatClrRes->GetFrame() >=
                    reinterpret_cast<const MaskedAnimationRange*>(&range->start)->end) {
                if (range->loop == 1) {
                    SET_MATERIAL_FRAME(self->objects[i], m_anmObjMatClrRes, range->start);
                } else {
                    SET_MATERIAL_FRAME(self->objects[i], m_anmObjMatClrRes, range->end);
                    self->objects[i]->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(lbl_805A2200);
                }
            }

            if (range->kind == 6 &&
                self->objects[i]->m_modelAnim->getUpdateRate() > zero &&
                getFrame__16gfModelAnimationFd(self->objects[i]->m_modelAnim) >=
                    reinterpret_cast<const MaskedAnimationRange*>(&range->start)->end) {
                if (range->loop == 1) {
                    SET_ALL_FRAMES(self->objects[i], range->start);
                } else {
                    SET_ALL_FRAMES(self->objects[i], range->end);
                    self->objects[i]->m_modelAnim->setUpdateRate(lbl_805A2200);
                }
            }
        } else if (getRanges(self->objects[i]).first != 0) {
            MaskedAnimationRange* multi = getRanges(self->objects[i]).first;
            PROCESS_MASKED_RANGE(self, i, multi);
        } else if (getRanges(self->objects[i]).second != 0) {
            MaskedAnimationRange* multi = getRanges(self->objects[i]).second;
            PROCESS_MASKED_RANGE(self, i, multi);
        }
    }
}