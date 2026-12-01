#include <types.h>
#include <gf/gf_file_io_handle.h>
#include <ty/ty_fig_listmng.h>
#include <nw4r/g3d/g3d_resfile.h>
#include <string.h>

#pragma force_active on

extern tyFigListDataManager** lbl_805A0318;
extern char lbl_8045D060[];
extern char lbl_8059E5D8[7];

struct Data {
    char text[0x81];
};

#pragma opt_propagation off
extern "C" int fn_80106020(char* self) {
    int* state = (int*)(self + 4);

    if (*state == 2) {
        if (!((gfFileIOHandle*)(self + 0x14))->isReady() &&
            ((gfFileIOHandle*)(self + 0x14))->isCanceled()) {
            return 0;
        }
        *state = 1;
    }

    if (*state == 1) {
        u16* count = (u16*)(self + 2);
        *count = *count - 1;
        if (*count != 0) {
            return 0;
        }

        *state = 0;
        tyFigListData* fig =
            (*lbl_805A0318)->getFigDataId(*(u32*)(self + 8));
        const char* suffix = lbl_8059E5D8;

        Data d, a, b, c;
        a.text[0] = 0;
        strcat(a.text, lbl_8045D060);
        b = a;
        strcat(b.text, fig->name);
        c = b;
        strcat(c.text, suffix);
        d = c;

        ((gfFileIOHandle*)(self + 0x14))->readRequest(
            d.text, *(void**)(self + 0x9c), 0x400000, 0);
        *(void**)(self + 0x10) = 0;
        return 0;
    }

    if (!((gfFileIOHandle*)(self + 0x14))->isReady()) {
        return 0;
    }

    if (*(void**)(self + 0x10)) {
        return 1;
    }

    if (((gfFileIOHandle*)(self + 0x14))->getReturnStatus() == 0) {
        *(void**)(self + 0x10) =
            ((gfFileIOHandle*)(self + 0x14))->getBuffer();
        nw4r::g3d::ResFile::Init(self + 0x10);
    }

    return 1;
}
