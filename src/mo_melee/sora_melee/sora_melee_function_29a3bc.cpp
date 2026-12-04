#include <types.h>
#include <it/it_manager.h>
#include <nw4r/g3d/g3d_resfile.h>

#pragma force_active on

struct Vec2 {
    f32 x;
    f32 y;
};

#define VS(n) virtual void v##n();

class ObjA {
public:
    VS(0) VS(1) VS(2) VS(3) VS(4) VS(5) VS(6) VS(7) VS(8) VS(9) VS(10) VS(11)
    virtual f32 getFloat(u32 id);
    virtual void setFloat(u32 id, f32 value);
    VS(14) VS(15) VS(16)
    virtual int getInt(u32 id);
    virtual void offFlag(u32 id);
};

class ObjB {
public:
    VS(0) VS(1) VS(2) VS(3) VS(4) VS(5) VS(6) VS(7) VS(8) VS(9) VS(10) VS(11)
    VS(12)
    virtual void setQuad(u32 id, f32 a, f32 b, f32 c, f32 d);
};

struct Pad8 {
    char pad[8];
};

class Obj8 : public Pad8 {
public:
    VS(0) VS(1) VS(2) VS(3) VS(4) VS(5) VS(6) VS(7) VS(8) VS(9)
    VS(10) VS(11) VS(12) VS(13) VS(14) VS(15) VS(16) VS(17) VS(18) VS(19)
    VS(20) VS(21) VS(22) VS(23) VS(24) VS(25) VS(26) VS(27) VS(28) VS(29)
    VS(30) VS(31) VS(32) VS(33) VS(34) VS(35) VS(36) VS(37) VS(38) VS(39)
    VS(40) VS(41) VS(42) VS(43) VS(44) VS(45) VS(46) VS(47) VS(48) VS(49)
    VS(50) VS(51) VS(52) VS(53) VS(54) VS(55) VS(56) VS(57) VS(58) VS(59)
    VS(60) VS(61) VS(62) VS(63) VS(64) VS(65) VS(66) VS(67) VS(68) VS(69)
    virtual void call(void* p0, void* data, char* name, u32 resource);
};

extern "C" int fn_27_2C0E10(u32 mgr, u32 id);
extern "C" u32 fn_27_2C1A78(u32 mgr, u32 id);
extern "C" char* fn_27_2C1C48(u32 mgr, u32 id);
extern "C" int fn_27_2C1C80(u32 mgr, u32 id, Vec2* a, Vec2* b);
extern "C" void* fn_8018D3F0(void* res, char* name);
extern char lbl_27_data_6CFEC;
extern const f32 lbl_27_rodata_46C8[];

extern "C" void fn_27_29A3BC(void* unused, u8* self) {
    (void)1.0f;
    (void)0.5f;
    (void)0.017453292f;
    (void)3.1415927f;
    (void)-1.0f;
    (void)0.0f;
    (void)1.1754944e-38f;
    (void)4503601774854144.0;
    (void)-0.9f;
    (void)5.0f;
    (void)1.5707964f;
    (void)8.0f;
    (void)1.6f;
    (void)0.14285715f;
    (void)0.001f;
    (void)3.5f;
    (void)2.6f;

    u8* acc = *(u8**)(self + 0x60);
    u8* wk = *(u8**)(acc + 0xd8);
    ObjA* A = *(ObjA**)(wk + 0x64);
    u32 resbuf;
    Vec2 sc;
    Vec2 pa;
    Vec2 pb;
    Vec2 zero;

    if (A->getInt(0x12000002) != 0) {
        return;
    }

    u32 mgr = (u32)itManager::getInstance()->m_figureManager;
    u32 id = *(u32*)(self + 0x8c4);
    u32 var = (fn_27_2C0E10((u32)itManager::getInstance()->m_figureManager, id) != 0) ? id : 1;
    u32 s = fn_27_2C1A78(mgr, var);
    if (s == 0) {
        return;
    }

    char* name = fn_27_2C1C48(mgr, var);
    if (name == 0) {
        return;
    }

    if (A->getFloat(0x11000002) <= 0.0f) {
        resbuf = s;
        nw4r::g3d::ResFile::Init(&resbuf);
        u8* data = (u8*)fn_8018D3F0(&resbuf, name);
        if (data != 0) {
            u16* dims = (u16*)(data + 0x1c);
            sc.x = 0.017241379246115685f * dims[0];
            sc.y = 0.01116071455180645f * dims[1];
            if (fn_27_2C1C80(mgr, var, &pa, &pb) != 0) {
                f32 x = pb.x * sc.x;
                pb.y *= sc.y;
                pb.x = x;
                zero.x = 0.0f;
                zero.y = 0.0f;
                A->setFloat(0x11000000, pa.x + zero.x);
                A->setFloat(0x11000001, pa.y + zero.y);
                A->setFloat(0x11000002, pb.x);
                A->setFloat(0x11000003, pb.y);
            }
        }
    }

    u8* wk2 = *(u8**)(*(u8**)(self + 0x60) + 0xd8);
    Obj8* p4 = *(Obj8**)(wk2 + 4);
    p4->call(*(void**)wk2, &lbl_27_data_6CFEC, name, s);
    A->offFlag(0x12000002);
}
