#pragma force_active on
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long long u64;

struct Vec { char data[12]; };
struct Pair {
    u32 a, b;
    Pair() {}
    Pair(const u64& x) {
        a = ((const u32*)&x)[0];
        b = ((const u32*)&x)[1];
    }
};
struct Collision {
    char pad0[8];
    u32 flags;
    char pad1[0x69];
    u8 bit75 : 1;
    u8 rest75 : 7;
};
struct Item {
    char pad0[4];
    Collision* data;
    char pad1[0x30];
    u8 kind;
};
class soNullable {
public:
    virtual void isNull();
    virtual Item* slot1(int);
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
};
#define D(n) virtual void slot##n();
class ModC {
public:
    D(0) D(1) D(2) D(3)
    virtual Vec slot4();
    virtual void slot5(const Vec&);
};
struct Modules {
    char pad[0xC];
    ModC* c;
};
struct gfTask_base { char pad[0x3C]; };
class gfTask : public gfTask_base {
public:
    D(0) D(1) D(2) D(3) D(4) D(5) D(6) D(7)
    D(8) D(9) D(10)
    virtual void processCamera();
    D(12) D(13) D(14) D(15) D(16)
    virtual void renderOpa();
    D(18) D(19) D(20)
    virtual void init();
    D(22) D(23) D(24) D(25) D(26) D(27) D(28) D(29)
    D(30) D(31) D(32) D(33) D(34) D(35) D(36) D(37) D(38)
    D(39) D(40) D(41) D(42) D(43)
};
struct Accesser {
    char pad[8];
    gfTask* task;
    char pad2[0xCC];
    Modules* modules;
};
struct SelfBase { char pad[8]; };
class Self : public SelfBase {
public:
    D(0) D(1) D(2) D(3) D(4) D(5) D(6) D(7)
    D(8) D(9) D(10) D(11) D(12) D(13) D(14) D(15)
    D(16) D(17) D(18) D(19) D(20) D(21) D(22) D(23)
    D(24) D(25) D(26) D(27) D(28) D(29) D(30) D(31)
    D(32) D(33) D(34)
    virtual Vec getVec(int);
    D(36) D(37) D(38) D(39) D(40) D(41) D(42) D(43)
    D(44) D(45) D(46) D(47) D(48) D(49) D(50) D(51)
    D(52) D(53) D(54) D(55) D(56) D(57) D(58) D(59)
    D(60) D(61) D(62) D(63) D(64) D(65) D(66) D(67)
    D(68) D(69) D(70) D(71) D(72) D(73) D(74) D(75)
    D(76) D(77) D(78) D(79) D(80) D(81) D(82) D(83)
    D(84) D(85)
    virtual u64 getPair(int);
    char pad2[0x1C];
    soNullable* provider;
    char pad3[0x28];
    Accesser* accesser;
};
extern "C" void fn_27_2EBBC(Item*, const Vec*);
extern "C" void fn_27_2EE74(Item*, u32, u32);
extern "C" void fn_27_2FEB4(Item*, Accesser*, int);
extern "C" void fn_80134CA0(Collision*);
extern "C" void fn_27_2F044(Item*, Pair*);
extern "C" u32 fn_80134344(Collision*, u32);
extern "C" void fn_27_2EE20(Item*);
inline void setKind(Item* i, u8 k) { i->kind = k; }

extern "C" int fn_27_29AEC(Self* self, int index) {
    Pair pair;
    u64 value;
    const Vec& position = self->accesser->modules->c->slot4();
    self->getPair(index);
    self->accesser->task->slot43();
    fn_27_2EBBC(self->provider->slot1(index), &position);
    fn_27_2EE74(self->provider->slot1(index), 0, 0);
    fn_27_2FEB4(self->provider->slot1(index), self->accesser, 1);
    Collision* data = self->provider->slot1(index)->data;
    data->flags &= 0xFFFFFF;
    data->bit75 = 0;
    fn_80134CA0(self->provider->slot1(index)->data);
    self->accesser->modules->c->slot5(self->getVec(0));
    fn_27_2FEB4(self->provider->slot1(index), self->accesser, 1);
    value = self->getPair(index);
    pair = value;
    fn_27_2F044(self->provider->slot1(index), &pair);
    if (fn_80134344(self->provider->slot1(index)->data, 3) == 1) {
        setKind(self->provider->slot1(index), 1);
        fn_27_2EE20(self->provider->slot1(index));
        return 1;
    }
    setKind(self->provider->slot1(index), 5);
    return 0;
}
