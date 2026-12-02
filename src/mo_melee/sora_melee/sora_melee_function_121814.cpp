#pragma force_active on
extern "C" void fn_27_11CDDC(void*);
extern "C" void fn_27_11F4E0(void*, void*);

struct Arr {
    char* data;
    int count;
};

#define inRange(v) (((v) >= 0x2E && (v) <= 0x31) ? 1U : 0U) == 1U

extern "C" void fn_27_121814(Arr* arr, int idx) {
    char* data;
    char* elem;
    int val;
    int kind;
    data = arr->data;
    elem = data + idx * 0x4D4;
    val = *(int*)(elem + 0x160);
    if (inRange(val)) {
        unsigned int found = 0;
        for (int i = 0; i < arr->count; i++) {
            if (i != idx && *(unsigned char*)(data + i * 0x4D4 + 0x15D) == 0 && (kind = *(int*)(data + i * 0x4D4 + 0x160), inRange(kind)) && *(unsigned char*)(data + i * 0x4D4 + 0x159) != 0) {
                found++;
            }
        }
        if (found == 0) {
            for (int i = 0, off = 0; i < arr->count; off += 0x4D4, i++) {
                char* e = arr->data + off;
                if (*(unsigned char*)(e + 0x15D) == 0 && inRange(*(int*)(e + 0x160))) {
                    fn_27_11CDDC(e);
                }
            }
        }
    } else {
        if (val != 6) {
            int off;
            int i = 0;
            off = 0;
            for (; i < arr->count; off += 0x4D4, i++) {
                if (i != idx) {
                    char* e = arr->data + off;
                    if (*(unsigned char*)(e + 0x15D) == 0 && *(int*)(e + 0x160) == 6) {
                        fn_27_11F4E0(e, elem);
                    }
                }
            }
        }
        fn_27_11CDDC(elem);
    }
}
