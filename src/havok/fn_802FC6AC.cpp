#pragma force_active on
#pragma use_lmw_stmw on

typedef void (*EntryFunc)(void*, void*, void*, void*);
extern "C" void fn_8027EABC(void*, void*, unsigned int, int);
extern void* lbl_805A0EC8;
struct Vec {
    void* data;
    int size;
    unsigned int raw;
    bool isOwned() const { return (raw & 0x80000000) == 0; }
    void dealloc() { fn_8027EABC(lbl_805A0EC8, data, raw << 2, 0x15); }
    void clear() {
        if (isOwned()) dealloc();
        data = 0;
        size = 0;
        raw = (raw & 0x40000000) | 0x80000000;
    }
};

inline void run(void*** arg0, void* arg1, void* arg2, unsigned int& idx) {
    unsigned char* blk = (unsigned char*)**arg0;
    unsigned char* end = (unsigned char*)((int)blk + *(int*)blk + 0x10);
    unsigned char* entry = blk + 0x10;

    for (;;) {
        unsigned char* e = entry;
        unsigned char* dat;
        EntryFunc fn;
        switch (e[0]) {
        case 2:
        case 3:
        case 6:
            dat = entry + 0x10;
            entry += e[3];
            fn = *(EntryFunc*)((char*)arg1 + e[1] * 0x34 + 0x1698);
            fn(e, dat, arg2, (char*)arg1 + e[1] * 0x34);
            break;
        case 4:
        case 5:
            dat = entry + 0x20;
            entry += e[3];
            fn = *(EntryFunc*)((char*)arg1 + e[1] * 0x34 + 0x1698);
            fn(e, dat, arg2, (char*)arg1 + e[1] * 0x34);
            break;
        case 1:
            goto done;
        case 0:
            entry += e[3];
            break;
        default:
            break;
        }
        if (entry >= end) {
            fn_8027EABC(lbl_805A0EC8, blk, 0x200, 0x1d);
            blk = (unsigned char*)(*arg0)[idx++];
            entry = blk + 0x10;
            end = (unsigned char*)((int)blk + *(int*)blk + 0x10);
        }
    }
done:
    fn_8027EABC(lbl_805A0EC8, blk, 0x200, 0x1d);
}

inline void process(unsigned int& idx, void*** arg0, void* arg1, void* arg2) {
    run(arg0, arg1, arg2, idx);
}

extern "C" void fn_802FC6AC(void*** arg0, void* arg1, void* arg2) {
    unsigned int idx = 1;
    process(idx, arg0, arg1, arg2);
    ((Vec*)arg0)->clear();
}
