#include <nt/nt_offline.h>
#include <mu/wifi/mu_wifi_interface.h>
#pragma force_active on
extern "C" int fn_803368A0(char*, int);
extern "C" void fn_800531E0(int);
extern "C" void fn_8014C964(ntFriendInfo*);
extern "C" void fn_8014C970(ntFriendInfo*);
extern "C" void fn_8014CB1C(ntFriendInfo*, int);
extern "C" unsigned int fn_80147F10(unsigned char*, int, int);
extern "C" unsigned int fn_8035129C(void*);
extern "C" unsigned char fn_803367E4(void*, void*, int*);
extern "C" unsigned long long fn_80351794(void*);
extern "C" int fn_803F6150(const void*, const void*, int);
extern "C" unsigned char fn_80350C4C(void*);
extern char lbl_8045F7A8[];
extern unsigned char* lbl_805A0434;
struct RecordHead {
    unsigned char first[8];
    unsigned char a, b;
};

struct RecordBody {
    unsigned char middle[40];
    unsigned char id[8];
    unsigned char length;
    unsigned char rest[76];
};

struct RecordSlot {
    unsigned char padding[0x581];
    RecordHead head;
    RecordBody body;
};
extern "C" void fn_8014A3A0() {
    char* base = lbl_8045F7A8;
    int stateOffset;
    int entryOffset;
    char* entry;
    int size;
    unsigned char result;
    char* info = (char*)ntFriendInfo::getInstance()->getFriendInfo();
    *(int*)(lbl_805A0434 + 0x3408) = fn_803368A0(info + 0x50, 0x40);
    fn_800531E0(*(int*)(lbl_805A0434 + 0x3408));
    const int nextIndex = ++*(int*)(lbl_805A0434 + 0x340c) % 64;
    const int& index = nextIndex;
    fn_8014C964(ntFriendInfo::getInstance());
    entryOffset = index;
    entryOffset *= 12;
    entry = info + 0x50 + entryOffset;
    unsigned char* state;
    unsigned int active = (unsigned char)fn_8035129C(entry);
    stateOffset = index * 4;
    state = (unsigned char*)info + 0x350 + stateOffset;
    if (active != state[0]) {
        state[0] = active;
        if (!active) {
            netReport(base + 0xc30, index);
            fn_80147F10(lbl_805A0434, index, 0);
        } else {
            netReport(base + 0xc6c, index);
        }
        fn_8014CB1C(ntFriendInfo::getInstance(), 1);
    }
    if (!state[0]) {
        fn_8014C970(ntFriendInfo::getInstance());
        return;
    }
    result = fn_803367E4(entry, lbl_805A0434 + 0x34ad, &size);
    if (result != ((unsigned char*)info + stateOffset)[0x352]) {
        ((unsigned char*)info + stateOffset)[0x352] = result;
        fn_8014CB1C(ntFriendInfo::getInstance(), 1);
    }
    if (!result) {
        unsigned char* record = (unsigned char*)info + index * 0x89;
        if (!record[0x608]) {
            if (!fn_80351794((char*)ntFriendInfo::getInstance()->getFriendInfo() + 0x50 + entryOffset))
                record[0x608] = 2;
        } else {
            record[0x608] = 2;
        }
        fn_8014C970(ntFriendInfo::getInstance());
        return;
    }
    if (size == -1) {
        netReport(base + 0xc94, index);
    } else if ((unsigned int)size == 0x89u) {
        RecordHead* head;
        int recordOffset = index * 0x89;
        head = (RecordHead*)(info + 0x581 + recordOffset);
        if (fn_803F6150(head, lbl_805A0434 + 0x34ad, 0x89)) {
            netReport(base + 0xcc8, index);
            const unsigned char* source = lbl_805A0434;
            *head = *(const RecordHead*)(source + 0x34ad);
            ((RecordSlot*)(info + recordOffset))->body = *(const RecordBody*)(source + 0x34b7);
            ((unsigned char*)info + recordOffset)[0x608] = source[0x3534];
            ((unsigned char*)info + recordOffset)[0x609] = source[0x3535];
            fn_8014CB1C(ntFriendInfo::getInstance(), 1);
        }
    } else if (size != 0) {
        netReport(base + 0xce8, index, 0x89, size);
    }
    unsigned int value = fn_80350C4C(entry);
    unsigned char* presence = (unsigned char*)info + 0x351 + stateOffset;
    if (value != *presence) {
        *presence = value;
        fn_8014CB1C(ntFriendInfo::getInstance(), 1);
    }
    fn_8014C970(ntFriendInfo::getInstance());
}
