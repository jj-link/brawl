#include <ms/ms_message.h>
#include <mt/mt_prng.h>
#include <mu/menu.h>

#pragma force_active on
#pragma fp_contract off

extern "C" {
extern unsigned int fn_8004D9E8(void*);
extern unsigned int fn_8004D9FC(void*);
extern int getLanguage__10GameGlobalFv(void*);
extern void* g_GameGlobal;
extern int sprintf(char*, const char*, ...);
extern const float lbl_73_rodata_48[];
extern char lbl_73_data_C08[];
extern char lbl_73_data_C18[];
}

static const float zero = 0.0f;

static inline unsigned char clampIndex(
    unsigned char value, unsigned char low, unsigned char high) {
    unsigned char result = value > low ? value : low;
    return result < high ? result : high;
}

static inline int randomIndex(unsigned int count) {
    float random = randf();
    return (int)((float)count * random);
}

extern "C" void fn_73_2FF0(unsigned char* self) {
    Message* msg;
    unsigned char kind;
    void* players;

    float initialY = zero;
    int state = self[0x150];
    switch (state) {
    case 0:
        msg = new (Heaps::StageInstance) Message(0xA, Heaps::StageInstance);
        *(Message**)(self + 0x158) = msg;
        if (msg == 0) {
            break;
        }

        msg->allocMsgBuf(0x400, 1, Heaps::StageInstance);
        (*(Message**)(self + 0x158))->attachMsgBuf(
            0, *(nw4r::g3d::ScnMdlSimple**)(*(void**)(self + 0x44)),
            lbl_73_data_C08, 1, 3, 0.0625f);
        self[0x150] = 1;
    case 1:
        (*(Message**)(self + 0x158))->changeMsgBuf(0);
        (*(Message**)(self + 0x158))->clearMsgBuf();
        (*(Message**)(self + 0x158))->setWindow(
            -1700.0f, zero, 1700.0f, 570.0f);
        (*(Message**)(self + 0x158))->setFace(4);
        (*(Message**)(self + 0x158))->setFixedWidth(-1.0f);
        (*(Message**)(self + 0x158))->setColor(-1);

        players = *(void**)((char*)g_GameGlobal + 8);
        if (players == 0) {
            break;
        }

        kind = self[0x160];
        if (kind == 0xFF) {
            unsigned char choices[7];
            unsigned char count = 0;
            unsigned char i;

            for (i = 0; i < 7; i++) {
                choices[i] = 0xFF;
                if (*(unsigned char*)((char*)players + i * 0x5C + 0x99) != 3) {
                    choices[count++] = i;
                }
            }
            if (count == 0) {
                break;
            }

            self[0x160] = randomIndex(count);
            self[0x160] = choices[clampIndex(self[0x160], 0, count - 1)];
            if (*(unsigned char*)((char*)players + self[0x160] * 0x5C + 0x99) == 3) {
                break;
            }
            kind = self[0x160];
        }

        {
            int stock = muMenu::exchangeGmCharacterKind2MuStockchkind(
                *(unsigned char*)((char*)players + kind * 0x5C + 0x98));
            switch (stock) {
            case 0x17:
                stock = 3;
                break;
            default:
                break;
            }

            float cursor_y;
            float cursor_x = zero;
            float scale = 20.0f;
            if (fn_8004D9E8(g_GameGlobal) == 1) {
                cursor_x = 800.0f;
            } else if (fn_8004D9FC(g_GameGlobal) == 1) {
                cursor_x = 1200.0f;
            }
            cursor_y = 200.0f;

            (*(Message**)(self + 0x158))->setScale(scale, scale);
            (*(Message**)(self + 0x158))->setCursorX(cursor_x);
            (*(Message**)(self + 0x158))->setCursorY(cursor_y);

            switch (getLanguage__10GameGlobalFv(g_GameGlobal)) {
            case 0: {
                char buf[0x80];
                char name_buf[8];
                char* str;
                unsigned long len;

                memset(buf, 0, 0x80);
                memset(name_buf, 0, 8);
                Message::getPrintIndexData(
                    *(void**)(self + 0x15C), 0xD, &str, &len);
                if ((int)len > 7) {
                    len = 7;
                }
                memcpy(name_buf, str, len);
                const char* name2 =
                    muMenu::exchangeMuStockchkind2MuCharName(stock);
                sprintf(buf, lbl_73_data_C18, name2, name_buf);
                (*(Message**)(self + 0x158))->printf(buf);
                break;
            }
            default: {
                const char* name =
                    muMenu::exchangeMuStockchkind2MuCharName(stock);
                (*(Message**)(self + 0x158))->printf(name);
                break;
            }
            }
        }
        break;
    default:
        break;
    }
}
