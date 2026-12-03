#pragma opt_propagation off
#include <nw4r/g3d/g3d_resmdl.h>
#include <stdio.h>
#pragma force_active on

extern "C" {
extern char lbl_14_data_0[];
int fn_80034280(void*, unsigned short, void*);
void fn_800B70D0(void*, const char*, void*);
void fn_800B7224(void*, unsigned int, const char*, int);
}

struct Entry {
    unsigned char kind;
    unsigned char pad;
    unsigned short id;
};

inline int get_result(void* manager, unsigned short id, void* result) {
    if (manager == 0) return 0;
    return fn_80034280(manager, id, result);
}

extern "C" void fn_14_DAC(unsigned char* self, int index, const Entry* entry) {
            const char* tex;
    char text[32];
    char result[40];
    const char* data = lbl_14_data_0;
    if (entry->kind == 0xff) {
        void* manager = *(void**)(self + 0x2a2c);
        const char* material = data + 0x60;
        void* model = *(void**)(self + 0x48 + index * 4);
        int found = get_result(manager, entry->id, result);
        if (found) {
            fn_800B70D0(model, material, result);
        } else {
            data += 0x6c;
            tex = data;
            nw4r::g3d::ResMat mat = ((nw4r::g3d::ResMdl*)((char*)model + 8))->GetResMat(material);
            fn_800B7224(model, mat.ptr()->m_id, tex, 0);
        }
    } else {
        sprintf(text, data + 0x80, entry->kind < 0x80 ? (self + entry->kind)[0x2a39] : 0);
        void* model = *(void**)(self + 0x48 + index * 4);
        nw4r::g3d::ResMat mat = ((nw4r::g3d::ResMdl*)((char*)model + 8))->GetResMat(data + 0x60);
        fn_800B7224(model, mat.ptr()->m_id, text, 0);
    }
}
