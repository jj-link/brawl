#pragma force_active on
#include <sr/sr_common.h>
#include <nw4r/g3d/g3d_resfile.h>
#include <types.h>

extern "C" nw4r::g3d::ResAnmClr fn_8018DAE8(nw4r::g3d::ResFile*, u32);

inline nw4r::g3d::ResAnmClr nw4r::g3d::ResFile::GetResAnmClr(u32 index)
{
    return fn_8018DAE8(this, index);
}
extern "C" char lbl_27_data_57CB0[];
extern "C" char lbl_27_data_57EF0[];
extern "C" const float lbl_27_rodata_4470;

struct Header {
    void* table;
    void* state;
    float frame;
    bool enabled;
    bool finished;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();

    void* a4;
    float a8;
    unsigned char aC;
    unsigned char aD;
    void* a10;
    nw4r::g3d::ResFile* a14;
    u32 a18;

    void initBase(float frame)
    {
        *(void**)this = lbl_27_data_57CB0;
        a4 = 0;
        initTiming(frame);
    }

    void initTiming(float frame)
    {
        assignValues(frame, true, false);
    }

    void assignValues(float frame, bool enabled, bool finished)
    {
        a8 = frame;
        aC = enabled;
        aD = finished;
    }
};

extern "C" Object_vptr_0* fn_27_2714A4(void* a, nw4r::g3d::ResFile* b, const u32* c)
{
    Object_vptr_0* p =
        (Object_vptr_0*)operator new(0x1c, Heaps::StageInstance);

    if (p != 0) {
        p->initBase(lbl_27_rodata_4470);
        u32 v = *c;
        *(void**)p = lbl_27_data_57EF0;
        p->a10 = a;
        p->a14 = b;
        p->a18 = v;
        b->GetResAnmClr(v);
        p->slot2();
    }

    return p;
}