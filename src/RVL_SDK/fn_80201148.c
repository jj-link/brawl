#pragma force_active on
extern short lbl_804E7C20[5][180];
extern int lbl_805A0A9C;
extern int lbl_805A0AA0;
extern int lbl_805A0AA4;

void fn_801D76BC(void *, unsigned int);

int fn_80201148(int arg0, short *arg1, int arg2) {
    short *row;
    short *dst;
    int idx;
    int i;
    int avail;

    dst = arg1;
    avail = lbl_805A0AA0 - 0x24;
    if (avail < 0) {
        avail += lbl_805A0AA4;
    }
    avail -= *(int *)&lbl_805A0A9C;
    if (avail < 0) {
        avail += lbl_805A0AA4;
    }
    avail = arg2 > avail ? avail : *(int *)&arg2;
    arg2 = (int)lbl_804E7C20[arg0];
    row = (short *)*(int *)&arg2;
    idx = lbl_805A0A9C;
    for (i = 0; i < avail; i++) {
        int pos = idx++;
        *dst++ = *(short *)((char *)(pos * 2) + arg2);
        if (idx >= lbl_805A0AA4) {
            idx = 0;
        }
    }
    fn_801D76BC(lbl_804E7C20[(unsigned int)arg0],
                lbl_805A0AA4 * 2);
    return avail;
}
