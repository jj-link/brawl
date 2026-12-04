#include <types.h>
#include <gf/gf_scene.h>
#pragma force_active on

struct SceneEntry {
    s32 active;
    const char* name;
    u8 flags;
    u8 state;
};

static inline void clearEntries(gfSceneManager* self) {
    SceneEntry* p = (SceneEntry*)(self->_spacer4 + 4);
    do {
        p->active = 0;
        p->name = 0;
        p->flags = 0;
        p->state = 0;
        ++p;
    } while (p < (SceneEntry*)(self->_spacer4 + 136));
}

extern "C" gfSceneManager* __ct__14gfSceneManagerFv(gfSceneManager* self) {
    s32 i;

    self->m_prevScene = 0;
    self->m_currentScene = 0;
    self->m_nextScene = 0;
    self->m_prevSequence = 0;
    self->m_currentSequence = 0;
    self->m_nextSequence = 0;
    self->m_sceneCount = 0;
    self->m_sequenceCount = 0;
    *(u8*)((u8*)self + 0x278) = (*(u8*)((u8*)self + 0x278) | 0x80) & ~0x40;
    *(s32*)((u8*)self + 0x27C) = 0;
    *(s32*)((u8*)self + 0x280) = 0;
    *(s32*)((u8*)self + 0x284) = 0;
    *(s32*)((u8*)self + 0x288) = 0;
    *(s32*)((u8*)self + 0x28C) = 0;

    clearEntries(self);

    *(s32*)((u8*)self + 0x314) = 0;
    *(s32*)((u8*)self + 0x31C) = 0;

    for (i = 0; i < 100; i++) {
        self->m_scenes[i] = 0;
    }
    for (i = 0; i < 50; i++) {
        self->m_sequences[i] = 0;
    }
    return self;
}
