#include <nw4r/snd/snd_SoundArchive.h>
#pragma force_active on

using namespace nw4r::snd;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
};

struct Player {
    char pad[0x60];
};

struct Self {
    char pad[0x10];
    void* archive;
    char pad14[0x20];
    Player* players;
    char seq[0x28];
    char strm[0x28];
    char wave[0x28];
};

struct Handle {
    void* sound;
};

struct Options {
    unsigned flags;
    int a;
    int b;
    int player;
    int priority;
};

extern "C" int fn_801C6B78(void*);
extern "C" int fn_801C6BDC(void*, unsigned, SoundArchive::SoundInfo*);
extern "C" int fn_801C6BD4(void*, unsigned);
extern "C" int fn_801C6BE4(void*, unsigned, SoundArchive::SeqSoundInfo*);
extern "C" int fn_801C6BEC(void*, unsigned, SoundArchive::StrmSoundInfo*);
extern "C" int fn_801C6BF4(void*, unsigned, SoundArchive::WaveSoundInfo*);
extern "C" void fn_801CA7E8(Handle*);
extern "C" void fn_801CA79C(Handle*, Object_vptr_0*);
extern "C" void fn_801BD60C(Object_vptr_0*, unsigned);
extern "C" Object_vptr_0* fn_801CB13C(Player*, int, int, int, int, unsigned, void*);
extern "C" Object_vptr_0* fn_801CB4F4(Player*, int, int, int, int, unsigned, void*);
extern "C" Object_vptr_0* fn_801CB8AC(Player*, int, int, int, int, unsigned, void*);
extern "C" int fn_801C9C98(Self*, Object_vptr_0*, SoundArchive::SoundInfo*, SoundArchive::SeqSoundInfo*, int, int, int);
extern "C" int fn_801C9F9C(Self*, Object_vptr_0*, SoundArchive::SoundInfo*, SoundArchive::StrmSoundInfo*, int, int, int);
extern "C" int fn_801CA0FC(Self*, Object_vptr_0*, SoundArchive::SoundInfo*, SoundArchive::WaveSoundInfo*, int, int, int);

extern "C" int fn_801C9950(Self* self, Handle* handle, unsigned id, int a, int b, int decrease, void* opts) {
    SoundArchive::SoundInfo info;
    SoundArchive::SeqSoundInfo seq;
    SoundArchive::WaveSoundInfo wave;
    SoundArchive::StrmSoundInfo strm;
    int available;

    if (self->archive == 0)
        available = 0;
    else
        available = fn_801C6B78(self->archive);

    if (!available)
        return 7;

    if (handle->sound)
        fn_801CA7E8(handle);

    if (!fn_801C6BDC(self->archive, id, &info))
        return 3;

    Player* p;
    int player = info.playerId;
    int priority = info.playerPriority;
    int x = 0;
    int y = 0;
    Object_vptr_0* sound;

    if (opts) {
        Options* o = (Options*)opts;
        if (o->flags & 1) {
            x = o->a;
            y = o->b;
        }
        if (o->flags & 2)
            player = o->player;
        if (o->flags & 4)
            priority = o->priority;
    }

    if (decrease)
        decrease = priority - 1;
    else
        decrease = priority;

    p = &self->players[player];

    switch (fn_801C6BD4(self->archive, id)) {
    case 1: {
        if (!fn_801C6BE4(self->archive, id, &seq))
            return 3;
        Object_vptr_0* s = fn_801CB13C(p, priority, decrease, a, b, id, self->seq);
        if (!s)
            return 1;
        fn_801BD60C(s, id);
        int result = fn_801C9C98(self, s, &info, &seq, x, y, 1);
        if (result) {
            s->slot8();
            return result;
        }
        sound = s;
        break;
    }

    case 2: {
        if (!fn_801C6BEC(self->archive, id, &strm))
            return 3;
        Object_vptr_0* s = fn_801CB4F4(p, priority, decrease, a, b, id, self->strm);
        if (!s)
            return 1;
        fn_801BD60C(s, id);
        int result = fn_801C9F9C(self, s, &info, &strm, x, y, 1);
        if (result) {
            s->slot8();
            return result;
        }
        sound = s;
        break;
    }

    case 3: {
        if (!fn_801C6BF4(self->archive, id, &wave))
            return 3;
        Object_vptr_0* s = fn_801CB8AC(p, priority, decrease, a, b, id, self->wave);
        if (!s)
            return 1;
        fn_801BD60C(s, id);
        int result = fn_801CA0FC(self, s, &info, &wave, x, y, 1);
        if (result) {
            s->slot8();
            return result;
        }
        sound = s;
        break;
    }

    default:
        return 3;
    }

    fn_801CA79C(handle, sound);
    return 0;
}
