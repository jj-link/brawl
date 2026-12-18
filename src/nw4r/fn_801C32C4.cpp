#include <types.h>
#include <nw4r/snd/snd_SeqPlayer.h>
#include <nw4r/snd/snd_SeqTrackAllocator.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSMutex.h>

#pragma force_active on

using namespace nw4r::snd::detail;

extern "C" {
char* fn_801CC2E4();
void fn_801CC818(void* thread, void* callback);
char* fn_801BE7BC();
void fn_801BE8D0(void* list, void* callback);
void fn_801BE8A0(void* list, void* callback);
void fn_801C4DEC(SeqTrack* track);
void fn_801C4B00(SeqTrack* track, int index);
void fn_801C31A4(SeqPlayer* player, int voices, NoteOnCallback* callback);
}

static inline OSMutex* GetSoundThreadMutex() {
    return reinterpret_cast<OSMutex*>(fn_801CC2E4() + 0x354);
}

struct PlayerLayout {
    char padding[0x8C];
    unsigned char active;
    unsigned char started;
    char padding2[0x26];
    SeqTrackAllocator* allocator;
    SeqTrack* tracks[16];
};

inline SoundThread& SoundThread::GetInstance() {
    return *reinterpret_cast<SoundThread*>(fn_801CC2E4());
}

static inline void CloseTrack(PlayerLayout* self, char* p, int i) {
    SeqTrack* track;
        OSLockMutex(GetSoundThreadMutex());
        if (i > 15) {
            track = NULL;
        } else {
            track = *(SeqTrack**)(p + 0xB8);
        }
        if (track == NULL) {
            OSUnlockMutex(GetSoundThreadMutex());
        } else {
            fn_801C4DEC(track);
            self->allocator->FreeTrack(*(SeqTrack**)(p + 0xB8));
            *(SeqTrack**)(p + 0xB8) = NULL;
            OSUnlockMutex(GetSoundThreadMutex());
        }
}

static inline void CloseTracks(PlayerLayout* self) {
    SeqTrack* track;
    int i;
    char* p;
    OSLockMutex(GetSoundThreadMutex());

    if (self->started != 0) {
        fn_801CC818(fn_801CC2E4(), static_cast<SoundThread::PlayerCallback*>(reinterpret_cast<SeqPlayer*>(self)));
        self->started = 0;
    }

    if (self->active != 0) {
        i = (int)self;
        if (self != NULL)
            i = (int)((char*)self + 0x74);
        fn_801BE8D0(fn_801BE7BC(), (void*)i);
        self->active = 0;
    }

    for (int idx = 0; idx < 16; ++idx) {
        OSLockMutex(GetSoundThreadMutex());
        if (idx > 15) {
            track = NULL;
        } else {
            track = self->tracks[idx];
        }
        if (track == NULL) {
            OSUnlockMutex(GetSoundThreadMutex());
        } else {
            fn_801C4DEC(track);
            self->allocator->FreeTrack(self->tracks[idx]);
            self->tracks[idx] = NULL;
            OSUnlockMutex(GetSoundThreadMutex());
        }
    }

    OSUnlockMutex(GetSoundThreadMutex());
}

extern "C" int fn_801C32C4(PlayerLayout* self, SeqTrackAllocator* allocator,
                            int mask, int voices, NoteOnCallback* callback) {
    int tmp;
    int j;
    char* p;
    int i;
    int max_count;
    SeqTrack* result;

    OSLockMutex(GetSoundThreadMutex());
    CloseTracks(self);
    fn_801C31A4((SeqPlayer*)self, voices, callback);
    i = OSDisableInterrupts();

    j = 0;
    tmp = mask;
    while (tmp != 0) {
        if (tmp & 1)
            j++;
        tmp = (int)((unsigned int)tmp >> 1);
    }

    max_count = allocator->GetAllocatableTrackCount();
    if (j > max_count) {
        OSRestoreInterrupts(i);
        OSUnlockMutex(GetSoundThreadMutex());
        return 1;
    }

    p = (char*)self;
    j = 0;
    while (mask != 0) {
        if (mask & 1) {
            result = allocator->AllocTrack((SeqPlayer*)self);
            OSLockMutex(GetSoundThreadMutex());
            if (j > 15) {
                OSUnlockMutex(GetSoundThreadMutex());
            } else {
                *(SeqTrack**)(p + 0xB8) = result;
                fn_801C4B00(result, j);
                OSUnlockMutex(GetSoundThreadMutex());
            }
        }
        mask = (int)((unsigned int)mask >> 1);
        p += 4;
        j += 1;
    }

    OSRestoreInterrupts(i);

    fn_801BE8A0(fn_801BE7BC(), static_cast<DisposeCallback*>(reinterpret_cast<SeqPlayer*>(self)));
    self->allocator = allocator;
    self->active = 1;
    OSUnlockMutex(GetSoundThreadMutex());
    return 0;
}
