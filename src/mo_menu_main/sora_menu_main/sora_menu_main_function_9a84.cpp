#pragma force_active on
#pragma opt_propagation off

extern "C" {
extern char lbl_2_data_EF0[];
void fn_2_98B4(void* self, int index, int flag);
void setFrameVisible__8MuObjectFf(void* obj, float frame);
void setFrameNode__8MuObjectFf(void* obj, float frame);
void printf__5MuMsgFUlPCce(void* msg, unsigned long index, const char* fmt, ...);
void printIndex__5MuMsgFUlUlPv(void* msg, unsigned long lineIndex, unsigned long flags, void* msgBinData);

void fn_2_9A84(unsigned char* self, int arg1, int arg2) {
    unsigned char* base = (unsigned char*)lbl_2_data_EF0;
    for (int i = 0; i < 4; i++) {
        fn_2_98B4(self, i, 0);
    }
    if (arg1 == 0) {
        fn_2_98B4(self, arg2, 1);
    }
    int off = arg1 * 4;
    float* tbl = (float*)(base + 0x360);
    float f = *(float*)((char*)tbl + off);
    void* obj = *(void**)(self + 0x118);
    setFrameVisible__8MuObjectFf(obj, f);
    setFrameNode__8MuObjectFf(obj, f);
    for (int j = 0; j < 4; j++) {
        printf__5MuMsgFUlPCce(*(void**)(self + 0xd4), j + 1, (const char*)(base + 0x344));
    }
    if (arg1 == 0) {
        unsigned char* elem = self + arg2 * 0x14;
        int bit = (elem[0x4c] & 0x80) >> 7;
        printIndex__5MuMsgFUlUlPv(*(void**)(self + 0xd4), arg2 + 1, (bit != 0) + 3, 0);
        printf__5MuMsgFUlPCce(*(void**)(self + 0xd4), 0, (const char*)(base + 0x344));
        return;
    }
    unsigned char* row = base + 0x370;
    printIndex__5MuMsgFUlUlPv(*(void**)(self + 0xd4), 0, (unsigned long)row[arg1], 0);
}
}
