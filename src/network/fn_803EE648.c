#pragma force_active on
extern int lbl_80599680[];

int fn_803EE648(int arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (*(const unsigned int *)lbl_80599680 & 2u) {
        lbl_80599680[0] &= ~2;
    }
    return 0;
}
