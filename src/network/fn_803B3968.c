#pragma force_active on
extern int fn_803B2850(void *, char *, unsigned int *);
extern int fn_803BF730(char *, unsigned int);

int fn_803B3968(void *arg0, char *arg1)
{
    char *original = arg1;
    char *p = arg1 + 1;
    char c;
    unsigned int n = 1;
    unsigned int value;
    int result;

    goto test;
loop:
    n++;
    p++;
test:
    c = *p;
    if ((signed char)c != '~' && (signed char)c != 0 && n < 7)
        goto loop;

    if (n < 7 && (signed char)c == '~') {
        ++n;
        while ((signed char)(c = arg1[n]) >= '0' && (signed char)c <= '9') {
            n++;
        }
        if ((signed char)c == '.' || (signed char)c == 0) {
            result = fn_803B2850(arg0, original, &value);
            if (result != 0) {
                return result;
            }
            if (value != 1) {
                fn_803BF730(original, value);
            }
        }
    }
    return 0;
}