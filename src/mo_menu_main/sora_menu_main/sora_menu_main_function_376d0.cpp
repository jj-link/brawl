#include <mu/mu_msg.h>
#include <string.h>
#pragma force_active on

struct Entry {
    char pad[8];
    unsigned int number;
    unsigned int first;
    unsigned int second;
    int type;
};

struct Pair {
    int group;
    unsigned int index;
};

struct Menu {
    char pad0[0x10c];
    MuObject* colors[11];
    MuObject* visible[11];
    char pad164[0x34];
    MuMsg* msg;
    char pad19c[4];
    char entries[0x15e4];
    int group;
    char pad1788[4];
    unsigned int start;
    unsigned char flag;
    char pad1791[7];
    unsigned int count;
    char pad179c[4];
    Pair pairs[532];
    unsigned int pairCount;
};

extern "C" {
Entry* fn_2_36D28(void*, int, unsigned int);
int fn_2_36D68(void*, int, unsigned int);
const char* getMsgData__5MuMsgFUlPPv(MuMsg*, unsigned long, void**);
void fn_800B92D8(MuMsg*, unsigned long, char*, unsigned long);

extern const char lbl_2_data_4998[];
extern const char lbl_2_data_499C[];
extern float lbl_2_rodata_1634;
extern float lbl_2_rodata_1640;
}

static inline void printJoinedText(Menu* self, Entry* entry, unsigned long row) {
    char buffer[512];
    for (unsigned int j = 0; j < 512; ++j) {
        buffer[j] = 0;
    }

    unsigned long size;
    const char* data = getMsgData__5MuMsgFUlPPv(self->msg, entry->first, (void**)&size);
    memcpy(buffer, data, size);

    unsigned long firstSize = size;
    data = getMsgData__5MuMsgFUlPPv(self->msg, entry->second, (void**)&size);
    memcpy(buffer + firstSize, data, size);
    fn_800B92D8(self->msg, row + 13, buffer, firstSize + size);
}

extern "C" void fn_2_376D0(Menu* self) {
    unsigned int parity;
    int row = 0;
    unsigned int index = self->start;

    if (self->flag) {
        self->colors[0]->setFrameMatCol((float)(index & 1));
        Entry* entry = fn_2_36D28(self->entries, self->group, index);
        self->msg->printf(2, lbl_2_data_499C);
        self->msg->printIndex(13, entry->second, 0);
        row = 1;
        ++index;
    }

    for (; row < 11; ++row, ++index) {
        parity = index & 1;
        self->colors[row]->setFrameMatCol((float)parity);

        if (index < self->count) {
            Entry* entry = fn_2_36D28(self->entries, self->group, index);

            if (fn_2_36D68(self->entries, self->group, index)) {
                self->visible[row]->setFrameVisible(lbl_2_rodata_1640);

                unsigned int i;
                for (i = 0; i < self->pairCount; ++i) {
                    if (self->group == self->pairs[i].group &&
                        index == self->pairs[i].index) {
                        break;
                    }
                }

                if (i == self->pairCount) {
                    self->pairs[self->pairCount].group = self->group;
                    self->pairs[self->pairCount].index = index;
                    ++self->pairCount;
                }
            } else {
                self->visible[row]->setFrameVisible(lbl_2_rodata_1634);
            }

            self->msg->printf(row + 2, lbl_2_data_4998, entry->number);

            switch (entry->type) {
            case 0:
                self->msg->printIndex(row + 13, entry->first, 0);
                break;

            case 1:
                printJoinedText(self, entry, row);
                break;

            case 2:
                self->msg->printIndex(row + 13, entry->first, 0);
                ++row;
                if (row < 11) {
                    self->visible[row]->setFrameVisible(lbl_2_rodata_1634);
                    self->colors[row]->setFrameMatCol((float)parity);
                    self->msg->printf(row + 2, lbl_2_data_499C);
                    self->msg->printIndex(row + 13, entry->second, 0);
                }
                break;
            }
        } else {
            self->msg->printf(row + 2, lbl_2_data_499C);
            self->msg->printf(row + 13, lbl_2_data_499C);
            self->visible[row]->setFrameVisible(lbl_2_rodata_1634);
        }
    }
}
