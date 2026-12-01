#include <ft/ft_manager.h>
#include <gm/gm_global.h>
#include <gm/gm_result_info.h>
#include <mt/mt_vector.h>
#include <st/stage.h>
#pragma force_active on

// The remaining mismatch is the relocation to the compiler-generated constant pool.
struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void processPreMapCorrection();
    virtual void slot5();
    virtual void slot6();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void slot12();
    virtual void processEffect();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void slot20();
    virtual void init();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual int slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53(Vec3f*, int);
};

struct PlayerData {
    char pad[0x99];
    unsigned char state;
    char pad9a;
    unsigned char entry;
    char pad9c[7];
    unsigned char team;
    char rest[0x4f];
};

struct PlayerSlot {
    unsigned char state;
    char pad9a;
    unsigned char entry;
    char pad9c[7];
    unsigned char team;
    char rest[0x51];
};

struct PlayerList {
    char pad[0x99];
    PlayerSlot slots[7];
};

struct MatchData {
    char pad0[2];
    unsigned char mode;
    char pad3[0x1b];
    unsigned char winningTeam;
    unsigned char winningEntry;
    char rest[0x1358];
    unsigned char specialMode;
};

struct FighterSpawn : Object_vptr_3c {
    char pad40[8];
    unsigned int player;
    int entryId;
};

extern "C" {
extern Stage* lbl_27_bss_5668;

void fn_27_23BC0C(void*);
void fn_27_111B5C(void*, const Vec3f*);
void fn_27_109920(void*, int);
void fn_27_109D50(void*, int, int);
void fn_27_23AC24(void*);
}

extern "C" void fn_27_23CF9C(FighterSpawn* self) {
    const float forward[1] = {1.0f};
    static const struct {
        float value;
    } zero = {0.0f};
    const struct {
        float scales[4];
        double unsignedBias;
    } conversion = {{-1.0f, 0.6f, 0.5f, 0.88f}, 4503599627370496.0};
    if (self->slot25()) {
        if (self->entryId == -1)
            fn_27_23BC0C(self);

        ftOwner* owner = g_ftManager->getOwner(self->entryId);
        unsigned char winner;
        int earlier;
        MatchData* match = (MatchData*)g_GameGlobal->m_resultInfo;
        PlayerData* players = (PlayerData*)g_GameGlobal->m_modeMelee;
        int position = 0;

        if (match->specialMode == 9) {
            int count = 0;
            int rank = 0;
            const int offsets[4] = {0, 1, 3, 6};

            for (unsigned int i = 0; i < 7; i++) {
                if (((PlayerSlot*)((char*)players + 0x99))[i].state != 3) {
                    if (self->player == i)
                        rank = count;
                    count++;
                }
            }

            position = rank + (offsets - 1)[count];
        } else if (match->mode == 0) {
            const int offsets[4] = {0, 1, 4, 6};
            unsigned int player = self->player;
            int rank =
                ((gmResultInfo*)match)->m_playersResultInfo[
                    ((PlayerData*)((char*)players + player * 0x5c))->entry].m_rank;
            position = offsets[rank];

            PlayerData* p = players;
            for (unsigned int i = 0; i < 7; i++) {
                if (p->state != 3 && player > i &&
                    rank == ((gmResultInfo*)match)->m_playersResultInfo[p->entry].m_rank)
                    position++;
                p = (PlayerData*)((char*)p + 0x5c);
            }
        } else {
            int playerCount = 0;
            int teamCount = 0;
            int teamCounts[3] = {0, 0, 0};
            int prior = 0;
            int team =
                ((PlayerData*)((char*)players + self->player * 0x5c))->team;

            for (int i = 0; i < 7; ++i)
                if (((PlayerSlot*)((char*)players + 0x99))[i].state != 3)
                    playerCount++;

            for (int i = 0; i < 7; i++) {
                if (((PlayerList*)players)->slots[i].state != 3) {
                    unsigned char t = ((PlayerList*)players)->slots[i].team;
                    if (teamCounts[t] == 0)
                        teamCount++;
                    teamCounts[t]++;
                }
            }

            PlayerData* p = players;
            for (unsigned int i = 0; i < 7; i++) {
                if (p->state != 3 && self->player > i &&
                    match->winningEntry != p->entry &&
                    team == p->team)
                    prior++;
                p = (PlayerData*)((char*)p + 0x5c);
            }

            if (playerCount == 2) {
                if (match->winningTeam == team)
                    position = 1;
                else
                    position = 10;
            } else if (playerCount == 3) {
                if (teamCount == 2) {
                    if (match->winningTeam == team) {
                        if (match->winningEntry ==
                            ((PlayerData*)((char*)players + self->player * 0x5c))->entry)
                            position = 1;
                        else
                            position = 0;
                    } else {
                        int offsets[2] = {10, 8};
                        position = offsets[prior];
                    }
                } else if (match->winningTeam == team) {
                    position = 1;
                } else {
                    int earlier = 0;
                    for (unsigned int i = 0; i < 7; i++) {
                        if (((PlayerList*)players)->slots[i].state != 3 &&
                            self->player > i) {
                            unsigned char t = ((PlayerList*)players)->slots[i].team;
                            if (team != t &&
                                *((unsigned char*)match + t * 0x30 + 0x1304) == 1)
                                earlier++;
                        }
                    }

                    if (earlier == 0) {
                        int offsets[2] = {4, 10};
                        position = offsets[
                            *((unsigned char*)match + team * 0x30 + 0x1304) - 1];
                    } else {
                        position = 6;
                    }
                }
            } else if (playerCount == 4) {
                if (teamCount == 2) {
                    PlayerData* player =
                        (PlayerData*)((char*)players + self->player * 0x5c);
                    if (teamCounts[player->team] == 2) {
                        if (match->winningTeam == team) {
                            if (match->winningEntry == player->entry)
                                position = 1;
                            else
                                position = 0;
                        } else {
                            int offsets[2] = {10, 11};
                            position = offsets[prior];
                        }
                    } else if (match->winningTeam == team) {
                        if (match->winningEntry == player->entry) {
                            position = 1;
                        } else {
                            int offsets[2] = {0, 2};
                            position = offsets[prior];
                        }
                    } else {
                        int offsets[3] = {11, 8, 10};
                        position = offsets[prior];
                    }
                } else if (teamCount == 3) {
                    winner = match->winningTeam;
                    if (winner == team) {
                        int winningSingle = 0;
                        if (*((unsigned char*)match + 0x1304) != 1) {
                            winningSingle = 1;
                            if (*((unsigned char*)match + 0x1334) != 1) {
                                winningSingle = 2;
                                if (*((unsigned char*)match + 0x1364) != 1)
                                    winningSingle = 3;
                            }
                        }

                        if (teamCounts[winningSingle] == 2) {
                            position = 2;
                        } else if (match->winningEntry ==
                                   ((PlayerData*)((char*)players +
                                                  self->player * 0x5c))->entry) {
                            position = 1;
                        } else {
                            position = 0;
                        }
                    } else if (*((unsigned char*)match + team * 0x30 + 0x1304) == 1) {
                        earlier = 0;
                        for (int i = 0; i < 3; i++) {
                            unsigned int player;
                            __memcpy(&player, &self->player, sizeof(player));
                            if (player <= i)
                                continue;
                            unsigned char t = ((PlayerList*)players)->slots[i].team;
                            if (team != t &&
                                *((unsigned char*)match + t * 0x30 + 0x1304) == 1)
                                earlier++;
                        }

                        if (teamCounts[winner] == 2) {
                            if (earlier == 0)
                                position = 6;
                            else
                                position = 7;
                        } else if (earlier == 0) {
                            int offsets[2] = {4, 5};
                            position = offsets[prior];
                        } else if (teamCounts[team] == 2) {
                            int offsets[2] = {6, 7};
                            position = offsets[prior];
                        } else {
                            position = 7;
                        }
                    } else {
                        int offsets[2] = {11, 10};
                        position = offsets[prior];
                    }
                }
            }
        }

        Vec3f pos;
        pos.m_x = zero.value;
        pos.m_y = zero.value;
        pos.m_z = zero.value;
        if (lbl_27_bss_5668)
            lbl_27_bss_5668->getFighterStartPos(&pos, position);
        fn_27_111B5C(owner, &pos);
        fn_27_109920(g_ftManager, self->entryId);
        fn_27_109D50(g_ftManager, self->entryId, 6);
        fn_27_23AC24(self);
    }
}
