#pragma force_active on
#pragma scheduling 601

extern int fn_80390B20(int *buffer, int start, int end, int *out1, int *out2);
extern int fn_80390E10(int *buffer, int start, int end, const char *str, int c);
extern int fn_80390D18(int *buffer, int start, int end);

int fn_80391C58(int *buffer, const char *name, int *out)
{
    int colon;
    int newline = 0;
    int current;
    int next;
    int end;
    int result;

    current = fn_80390B20(buffer, 12, *buffer, &colon, &newline);
    while (current > 0) {
        next = fn_80390B20(buffer, current, *buffer, &colon, &newline);
        if (colon > 0 && fn_80390E10(buffer, current, colon, name, 0) == 0) {
            if (colon + 1 < *(const int *)buffer) {
                result = fn_80390B20(buffer, colon + 1, *buffer, 0, &newline);
                if (result <= 0) {
                    end = *buffer;
                } else {
                    if (result < newline)
                        return -1;
                    end = result - newline;
                }
                result = fn_80390D18(buffer, colon + 1, end);
                if (result < 0)
                    result = end;
                *out = result;
                return end - result;
            }
            return 0;
        }
        current = next;
    }
    return -1;
}
