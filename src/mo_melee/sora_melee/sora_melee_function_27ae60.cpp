// CodeWarrior verification found two remaining differences. The lis/addi pair
// relocates against the compiler's literal pool instead of lbl_27_rodata_4550.

#include <types.h>
#include <ms/ms_message.h>
#include <ft/ft_manager.h>
#include <mu/menu.h>
#include <gm/gm_global.h>
#pragma force_active on

#pragma pool_data on
#pragma pool_fp_consts on

extern "C" {
    void fn_8006B0C8(Message*, void*, u32);
    void fn_80069F2C(Message*, const char*);
    void fn_80069D08(Message*, u8);
    int fn_27_10AAEC(ftManager*, int);
    void fn_27_27A9DC(void*, float);

    extern const float lbl_27_rodata_4550[];
    extern const char lbl_27_data_5A474[];
    extern const char lbl_27_data_5A478[];
}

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
    virtual void slot25();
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
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual float getFrameRuleTime();
};

struct Self {
    char pad[0x15c];
    void* text;
    unsigned char flags;
    char pad161[3];
    int selection;
    unsigned char mode;
    char pad169[7];
    Message* message;
    float scaleX;
    float scaleY;
    float cursorY;
    float lineHeight;
    float nameScale;
    float otherY;
    float otherScale;
    short left;
    short right;
    short top;
    short bottom;
    short rowY;
    short rowY1;
    short rowY2;
};

extern Object_vptr_3c* lbl_27_bss_5668;

#define SHOW_MESSAGE(number) \
    do { \
        float scale = self->otherScale; \
        self->message->setScale(scale, scale); \
        self->message->setCursorY(self->otherY); \
        fn_8006B0C8(self->message, self->text, number); \
        fn_80069F2C(self->message, lbl_27_data_5A474); \
    } while (0)

#define SHOW_SMALL_MESSAGE(number) \
    do { \
        float scale = 0.5f * self->otherScale; \
        self->message->setScale(scale, scale); \
        self->message->setCursorY(self->otherY); \
        fn_8006B0C8(self->message, self->text, number); \
        fn_80069F2C(self->message, lbl_27_data_5A474); \
    } while (0)

extern "C" void fn_27_27AE60(Self* self, float delta)
{
    // Preserve the offsets of this translation unit's pooled literals.
    float framesPerSecond = 60.0f;
    float baseScale = 0.9f;
    float titleY = 38.0f;
    float rowHeight = 32.0f;
    float nameScale = 0.6f;
    float timeTitleRow = 4.5f;
    float messageScale = 1.6f;
    float fadeRate = 0.0625f;

    GameGlobal* gg = g_GameGlobal;
    unsigned char* players = (unsigned char*)gg->m_modeMelee;

    if (!((self->flags >> 7) & 1))
        return;

    self->message->changeMsgBuf(0);
    self->message->clearMsgBuf();
    self->message->setFace(4);
    self->message->setFixedWidth(-1.0f);
    self->message->setWindow((float)self->left, (float)self->top,
                             (float)self->right, (float)self->bottom);
    self->message->setDrawFlag(1, 3);
    self->message->setColor(-1);

    switch (self->mode) {
    case 1:  SHOW_MESSAGE(0x13); break;
    case 7:  SHOW_MESSAGE(0x14); break;
    case 2:  SHOW_MESSAGE(0x0e); break;
    case 3:  SHOW_MESSAGE(0x0f); break;
    case 4:  SHOW_MESSAGE(0x10); break;
    case 5:  SHOW_MESSAGE(0x11); break;
    case 6:  SHOW_MESSAGE(0x12); break;
    case 8:  SHOW_MESSAGE(0x15); break;
    case 9:  SHOW_MESSAGE(0x16); break;
    case 12: SHOW_MESSAGE(0x17); break;
    case 10: SHOW_MESSAGE(0x19); break;
    case 11: SHOW_MESSAGE(0x18); break;
    case 15: SHOW_SMALL_MESSAGE(0x1a); break;
    case 16: SHOW_SMALL_MESSAGE(0x1b); break;
    case 17: SHOW_SMALL_MESSAGE(0x1c); break;
    case 18: SHOW_SMALL_MESSAGE(0x1d); break;

    case 14: {
        self->message->setScale(self->scaleX, self->scaleY);
        self->message->setCursorY(self->cursorY);
        fn_8006B0C8(self->message, self->text, 0);
        fn_80069F2C(self->message, lbl_27_data_5A474);

        self->message->setCursorY(self->cursorY + self->lineHeight);
        self->message->setColor(0xe0e0ffff);
        fn_8006B0C8(self->message, self->text, self->selection + 1);
        fn_80069F2C(self->message, lbl_27_data_5A474);

        self->message->setCursorY(self->cursorY + 2.0f * self->lineHeight);
        self->message->setColor(-1);
        fn_8006B0C8(self->message, self->text, 6);
        fn_80069F2C(self->message, lbl_27_data_5A474);

        int count = 0;
        if (players[0x99] != 3) count = 1;
        if (players[0xf5] != 3) ++count;
        if (players[0x151] != 3) ++count;
        if (players[0x1ad] != 3) ++count;

        if (count != 0) {
            unsigned char* player;
            int shown;
            unsigned int fourWindows = 0;
            if (count >= 3)
                fourWindows = 1;
            player = players;
            shown = 0;
            int margin = 3;
            for (int i = 0; i < 4; ++i, player += 0x5c) {
                self->message->changeMsgBuf(i + 1);
                self->message->clearMsgBuf();
                if (player[0x99] == 3)
                    continue;

                int entry = g_ftManager->getEntryId(i);
                if (entry == -1)
                    continue;

                int kind = muMenu::exchangeGmCharacterKind2MuStockchkind(
                    fn_27_10AAEC(g_ftManager, entry));
                switch (kind) {
                case 0x17:
                    kind = 3;
                    break;
                default:
                    break;
                }

                if (fourWindows == 1) {
                    switch (shown) {
                    case 0:
                        self->message->setWindow(
                            (float)(self->left / 2 - (self->right / 2 - margin)),
                            (float)self->rowY1,
                            (float)(self->left / 2 + (self->right / 2 - margin)),
                            (float)self->rowY1);
                        break;
                    case 1:
                        self->message->setWindow(
                            (float)(self->left / 2 - (self->right / 2 - margin)),
                            (float)self->rowY2,
                            (float)(self->left / 2 + (self->right / 2 - margin)),
                            (float)self->rowY2);
                        break;
                    case 2:
                        self->message->setWindow(
                            (float)margin, (float)self->rowY1,
                            (float)((self->right / 2) * 2 - margin),
                            (float)self->rowY1);
                        break;
                    case 3:
                        self->message->setWindow(
                            (float)margin, (float)self->rowY2,
                            (float)((self->right / 2) * 2 - margin),
                            (float)self->rowY2);
                        break;
                    }
                } else if (shown == 0 || shown == 2) {
                    self->message->setWindow(
                        (float)(self->left / 2 - (self->right / 2 - margin)),
                        (float)self->rowY,
                        (float)(self->left / 2 + (self->right / 2 - margin)),
                        (float)self->rowY);
                } else {
                    self->message->setWindow(
                        (float)margin, (float)self->rowY,
                        (float)((self->right / 2) * 2 - margin),
                        (float)self->rowY);
                }

                self->message->setDrawFlag(1, 3);
                self->message->setFixedWidth(-1.0f);
                fn_80069D08(self->message, 1);
                self->message->setFace(4);
                self->message->setScale(self->scaleX * self->nameScale,
                                        self->scaleY * self->nameScale);
                self->message->setCursorY(19.0f);
                self->message->setColor(0xe0e0ffff);
                self->message->printf(
                    muMenu::exchangeMuStockchkind2MuCharName(kind));
                self->message->setColor(-1);
                ++shown;
            }
        }

        if (((players[9] >> 5) & 7) != 0)
            return;

        self->message->changeMsgBuf(0);
        self->message->setScale(self->scaleX, self->scaleY);
        self->message->setCursorY(self->cursorY + 4.5f * self->lineHeight);
        self->message->setColor(-1);
        fn_8006B0C8(self->message, self->text, 7);
        fn_80069F2C(self->message, lbl_27_data_5A474);
        self->message->setCursorY(self->cursorY + 5.5f * self->lineHeight);
        self->message->setColor(0xe0e0ffff);

        unsigned int frames = (unsigned int)lbl_27_bss_5668->getFrameRuleTime();
        if (frames >= 21600000U) {
            self->message->printf(lbl_27_data_5A478, 99, 59, 99);
        } else {
            unsigned int hours = frames / 216000;
            frames %= 216000;
            unsigned int minutePart = frames / 3600;
            unsigned int fps = 60;
            frames -= minutePart * 3600;
            int seconds = frames / fps;
            frames %= fps;
            int hundredths = (int)(100.0f * (float)frames / (float)fps);
            int minutes = minutePart + hours * 60;
            if (minutes >= 99) minutes = 99;
            if (seconds >= 59) seconds = 59;
            if (minutes != 0 || minutes != 0 || hundredths != 0)
                self->message->printf(lbl_27_data_5A478,
                                      minutes, seconds, hundredths);
        }
        break;
    }

    case 13: {
        const gmResultInfo* results = g_GameGlobal->m_resultInfo;
        int shown = 0;
        self->message->setScale(self->scaleX, self->scaleY);
        self->message->setCursorY(self->cursorY);
        fn_8006B0C8(self->message, self->text, 8);
        fn_80069F2C(self->message, lbl_27_data_5A474);

        for (int rank = 0; rank < 1; ++rank) {
            for (int i = 0; i < 4; ++i, players += 0x5c) {
                if (players[0x99] == 3)
                    continue;
                int playerRank = (u8)results->m_playersResultInfo[players[0x9b]]._15[0];
                if (rank != playerRank)
                    continue;
                int entry = g_ftManager->getEntryId(i);
                if (entry == -1)
                    continue;
                int kind = muMenu::exchangeGmCharacterKind2MuStockchkind(
                    fn_27_10AAEC(g_ftManager, entry));
                switch (kind) {
                case 0x17:
                    kind = 3;
                    break;
                default:
                    break;
                }
                self->message->setCursorY(
                    self->cursorY + self->lineHeight * (float)(shown + 2));
                if (shown == 0)
                    self->message->setColor(0xff0000ff);
                else
                    self->message->setColor(-1);
                self->message->printf(
                    muMenu::exchangeMuStockchkind2MuCharName(kind));
                fn_80069F2C(self->message, lbl_27_data_5A474);
                ++shown;
            }
        }
        break;
    }

    default:
        break;
    }

    fn_27_27A9DC(self, delta);
}
