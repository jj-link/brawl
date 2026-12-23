#pragma force_active on
static inline int str_length(const char *start) {
    const char *p = start;
    int len = 0;
    while (*p != 0) {
        p++;
        len++;
    }
    return len;
}
static inline void copy(char *d, const char *src, unsigned int n, unsigned int *i) {
    char c;
    while (*i < n && *src != 0) {
        c = *src;
        *d = c;
        d++;
        (*i)++;
        src++;
    }
}
char *fn_80397818(char *dst, const char *src, unsigned int n) {
    int len;
    unsigned int i;
    len = str_length(dst);
    for (i = 0; i < n && src[i] != 0; i++) {
        dst[len + i] = src[i];
    }
    dst[len + i] = 0;
    return dst;
}
