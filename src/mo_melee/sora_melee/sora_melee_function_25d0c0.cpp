#include <st/stage.h>

#pragma force_active on

struct PlayerResult {
    char pad00[0x25];
    unsigned char kind;
    char pad26[0x12];
    int count;
    char pad3c[0x10];
    int score;
    char pad50[0x25c];
};

struct State {
    char pad00[8];
    int eventState;
    int decision;
    PlayerResult* players;
    int mode;
    int threshold;
};

extern "C" Stage* lbl_27_bss_5668;

inline int getCount(const PlayerResult* players) {
    int total = 0;
    for (int i = 0; i < 4; ++i) {
        if (players[i].kind == 0) {
            total += players[i].count;
        }
    }
    return total;
}

inline int getScore(const PlayerResult* players, unsigned char kind) {
    int total = 0;
    for (int i = 0; i < 4; ++i) {
        if (players[i].kind == kind) {
            total += players[i].score;
        }
    }
    return total;
}

extern "C" bool fn_27_25D0C0(State* self) {
    if (self->players == 0) {
        return false;
    }
    int count = 0;
    for (int i = 0; i < 4; ++i) {
        if (self->players[i].kind == 0) count += self->players[i].count;
    }
    if (count > 0) {
        self->eventState = 8;
        self->decision = 3;
        return true;
    }
    int score = 0;
    for (int i = 0; i < 4; ++i) {
        if (self->players[i].kind == 0) score += self->players[i].score;
    }
    if (self->threshold <= score) {
        self->eventState = 7;
        self->decision = 4;
        return true;
    }
    if (self->mode == 1) {
        int score = 0;
        for (int i = 0; i < 4; ++i) {
            if (self->players[i].kind == 1) score += self->players[i].score;
        }
        if (self->threshold <= score) {
            self->eventState = 8;
            self->decision = 3;
            return true;
        }
    }
    Stage* stage = lbl_27_bss_5668;
    if (stage != 0) {
        return stage->isEventEnd(0, &self->eventState, &self->decision);
    }
    return false;
}
