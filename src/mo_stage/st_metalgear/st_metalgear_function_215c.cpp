#include <ft/ft_manager.h>
#include <mt/mt_prng.h>
#include <types.h>
#pragma force_active on

extern "C" {
    int fn_27_10AAEC(ftManager* mgr, int entryId);
    extern int lbl_71_data_308[];
}

class VirtObj {
public:
    char pad[0x3c];
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23(int);
};

struct Arg0 {
    char pad[0x1d8];
    VirtObj* field_1d8;
    u8 field_1dc;
};

static inline u32 chooseIndex(int num) {
    u32 index = (u32)randi(num);
    if (index >= (u32)(num - 1)) index = (u32)(num - 1);
    return index;
}

static inline u32 clampIndex(u32 index, u32 bound) {
    if (index >= bound) index = bound;
    return index;
}

static inline u32 clampIndex(u32 index, int num) {
    if (index >= (u32)(num - 1)) index = (u32)(num - 1);
    return index;
}

extern "C" int fn_71_215C(Arg0* arg0) {
    int tmp;
    int found;
    int num;
    int count;
    int limit;
    int arr[4];
    int i;
    int j;

    found = 0;
    num = 0;
    count = g_ftManager->getEntryCount();
    limit = count;
    if (count >= 4) limit = 4;

    arr[0] = 0x29;
    arr[1] = 0x29;
    arr[2] = 0x29;
    arr[3] = 0x29;

    for (i = 0; i < limit; i++) {
        ftManager* mgr = g_ftManager;
        int entryId = mgr->getEntryIdFromIndex(i);
        int kind = fn_27_10AAEC(mgr, entryId);
        if (found == 0 && kind == 0x2A) {
            found = 1;
        } else {
            arr[num] = lbl_71_data_308[kind];
            num++;
        }
    }

    if (found == 0) return 0;
    if (num == 0) return 0;

    j = 0;
    while (j < 32) {
        u32 idx1 = chooseIndex(num);
        u32 idx2 = chooseIndex(num);
        tmp = arr[idx1];
        arr[idx1] = arr[idx2];
        arr[idx2] = tmp;
        j++;
    }

    if (arr[0] == 0x29) return 0;

    if (arg0->field_1d8) {
        arg0->field_1d8->vf23(arr[0]);
    }

    arg0->field_1dc |= 0x80;
    return 1;
}
