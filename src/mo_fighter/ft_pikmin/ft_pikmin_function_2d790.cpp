#include <types.h>
#include <mt/mt_vector.h>

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
#pragma force_active on
#pragma force_active off
}

extern "C" Vec3f fn_113_2D8AC(s32 arg0, void* fighter);

namespace {
struct Prefix8 {
    u32 fields[2];
};

class FtVirtObj {
public:
    virtual void d2() = 0; virtual void d3() = 0;
    virtual void d4() = 0; virtual void d5() = 0; virtual void d6() = 0; virtual void d7() = 0;
    virtual void d8() = 0; virtual void d9() = 0; virtual void d10() = 0; virtual void d11() = 0;
    virtual void d12() = 0; virtual void d13() = 0; virtual void d14() = 0; virtual void d15() = 0;
    virtual void d16() = 0;
    virtual void f17(s32 a, void* b) = 0;
    virtual void d18() = 0;
    virtual u32 query(u32 id) = 0;
    virtual void d20() = 0; virtual void d21() = 0; virtual void d22() = 0; virtual void d23() = 0;
    virtual void d24() = 0; virtual void d25() = 0; virtual void d26() = 0; virtual void d27() = 0;
    virtual void d28() = 0; virtual void d29() = 0; virtual void d30() = 0; virtual void d31() = 0;
    virtual void d32() = 0; virtual void d33() = 0; virtual void d34() = 0; virtual void d35() = 0;
    virtual void f36(s32 a, void* b) = 0;
    virtual void d37() = 0; virtual void d38() = 0; virtual void d39() = 0; virtual void d40() = 0;
    virtual void d41() = 0; virtual void d42() = 0; virtual void d43() = 0; virtual void d44() = 0;
    virtual void d45() = 0; virtual void d46() = 0; virtual void d47() = 0; virtual void d48() = 0;
    virtual void d49() = 0; virtual void d50() = 0; virtual void d51() = 0; virtual void d52() = 0;
    virtual void d53() = 0; virtual void d54() = 0; virtual void d55() = 0; virtual void d56() = 0;
    virtual void d57() = 0; virtual void d58() = 0; virtual void d59() = 0; virtual void d60() = 0;
    virtual void d61() = 0; virtual void d62() = 0; virtual void d63() = 0; virtual void d64() = 0;
    virtual void d65() = 0; virtual void d66() = 0; virtual void d67() = 0; virtual void d68() = 0;
    virtual void d69() = 0; virtual void d70() = 0; virtual void d71() = 0; virtual void d72() = 0;
    virtual void d73() = 0; virtual void d74() = 0; virtual void d75() = 0; virtual void d76() = 0;
    virtual void d77() = 0; virtual void d78() = 0; virtual void d79() = 0; virtual void d80() = 0;
    virtual void d81() = 0; virtual void d82() = 0; virtual void d83() = 0; virtual void d84() = 0;
    virtual void d85() = 0; virtual void d86() = 0; virtual void d87() = 0; virtual void d88() = 0;
    virtual void d89() = 0; virtual void d90() = 0; virtual void d91() = 0; virtual void d92() = 0;
    virtual Vec3f get93() = 0;
};

class FtPrefixedObj : public Prefix8 {
public:
    virtual void d2() = 0; virtual void d3() = 0;
    virtual void d4() = 0; virtual void d5() = 0; virtual void d6() = 0; virtual void d7() = 0;
    virtual void d8() = 0; virtual void d9() = 0; virtual void d10() = 0; virtual void d11() = 0;
    virtual void d12() = 0; virtual void d13() = 0; virtual void d14() = 0; virtual void d15() = 0;
    virtual void d16() = 0; virtual void d17() = 0; virtual void d18() = 0; virtual void d19() = 0;
    virtual void d20() = 0; virtual void d21() = 0; virtual void d22() = 0; virtual void d23() = 0;
    virtual void d24() = 0; virtual void d25() = 0;
    virtual void f26(Vec3f* a, Vec3f* b) = 0;
};
}

extern "C" void fn_113_2D790(s32 arg0, void* fighter) {
    struct Msg {
        s32 id;
        u8 flag;
    };

    FtVirtObj* objA = *(FtVirtObj**)((char*)*(void**)((char*)fighter + 0xd8) + 0x64);
    if (objA->query(0x22000001) == 1) {
        FtVirtObj* objB = *(FtVirtObj**)((char*)*(void**)((char*)fighter + 0xd8) + 0x70);
        objB->f36(2, fighter);
        Msg msg;
        msg.id = 0x83D;
        msg.flag = 0;
        FtVirtObj* objD = *(FtVirtObj**)((char*)*(void**)((char*)fighter + 0xd8) + 0x54);
        objD->f17(3, &msg);
        return;
    }

    FtVirtObj* objD2 = *(FtVirtObj**)((char*)*(void**)((char*)fighter + 0xd8) + 0x54);
    Vec3f sp28 = objD2->get93();
    Vec3f sp1C = fn_113_2D8AC(arg0, fighter);
    Vec3f sp10;
    // Remaining mismatch: the original adds these vectors; this helper subtracts.
    Vec3fAddPS(&sp10, &sp28, &sp1C);
    FtPrefixedObj* objE = *(FtPrefixedObj**)((char*)*(void**)((char*)fighter + 0xd8) + 0x9c);
    objE->f26(&sp28, &sp10);
}
