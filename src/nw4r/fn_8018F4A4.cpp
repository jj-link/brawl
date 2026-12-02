#include <nw4r/g3d/g3d_resfile.h>
#include <nw4r/g3d/g3d_resmat.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <types.h>
#pragma force_active on

using namespace nw4r::g3d;

extern "C" int fn_80191FB8(ResMat*, ResFile);

extern "C" int fn_8018F4A4(ResMdl* arg0, ResFile arg1) {
    int offset;
    unsigned int count;
    int next;
    unsigned int i;
    int flag;
    void *r5 = arg0->ptr();
    flag = 1;
    int off = *(int *)((char *)r5 + 0x28);
    void *p = off ? (void *)((char *)r5 + off) : (void *)0;
    count = p ? static_cast<ResDicData*>(p)->numData : 0;
    i = 0;
    offset = 0;
    if (count != 0) {
        while (i < count) {
            void *t = arg0->ptr();
            int off2 = *(int *)((char *)t + 0x28);
            void *p2 = off2 ? (void *)((char *)t + off2) : (void *)0;
            void *r4;
            if (p2) {
                int val = *(int *)((char *)p2 + offset + 0x24);
                r4 = val ? (void *)((char *)p2 + val) : (void *)0;
            } else {
                r4 = (void *)0;
            }
            ResMat mat(r4);
            next = 0;
            if (fn_80191FB8(&mat, arg1) != 0) {
                if (flag != 0) {
                    next = 1;
                }
            }
            flag = next;
            i++;
            offset += 0x10;
        }
    }
    return flag;
}