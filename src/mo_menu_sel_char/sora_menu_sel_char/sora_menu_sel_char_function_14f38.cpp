#include <types.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scngroup.h>

#pragma force_active on

extern "C" {
extern int lbl_10_rodata_6EC[3];
extern const float lbl_10_rodata_6F8;
}

struct Work {
    char pad[0xAC];
    nw4r::g3d::ScnGroup* ctrl;
    MuObject* panels[14];
};

#include <string.h>

struct PanelIndex {
    int value;
};

union PanelIndexWord {
    int value;
    unsigned char bytes[sizeof(int)];
};

inline void removeAndAdvance(Work* work, int idx, int& count, const int*& cursor)
{
    work->ctrl->Remove(work->panels[idx]->m_sceneModel);
    ++count;
    ++cursor;
}

extern "C" void fn_10_14F38(Work* arg0, int arg1, int arg2)
{
    const int* index = lbl_10_rodata_6EC;
    int i = 0;
    do {
        PanelIndex idxValue = *(const PanelIndex*)index;
        int idx = idxValue.value;
        arg0->ctrl->Remove(arg0->panels[idx]->m_sceneModel);
        ++i;
        ++index;
    } while (i < 3);

    if (arg2 == 1) {
        int idx;
        int t = arg1 > 0 ? arg1 : 0;
        int n = 999;
        if (t < 999)
            n = t;

        if (n > 0) {
            float visible;
            if (n <= 5) {
                arg2 = 1;
                visible = (float)n;
            } else {
                visible = lbl_10_rodata_6F8;
                int v = n;
                arg2 = 0;
                while (arg2 < 3 && v > 0) {
                    arg2++;
                    v /= 10;
                }
                idx = arg2 - 1;
                while (idx >= 0 && n > 0) {
                    arg0->panels[lbl_10_rodata_6EC[idx]]->setFrameTex((float)(n % 10));
                    idx--;
                    n /= 10;
                }
            }
            arg0->panels[11]->setFrameVisible(visible);
        } else {
            arg2 = 0;
        }

        for (int i = 0; i < arg2; ++i) {
            arg0->ctrl->Insert(
                arg0->ctrl->sceneItemsCount,
                arg0->panels[lbl_10_rodata_6EC[i]]->m_sceneModel);
        }
    }
}
