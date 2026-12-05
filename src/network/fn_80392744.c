#pragma force_active on

static int fold(signed char c) {
    return ((c >= 'A') & (c <= 'Z')) ? c + 32 : c;
}

int fn_80392744(char *a, char *b, int n) {
    int x, y;
    int i;

    for (i = n; i > 0; --i) {
        x = *a++;
        y = *b++;

        if ((x == 0 || y == 0) && x == 0 && y == 0) {
            n = 0;
            break;
        }

        y = fold(y);
        x = fold(x);
        if (x != y)
            break;
        --n;
    }

    return n;
}
