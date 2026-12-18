#pragma force_active on
struct Pair { int x; int y; };
struct Blk { Pair p0; Pair p1; Pair p2; };

extern "C" {
void* fn_801C07AC(void*);
void fn_801C05C0(void*, void*, int);
}

extern "C" void fn_80077288(unsigned char* self, int arg) {
    if (self[0x6EF]) {
        Blk blk;
        Blk* p = (Blk*)fn_801C07AC(self + 0x728);
        blk = *p;
        *(float*)&blk.p0.y = (float)arg / 1000.0f;
        fn_801C05C0(self + 0x728, &blk, blk.p2.x);
    }
}

extern "C" void fn_80077334(unsigned char* self, int value) {
    if (self[0x6EF] != 0) {
        Blk blk;
        Blk* src = (Blk*)fn_801C07AC(self + 0x728);
        float converted = (float)value;
        blk = *src;
        *(float*)&blk.p2.y = converted / 100.0f;
        fn_801C05C0(self + 0x728, &blk, blk.p2.x);
    }
}

extern "C" void fn_800773E0(unsigned char* self, int arg1) {
    if (self[0x6EF]) {
        Blk blk;
        blk = *(Blk*)fn_801C07AC(self + 0x728);
        *(float*)&blk.p0.x = (float)arg1 / 1000.0f;
        fn_801C05C0(self + 0x728, &blk, blk.p2.x);
    }
}
