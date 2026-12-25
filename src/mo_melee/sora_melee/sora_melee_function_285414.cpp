// Checker result: 99.9% match. Five lines differ in the arithmetic command's
// loop setup, where the compiler loads the integer-to-float bias separately.
#include <types.h>
#include <ac/ac_anim_cmd_impl.h>
#include <gf/gf_slow_manager.h>
#include <gf/gf_task.h>
#include <it/it_manager.h>
#include <mt/mt_prng.h>
#include <mt/mt_trig.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <so/so_value_accesser.h>
#include <orch_helpers.h>

namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}

#pragma force_active on
#pragma opt_common_subs off

namespace {

using namespace nw4r::math;

inline void scaleVector(f32 scale, VEC3& vector) {
    Vec& sdkVector = reinterpret_cast<Vec&>(vector);
    LocalScale(&sdkVector, &sdkVector, scale);
}

#define SLOT(n) virtual void slot##n();

class ArgListSlots {
public:
    SLOT(0) SLOT(1)
    virtual const acCmdArgConv& at(s32 index);
};

struct Object_vptr_4Base { char pad[0x4]; };
class Object_vptr_4 : public Object_vptr_4Base {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5)
    virtual s32 getParamInt(void* access, s32 param, s32 index);
};

class Situation {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15)
    virtual s32 getKind();
};

class ItemResource {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    virtual s32 getId();
    virtual s32 getIndex();
    virtual s32 getArchiveId();
};

struct ItemArchiveView {
    char pad[0x900];
    ItemResource resource;
};

struct ResourceGroupBase { char pad[0x8]; };
class ResourceGroup : public ResourceGroupBase {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4)
    virtual s32 getGroup(s32);
};

class ItemTeamInfo {
public:
    SLOT(0) SLOT(1)
    virtual s32 getTeamNo();
};

class ItemTeam {
public:
    SLOT(0) SLOT(1)
    virtual ItemTeamInfo* getTeam();
    virtual void setTeam(s32, bool);
    SLOT(4) SLOT(5)
    virtual void setOwner(s32);
    virtual void setParentTaskId(s32);
    virtual s32 getTeamNo();
};

struct ItemModelBase { char pad[0x8]; };
class ItemModel : public ItemModelBase {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15)
    SLOT(16) SLOT(17) SLOT(18) SLOT(19) SLOT(20) SLOT(21) SLOT(22) SLOT(23)
    SLOT(24) SLOT(25) SLOT(26) SLOT(27) SLOT(28) SLOT(29) SLOT(30) SLOT(31)
    SLOT(32) SLOT(33) SLOT(34) SLOT(35)
    virtual Vec3f getNodePosition(s32, s32);
    virtual Vec3f getNodePosition(s32, const Vec3f*, s32, s32);
    SLOT(38) SLOT(39) SLOT(40) SLOT(41)
    virtual Vec3f getNodeRotation(s32, s32);
};

class ItemPosture {
public:
    SLOT(0) SLOT(1) SLOT(2)
    virtual void setPos(const Vec3f*);
    SLOT(4)
    virtual void setPosAndPrev(const Vec3f*);
    SLOT(6) SLOT(7) SLOT(8)
    virtual f32 getLr();
    virtual void setLr(f32);
    SLOT(11) SLOT(12) SLOT(13) SLOT(14)
    virtual void setRot(const Vec3f*, s32);
    SLOT(16) SLOT(17) SLOT(18)
    virtual void updateRotY();
    SLOT(20) SLOT(21) SLOT(22)
    virtual void setScale(f32);
    SLOT(24)
    virtual f32 getFacing();
    virtual void setFacing(f32);
};

struct GroundBase { char pad[0x8]; };

struct Correction {
    f32 x, y;

    VEC3 toVector() const {
        return VEC3(x, y, 0.0f);
    }
};

class ItemGround : public GroundBase {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8)
    virtual void setPos(const Vec3f*, s32);
    SLOT(10)
    virtual void correct(s32);
    SLOT(12) SLOT(13) SLOT(14) SLOT(15) SLOT(16) SLOT(17) SLOT(18) SLOT(19)
    SLOT(20) SLOT(21) SLOT(22) SLOT(23) SLOT(24) SLOT(25) SLOT(26) SLOT(27)
    SLOT(28) SLOT(29) SLOT(30) SLOT(31) SLOT(32) SLOT(33) SLOT(34) SLOT(35)
    SLOT(36) SLOT(37) SLOT(38) SLOT(39) SLOT(40) SLOT(41) SLOT(42) SLOT(43)
    SLOT(44) SLOT(45) SLOT(46) SLOT(47) SLOT(48) SLOT(49) SLOT(50) SLOT(51)
    SLOT(52) SLOT(53) SLOT(54) SLOT(55) SLOT(56) SLOT(57) SLOT(58) SLOT(59)
    SLOT(60) SLOT(61) SLOT(62) SLOT(63) SLOT(64) SLOT(65) SLOT(66) SLOT(67)
    SLOT(68) SLOT(69) SLOT(70) SLOT(71) SLOT(72) SLOT(73) SLOT(74) SLOT(75)
    SLOT(76) SLOT(77) SLOT(78) SLOT(79) SLOT(80) SLOT(81) SLOT(82) SLOT(83)
    SLOT(84) SLOT(85)
    virtual Correction getCorrection(s32);
    SLOT(87) SLOT(88) SLOT(89) SLOT(90) SLOT(91) SLOT(92) SLOT(93) SLOT(94)
    SLOT(95) SLOT(96) SLOT(97) SLOT(98) SLOT(99) SLOT(100) SLOT(101) SLOT(102)
    SLOT(103) SLOT(104) SLOT(105) SLOT(106)
    virtual void setCorrection(const Vec2f*, s32);
};

class Work {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3)
    virtual s32 getInt(u32);
    virtual void setInt(s32, u32);
    SLOT(6) SLOT(7) SLOT(8) SLOT(9) SLOT(10) SLOT(11)
    virtual f32 getFloat(u32);
    virtual void setFloat(f32, u32);
    SLOT(14) SLOT(15) SLOT(16)
    virtual s32 isFlag(u32);
    virtual void onFlag(u32);
    virtual void offFlag(u32);
};

class ItemLink {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3)
    virtual void link(s32, s32);
    SLOT(5) SLOT(6) SLOT(7)
    virtual void unlink(s32);
    virtual s32 isLink(s32);
    SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15) SLOT(16) SLOT(17)
    SLOT(18) SLOT(19) SLOT(20) SLOT(21) SLOT(22) SLOT(23) SLOT(24) SLOT(25)
    SLOT(26) SLOT(27) SLOT(28) SLOT(29) SLOT(30) SLOT(31)
    virtual f32 getParentLr();
    SLOT(33) SLOT(34) SLOT(35) SLOT(36) SLOT(37) SLOT(38) SLOT(39)
    virtual f32 getParentLr(s32);
    SLOT(41)
    virtual u32 getParentId(s32);
    SLOT(43) SLOT(44) SLOT(45) SLOT(46) SLOT(47) SLOT(48) SLOT(49) SLOT(50)
    SLOT(51) SLOT(52) SLOT(53) SLOT(54) SLOT(55) SLOT(56) SLOT(57) SLOT(58)
    SLOT(59) SLOT(60)
    virtual s32 hasConstraint(s32);
    SLOT(62)
    virtual s32 getConstraint(s32);
    SLOT(64) SLOT(65) SLOT(66) SLOT(67) SLOT(68) SLOT(69) SLOT(70) SLOT(71)
    SLOT(72) SLOT(73) SLOT(74) SLOT(75) SLOT(76) SLOT(77) SLOT(78) SLOT(79)
    SLOT(80) SLOT(81) SLOT(82) SLOT(83) SLOT(84) SLOT(85) SLOT(86) SLOT(87)
    SLOT(88) SLOT(89) SLOT(90) SLOT(91) SLOT(92) SLOT(93) SLOT(94) SLOT(95)
    SLOT(96) SLOT(97) SLOT(98)
    virtual void setConstraint(s32, s32, bool);
};

class ItemCapture {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8)
    virtual s32 isCapture();
};

class ItemStatus {
public:
    SLOT(0) SLOT(1)
    virtual const u32* getData(s32);
};

class Kinetic {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15)
    SLOT(16) SLOT(17) SLOT(18) SLOT(19) SLOT(20) SLOT(21) SLOT(22)
    virtual void setSpeed(const Vec3f*, void*);
};

class ItemScale {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOT(10) SLOT(11)
    virtual void change(s32, s32, s32);
};

class ScaleData {
public:
    SLOT(0) SLOT(1) SLOT(2)
    virtual s32 mode();
};

struct ItemVirtualBase { char pad[0x3c]; };
class ItemVirtual : public ItemVirtualBase {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15)
    SLOT(16) SLOT(17) SLOT(18) SLOT(19) SLOT(20) SLOT(21) SLOT(22) SLOT(23)
    SLOT(24) SLOT(25) SLOT(26) SLOT(27) SLOT(28) SLOT(29) SLOT(30) SLOT(31)
    SLOT(32) SLOT(33) SLOT(34) SLOT(35) SLOT(36) SLOT(37) SLOT(38) SLOT(39)
    SLOT(40) SLOT(41) SLOT(42)
    virtual void updatePosition();
    SLOT(44) SLOT(45) SLOT(46)
    virtual s32 isObserv(s8);
    SLOT(48) SLOT(49) SLOT(50) SLOT(51) SLOT(52) SLOT(53) SLOT(54) SLOT(55)
    SLOT(56) SLOT(57) SLOT(58) SLOT(59) SLOT(60) SLOT(61) SLOT(62) SLOT(63)
    SLOT(64) SLOT(65) SLOT(66) SLOT(67) SLOT(68) SLOT(69) SLOT(70) SLOT(71)
    SLOT(72) SLOT(73) SLOT(74) SLOT(75) SLOT(76) SLOT(77) SLOT(78) SLOT(79)
    SLOT(80) SLOT(81) SLOT(82) SLOT(83) SLOT(84) SLOT(85) SLOT(86) SLOT(87)
    SLOT(88) SLOT(89) SLOT(90) SLOT(91) SLOT(92) SLOT(93) SLOT(94) SLOT(95)
    SLOT(96) SLOT(97) SLOT(98) SLOT(99) SLOT(100) SLOT(101) SLOT(102) SLOT(103)
    SLOT(104) SLOT(105) SLOT(106) SLOT(107) SLOT(108) SLOT(109) SLOT(110) SLOT(111)
    SLOT(112) SLOT(113) SLOT(114) SLOT(115) SLOT(116) SLOT(117) SLOT(118) SLOT(119)
    SLOT(120) SLOT(121) SLOT(122) SLOT(123) SLOT(124) SLOT(125) SLOT(126) SLOT(127)
    SLOT(128) SLOT(129) SLOT(130)
    virtual s32 canRemove();
    SLOT(132) SLOT(133) SLOT(134)
    virtual void changeVisibility(s32);
};

struct CustomizerBase { char pad[0x8]; };
class Customizer : public CustomizerBase {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14)
    virtual void notifyAnimCmd(BaseItem*, acAnimCmd*, soModuleAccesser*, s32);
    SLOT(16) SLOT(17) SLOT(18) SLOT(19) SLOT(20) SLOT(21) SLOT(22) SLOT(23)
    SLOT(24) SLOT(25)
    virtual void shoot(BaseItem*, s32, f32, f32);
};

class ItemVisibility {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4)
    virtual void set(s32);
};

class ItemControl {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15)
    SLOT(16) SLOT(17) SLOT(18) SLOT(19) SLOT(20) SLOT(21) SLOT(22) SLOT(23)
    SLOT(24) SLOT(25) SLOT(26) SLOT(27) SLOT(28) SLOT(29) SLOT(30) SLOT(31)
    SLOT(32) SLOT(33) SLOT(34) SLOT(35) SLOT(36) SLOT(37) SLOT(38) SLOT(39)
    SLOT(40) SLOT(41) SLOT(42) SLOT(43) SLOT(44) SLOT(45) SLOT(46) SLOT(47)
    SLOT(48) SLOT(49) SLOT(50) SLOT(51) SLOT(52) SLOT(53) SLOT(54)
    virtual void select(s32);
};

class ItemMotion {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15)
    SLOT(16) SLOT(17) SLOT(18) SLOT(19) SLOT(20) SLOT(21) SLOT(22) SLOT(23)
    SLOT(24) SLOT(25) SLOT(26) SLOT(27) SLOT(28) SLOT(29) SLOT(30) SLOT(31)
    SLOT(32) SLOT(33) SLOT(34) SLOT(35) SLOT(36) SLOT(37) SLOT(38) SLOT(39)
    SLOT(40) SLOT(41) SLOT(42) SLOT(43) SLOT(44) SLOT(45) SLOT(46) SLOT(47)
    SLOT(48) SLOT(49)
    virtual void update();
};

#undef SLOT

struct Args;
struct ArgList {
    ArgListSlots* table;
    void* link;
    const acCmdArgConv* data;
    s32 size;
};

class Command {
public:
    virtual void isNull();
    virtual s8 getGroup() const;
    virtual s8 getType() const;
    virtual s32 getArgNum() const;
    virtual u8 getOption() const;
    virtual ArgList getArgList();
};

struct Args {
    ArgList list;
    soModuleAccesser* access;
    bool error;
    Args(const ArgList& source, soModuleAccesser* moduleAccesser);
};

struct Arg {
    const acCmdArgConv* p;
    u8 null;

    Arg(const acCmdArgConv* q) : p(q), null(0) {}
    s32 type() const { return null == 1 ? -1 : p->argType; }
    s32 value() const { return null == 1 ? 0 : p->data; }
    void* address() const {
        return null == 1 ? 0 : reinterpret_cast<void*>(p->data);
    }
};

inline Arg getArg(ArgList& list, s32 index) {
    Arg a(&reinterpret_cast<ArgListSlots*>(&list)->at(index));
    return a;
}

template <class T>
inline T& field(void* object, int offset) {
    return *reinterpret_cast<T*>(static_cast<char*>(object) + offset);
}

inline s32 isLinkedToFighter(BaseItem* item) {
    if (field<Situation*>(field<void*>(item, 0x1a4), 0x70)->getKind() == 2)
        return 1;
    return field<ItemLink>(item, 0x27a8).isLink(3);
}

inline void updateLinkConstraint(BaseItem* item) {
    void* modules = field<void*>(field<void*>(item, 0x60), 0xd8);
    field<ItemControl*>(modules, 0x54)->select(6);
    field<ItemMotion*>(field<void*>(field<void*>(item, 0x60), 0xd8), 0x1c)->update();
    if (field<ItemLink>(item, 0x27a8).hasConstraint(6)) {
        s32 constraint = field<ItemLink>(item, 0x27a8).getConstraint(6);
        field<ItemVisibility>(item, 0x2488).set(constraint);
        field<ItemLink>(item, 0x27a8).setConstraint(6, 10, true);
    }
}

inline bool hasSlowRequest(const u8& value) {
    return value != 0xff;
}

} // namespace

extern "C" {
extern const f32 lbl_27_rodata_4610[];
extern char lbl_27_data_1F88[];
extern char lbl_27_bss_71C8[];
extern char lbl_27_data_248[];
extern char lbl_27_data_4A000[];
extern char __RTTI__6gfTask[];
extern void* g_cmAIController;
extern void* g_ftManager;

void* __dynamic_cast(void*, long, const void*, const void*, short);
s32 fn_27_6270(BaseItem*, acAnimCmd*, soModuleAccesser*, s32);
s32 fn_27_735C8(Args*, s32);
f32 fn_27_736B8(Args*, s32);
u32 fn_27_7388C(Args*, s32);
s32 fn_27_287890(BaseItem*, s32*, VEC3*, s32);
void fn_27_289564(BaseItem*);
void fn_27_28ED34(BaseItem*, s32, const Vec2f*);
s32 fn_27_2A0ED8(itManager*, s32, s32);
s32 fn_27_2A117C(itManager*, s32);
s32 fn_27_2A3EC8(itManager*, s32);
BaseItem* fn_27_2A66B8(itManager*, const VEC3*, const VEC3*, s32, s32, s32,
                       s32, void*, f32, s32, s32, s32, s32, s32);
s32 fn_27_8CB9C(void*);
void fn_27_8D1B0(void*, s32, void*);
void fn_8003DE70(VEC3*);
void fn_8009FCC8(void*, const VEC3*, const Vec2f*);
u32 fn_27_10A35C(void*);
}

namespace {

inline Args::Args(const ArgList& source, soModuleAccesser* moduleAccesser) {
    list.link = source.link;
    list.table = reinterpret_cast<ArgListSlots*>(lbl_27_data_1F88);
    list.data = source.data;
    list.size = source.size;
    if (list.data == 0)
        list.size = 0;
    access = moduleAccesser;
    error = false;
}

inline void* getTaskOfType(u32 id, const void* type) {
    if (id == static_cast<u32>(-1))
        return 0;
    gfTask* task = gfTask::getTask(id);
    return task ? __dynamic_cast(task, 0x3c, type, __RTTI__6gfTask, 0) : 0;
}

} // namespace

extern "C" s32 fn_27_285414(BaseItem* item, acAnimCmd* command, soModuleAccesser* access, s32 context)
{
    using namespace nw4r::math;
    (void)0.0f;
    (void)2.0f;
    (void)0.8f;
    (void)1.0f;
    (void)-1.0f;
    (void)(2.2250738585072014e-308 / 4503599627370496.0);
    (void)0.001f;
    (void)0.5f;
    (void)0.25f;
    (void)0.01745329238474369f;
    (void)60000.0f;
    (void)4503601774854144.0;
    if (!reinterpret_cast<ItemVirtual*>(item)->isObserv(command->getGroup()))
        return 0;

    if (command->getGroup() != 0x65 || command->getType() <= -1 || command->getType() >= 0x22)
        return fn_27_6270(item, command, access, context);

    Args args(reinterpret_cast<Command*>(command)->getArgList(), access);
    const int count = command->getArgNum();
    Work* work = reinterpret_cast<Work*>(reinterpret_cast<u8*>(item) + 0x2aac);
    switch (command->getType()) {
    case 9:
    case 13: {
        const s32 kind = fn_27_735C8(&args, 0);
        s32 variation = 0;
        if (count > 1)
            variation = fn_27_735C8(&args, 1);

        VEC3 position(0.0f, 0.0f, 0.0f);
        if (count > 2)
            position.x = fn_27_736B8(&args, 2);
        if (count > 3)
            position.y = fn_27_736B8(&args, 3);
        if (count > 4)
            position.z = fn_27_736B8(&args, 4);

        VEC3 speed(0.0f, 0.0f, 0.0f);
        if (command->getType() == 13) {
            f32 angle = 0.0f;
            f32 magnitude = angle;
            if (count > 5)
                angle = fn_27_736B8(&args, 5);
            if (count > 6)
                magnitude = fn_27_736B8(&args, 6);
            if (count > 7)
                return 1;
            mtSinCosf(0.01745329238474369f * angle, &speed.y, &speed.x);
            scaleVector(magnitude, speed);
        } else {
            if (count > 5)
                speed.x = fn_27_736B8(&args, 5);
            if (count > 6)
                speed.y = fn_27_736B8(&args, 6);
            if (count > 7)
                speed.z = fn_27_736B8(&args, 7);
        }

        f32 lr = 1.0f;
        s32 originalKind = field<s32>(item, 0x8c0);
        s32 owner = field<s32>(item, 0x28);
        void* resource = 0;
        u8 group = 0;
        s32 brresId = 0xffff;
        s32 texIndex = 0;
        s32 texResId = brresId;
        if (originalKind == 0x5c && field<void*>(item, 0x944) != static_cast<char*>(static_cast<void*>(item)) + 0x92c) {
            resource = field<void*>(item, 0x944);
            s32 originalOffset = fn_27_2A0ED8(itManager::getInstance(), originalKind, field<s32>(item, 0x8c4));
            s32 offset = fn_27_2A0ED8(itManager::getInstance(), kind, variation) - originalOffset;
            s32 groupIndex = field<ResourceGroup>(item, 0x920).getGroup(0);
            groupIndex += offset;
            group = static_cast<u8>(groupIndex);
            owner = field<s32>(item, 0x8c8);
            ItemArchiveView* archive = reinterpret_cast<ItemArchiveView*>(item);
            brresId = archive->resource.getArchiveId();
            texIndex = archive->resource.getIndex();
            texResId = archive->resource.getId();
        }

        if (kind == 0xb && !fn_27_2A3EC8(itManager::getInstance(), kind))
            return 1;

        VEC3 safePosition = position;
        if ((*field<ItemStatus>(item, 0x297c).getData(8) & 0x20000000) && fn_27_2A117C(itManager::getInstance(), kind)) {
            safePosition = field<ItemGround>(item, 0xe7c).getCorrection(0).toVector();
        }

        s32 teamNo = field<ItemTeam>(item, 0xf60).getTeam()->getTeamNo();
        BaseItem* created = fn_27_2A66B8(itManager::getInstance(), &safePosition, &position,
                                        kind, variation, owner, field<ItemTeam>(item, 0xf60).getTeamNo(), resource, lr,
                                        group, brresId, texIndex, texResId, teamNo);
        if (created) {
            if (reinterpret_cast<Object_vptr_4*>(lbl_27_bss_71C8)->getParamInt(&field<char>(created, 0xcc), 0x5b6d, 0) == 1 &&
                reinterpret_cast<Object_vptr_4*>(lbl_27_bss_71C8)->getParamInt(&field<char>(item, 0xcc), 0x5b6d, 0) == 1) {
                f32 facing;
                if (reinterpret_cast<Object_vptr_4*>(lbl_27_bss_71C8)->getParamInt(&field<char>(item, 0xcc), 0x5b6d, 0) == 1) {
                    if (isLinkedToFighter(item))
                        facing = field<ItemLink>(item, 0x27a8).getParentLr();
                    else
                        facing = field<ItemPosture>(item, 0xdb4).getFacing();
                } else {
                    facing = 1.0f;
                }
                field<ItemPosture>(created, 0xdb4).setFacing(facing);
                reinterpret_cast<ItemVirtual*>(created)->updatePosition();
            }
            work->setInt(field<s32>(created, 0x28), 0x10000014);
            speed.x *= field<ItemPosture>(item, 0xdb4).getLr();
            field<Kinetic>(created, 0x3474).setSpeed(reinterpret_cast<const Vec3f*>(&speed), &field<char>(item, 0xcc));
            if (*field<ItemStatus>(created, 0x297c).getData(8) & 0x4000) {
                if (speed.x > 0.0f) {
                    field<ItemPosture>(created, 0xdb4).setLr(1.0f);
                    field<ItemPosture>(created, 0xdb4).updateRotY();
                }
                if (speed.x < 0.0f) {
                    field<ItemPosture>(created, 0xdb4).setLr(-1.0f);
                    field<ItemPosture>(created, 0xdb4).updateRotY();
                } else {
                    f32 direction = field<ItemPosture>(item, 0xdb4).getLr();
                    field<ItemPosture>(created, 0xdb4).setLr(direction);
                    field<ItemPosture>(created, 0xdb4).updateRotY();
                }
            }
        }
        return 1;
    }
    case 0:
        itManager::getInstance()->removeItem(item);
        return 1;

    case 1: {
        u32 kind = count > 0 ? fn_27_735C8(&args, 0) : field<s32>(item, 0x8c0);
        Vec2f offset(0.0f, 0.0f);
        if (count > 1)
            offset.m_x = fn_27_736B8(&args, 1);
        if (count > 2)
            offset.m_y = fn_27_736B8(&args, 2);
        fn_27_28ED34(item, kind, &offset);
        return 1;
    }
    case 2: {
        f32 result = 0.0f;
        int op = '=';
        for (s32 i = 1; i < count; ++i) {
            const Arg& a = getArg(args.list, i);
            f32 value;
            if (a.type() == 4) {
                const s8* text = static_cast<const s8*>(a.address());
                if (text != 0) {
                    op = *text;
                    continue;
                }
                return 1;
            }
            const u8 isNull = a.null;
            if ((isNull == 1 ? -1 : a.p->argType) == 1) {
                value = isNull == 1 ? 0.0f
                                    : static_cast<f32>(a.p->data) / 60000.0f;
            } else if ((isNull == 1 ? -1 : a.p->argType) == 0) {
                const s32 integer = isNull == 1 ? 0 : a.p->data;
                value = integer;
            } else if ((isNull == 1 ? -1 : a.p->argType) == 5) {
                u32 id = static_cast<u32>(isNull == 1 ? 0 : a.p->data);
                if (((id >> 24) & 0xf) == 0)
                    value = soValueAccesser::getValueInt(access, id, 0);
                else
                    value = soValueAccesser::getValueFloat(access, id, 0);
            } else {
                return 1;
            }

            if (op == '=')
                result = value;
            else if (op == '+')
                result += value;
            else if (op == '-')
                result -= value;
            else if (op == '*')
                result *= value;
            else if (op == '/' && 0.0f != value)
                result /= value;
            else
                return 1;
        }
        u32 id = fn_27_7388C(&args, 0);
        s32 type = id >> 28;
        bool writable = type > 0 && type < 3;
        if (!writable)
            return 1;
        if (((id >> 24) & 0xf) == 0)
            work->setInt(static_cast<s32>(result), id);
        else
            work->setFloat(result, id);
        return 1;
    }
    case 3: {
        Vec3f rotation(0.0f, 0.0f, 0.0f);
        rotation.m_x = fn_27_736B8(&args, 0);
        rotation.m_y = fn_27_736B8(&args, 1);
        rotation.m_z = count >= 3 ? fn_27_736B8(&args, 2) : 0.0f;
        if (args.error)
            return 1;
        field<ItemPosture>(item, 0xdb4).setRot(&rotation, 0);
        return 1;
    }
    case 4: {
        s32 previous = work->getInt(0x10000006);
        s32 frames = 900;
        if (count > 0)
            frames = fn_27_735C8(&args, 0);
        if (work->getInt(0x10000006) < 0)
            work->setInt(frames, 0x10000006);
        work->setInt(frames, 0x10000009);
        if (previous >= 0 && !(*field<ItemStatus>(item, 0x297c).getData(8) & 0x4c00) &&
            !field<ItemCapture>(item, 0x27fc).isCapture()) {
            field<u8>(item, 0x3d24) = 1;
            reinterpret_cast<ItemVirtual*>(item)->changeVisibility(1);
        }
        return 1;
    }
    case 5: {
        s32 value = 0;
        if (count > 0)
            value = fn_27_735C8(&args, 0);
        if (count > 1) {
            s32 range = fn_27_735C8(&args, 1) - value;
            value = value + randi(range);
        }
        work->setInt(value, 0x1000000b);
        return 1;
    }
    case 6: {
        s32 kind = fn_27_735C8(&args, 0);
        s32 status;
        if (count > 1)
            status = fn_27_735C8(&args, 1);
        else
            status = -1;
        f32 minScale = count > 2 ? fn_27_736B8(&args, 2) : 0.001f;
        f32 maxScale = count > 3 ? fn_27_736B8(&args, 3) : 1.0f;
        f32 scale;
        if (count > 4)
            scale = fn_27_736B8(&args, 4);
        else
            scale = 1.0f;
        work->setInt(0, 0x10000011);
        work->setInt(kind, 0x1000000f);
        work->setInt(0, 0x10000010);
        work->setInt(status, 0x10000012);
        work->setFloat(minScale, 0x11000009);
        work->setFloat(maxScale, 0x1100000a);
        work->setFloat(scale, 0x1100000b);
        reinterpret_cast<ItemVirtual*>(item)->updatePosition();
        fn_27_289564(item);
        return 1;
    }
    case 7: {
        s32 targetType = 2;
        if (count > 0)
            targetType = fn_27_735C8(&args, 0);
        s32 taskId = -1;
        VEC3 target(0.0f, 0.0f, 0.0f);
        if (!fn_27_287890(item, &taskId, &target, targetType)) {
            work->offFlag(0x12000007);
            return 1;
        }
        target.x += count > 1 ? fn_27_736B8(&args, 1) : 0.0f;
        target.y += count > 2 ? fn_27_736B8(&args, 2) : 0.0f;
        target.z += count > 3 ? fn_27_736B8(&args, 3) : 0.0f;
        work->onFlag(0x12000007);
        work->setInt(taskId, 0x10000013);
        work->setFloat(target.x, 0x11000007);
        work->setFloat(target.y, 0x11000008);

        bool link = taskId != -1;
        if (field<ItemLink>(item, 0x27a8).isLink(4)) {
            if (static_cast<u32>(taskId) != field<ItemLink>(item, 0x27a8).getParentId(4))
                field<ItemLink>(item, 0x27a8).unlink(4);
            else
                link = false;
        }
        if (link)
            field<ItemLink>(item, 0x27a8).link(4, taskId);
        return 1;
    }
    case 10:
    case 33: {
        s32 targetType = fn_27_735C8(&args, 0);
        s32 taskId = -1;
        VEC3 target(0.0f, 0.0f, 0.0f);
        if (!fn_27_287890(item, &taskId, &target, targetType))
            return 1;

        VEC3 position(0.0f, 0.0f, 0.0f);
        position.x = count > 1 ? fn_27_736B8(&args, 1) : 0.0f;
        position.y = count > 2 ? fn_27_736B8(&args, 2) : 0.0f;
        position.z = count > 3 ? fn_27_736B8(&args, 3) : 0.0f;
        register VEC3* left = &position;
        register const VEC3* right = &target;
        register f32 aXY, aZ, bXY, bZ;
        asm { psq_l aXY, 0(left), 0, 0 }
        asm { psq_l bXY, 0(right), 0, 0 }
        asm { psq_l aZ, 8(left), 1, 0 }
        asm { psq_l bZ, 8(right), 1, 0 }
        asm { ps_add aXY, aXY, bXY }
        asm { ps_add aZ, aZ, bZ }
        asm { psq_st aXY, 0(left), 0, 0 }
        asm { psq_st aZ, 8(left), 1, 0 }

        const Vec3f* newPosition = reinterpret_cast<const Vec3f*>(&position);
        if (command->getType() == 10) {
            if (count > 4) {
                Vec2f correction(0.0f, 0.0f);
                correction.m_x = count > 4 ? fn_27_736B8(&args, 4) : 0.0f;
                correction.m_y = count > 5 ? fn_27_736B8(&args, 5) : 0.0f;
                field<ItemGround>(item, 0xe7c).setPos(reinterpret_cast<const Vec3f*>(&position), 0);
                field<ItemPosture>(item, 0xdb4).setPos(reinterpret_cast<const Vec3f*>(&position));
                reinterpret_cast<ItemVirtual*>(item)->updatePosition();
                field<ItemGround>(item, 0xe7c).setCorrection(&correction, 0);
                field<ItemGround>(item, 0xe7c).correct(1);
                field<ItemGround>(item, 0xe7c).setCorrection(&correction, 0);
            } else {
                field<ItemGround>(item, 0xe7c).setPos(newPosition, 0);
                field<ItemPosture>(item, 0xdb4).setPos(newPosition);
                reinterpret_cast<ItemVirtual*>(item)->updatePosition();
                field<ItemGround>(item, 0xe7c).correct(1);
            }
        } else {
            field<ItemPosture>(item, 0xdb4).setPosAndPrev(newPosition);
            reinterpret_cast<ItemVirtual*>(item)->updatePosition();
        }
        return 1;
    }
    case 11: {
        f32 damage = fn_27_736B8(&args, 0);
        f32 hp = work->getFloat(0x11000006) - damage;
        if (hp <= 0.0f) {
            work->onFlag(0x22000002);
            hp = 0.0f;
        }
        work->setFloat(hp, 0x11000006);
        return 1;
    }
    case 12: {
        f32 scale = fn_27_736B8(&args, 0);
        field<ItemPosture>(item, 0xdb4).setScale(scale);
        return 1;
    }
    case 14: {
        s32 node = fn_27_735C8(&args, 0);
        if (node < 0)
            return 1;
        Vec3f position;
        if (count > 4) {
            Vec3f offset(0.0f, 0.0f, 0.0f);
            if (count > 4)
                offset.m_x = fn_27_736B8(&args, 4);
            if (count > 5)
                offset.m_y = fn_27_736B8(&args, 5);
            if (count > 6)
                offset.m_z = fn_27_736B8(&args, 6);
            position = field<ItemModel>(item, 0xa04).getNodePosition(node, &offset, 0, 0);
        } else {
            position = field<ItemModel>(item, 0xa04).getNodePosition(node, 0);
        }
        if (count > 1)
            work->setFloat(position.m_x, fn_27_7388C(&args, 1));
        if (count > 2)
            work->setFloat(position.m_y, fn_27_7388C(&args, 2));
        if (count > 3)
            work->setFloat(position.m_z, fn_27_7388C(&args, 3));
        return 1;
    }
    case 26: {
        s32 node = fn_27_735C8(&args, 0);
        if (node < 0)
            return 1;
        Vec3f rotation = field<ItemModel>(item, 0xa04).getNodeRotation(node, 0);
        if (count > 1)
            work->setFloat(rotation.m_x, fn_27_7388C(&args, 1));
        if (count > 2)
            work->setFloat(rotation.m_y, fn_27_7388C(&args, 2));
        if (count > 3)
            work->setFloat(rotation.m_z, fn_27_7388C(&args, 3));
        return 1;
    }
    case 15: {
        VEC3 from(fn_27_736B8(&args, 0), fn_27_736B8(&args, 1), fn_27_736B8(&args, 2));
        VEC3 to(fn_27_736B8(&args, 3), fn_27_736B8(&args, 4), fn_27_736B8(&args, 5));
        VEC3 direction;
        Vec3fSub_vb75923(reinterpret_cast<Vec3f*>(&direction),
                         reinterpret_cast<const Vec3f*>(&to),
                         reinterpret_cast<const Vec3f*>(&from));
        fn_8003DE70(&direction);
        if (count > 9) {
            f32 length = fn_27_736B8(&args, 9);
            scaleVector(length, direction);
            if (args.error)
                return 1;
        }
        if (count > 6)
            work->setFloat(direction.x, fn_27_7388C(&args, 6));
        if (count > 7)
            work->setFloat(direction.y, fn_27_7388C(&args, 7));
        if (count > 8)
            work->setFloat(direction.z, fn_27_7388C(&args, 8));
        return 1;
    }
    case 16: {
        f32 lr;
        if (count > 0)
            lr = fn_27_736B8(&args, 0);
        else
            lr = field<ItemPosture>(item, 0xdb4).getLr();
        u32 mode = count > 1 ? fn_27_735C8(&args, 1) : 0;
        f32 strength = count > 2 ? fn_27_736B8(&args, 2) : 0.0f;
        if (args.error)
            return 1;
        if (0.0f == lr && field<ItemLink>(item, 0x27a8).isLink(3))
            lr = field<ItemLink>(item, 0x27a8).getParentLr(3);
        field<Customizer*>(item, 0x8d0)->shoot(item, mode, lr, strength);
        return 1;
    }
    case 8: {
        s32 motion = fn_27_735C8(&args, 0);
        fn_27_8D1B0(&field<char>(item, 0xb8), motion, field<void*>(item, 0x60));
        return 1;
    }
    case 19: {
        u32 id = fn_27_7388C(&args, 0);
        f32 total = 0.0f;
        f32 weights[10];
        s32 size = 0;
        for (s32 i = 0; i < count - 1 && i < 10; ++i) {
            weights[i] = fn_27_736B8(&args, i + 1);
            total += weights[i];
            ++size;
        }

        s32 selected = 0;
        f32 roll = total * randf();
        f32 accumulated = 0.0f;
        for (s32 i = 0; i < size; ++i) {
            accumulated += weights[i];
            if (roll <= accumulated || i == size - 1) {
                selected = i;
                break;
            }
        }
        work->setInt(selected, id);
        return 1;
    }
    case 20: {
        s32 targetType = fn_27_735C8(&args, 0);
        s32 taskId = -1;
        VEC3 position(0.0f, 0.0f, 0.0f);
        if (!fn_27_287890(item, &taskId, &position, targetType))
            return 1;
        if (count > 1)
            work->setFloat(position.x, fn_27_7388C(&args, 1));
        if (count > 2)
            work->setFloat(position.y, fn_27_7388C(&args, 2));
        if (count > 3)
            work->setFloat(position.z, fn_27_7388C(&args, 3));
        work->onFlag(0x12000007);
        return 1;
    }
    case 21: {
        u32 id = work->getInt(0x10000013);
        if (id != -1) {
            BaseItem* target = static_cast<BaseItem*>(getTaskOfType(id, lbl_27_data_4A000));
            if (target != 0 && target != item) {
                bool canRemove;
                if (!field<Work>(target, 0x2aac).isFlag(0x1200000f))
                    canRemove = false;
                else
                    canRemove = !isLinkedToFighter(target);
                if (canRemove && reinterpret_cast<ItemVirtual*>(target)->canRemove())
                    itManager::getInstance()->removeItem(target);
            }
        }
        return 1;
    }
    case 32: {
        u32 id = work->getInt(0x10000013);
        if (id != -1) {
            BaseItem* target = static_cast<BaseItem*>(getTaskOfType(id, lbl_27_data_4A000));
            if (target != 0 && target != item) {
                bool canChange;
                if (!field<Work>(target, 0x2aac).isFlag(0x1200000f))
                    canChange = false;
                else
                    canChange = !isLinkedToFighter(target);
                if (canChange && reinterpret_cast<ItemVirtual*>(target)->canRemove() &&
                    field<ScaleData>(target, 0x3ab4).mode() > 2) {
                    field<u8>(target, 0x3c68) = 0;
                    if (field<u8>(target, 0x3c68) && field<Work>(target, 0x2aac).getInt(0x1000000a) > 0)
                        field<ItemScale>(target, 0x3a68).change(2, 0, -1);
                    else
                        field<ItemScale>(target, 0x3a68).change(2, field<u8>(target, 0x3c68), -1);
                }
            }
        }
        return 1;
    }
    case 23: {
        s32 value = fn_27_735C8(&args, 0);
        s32 option = 0;
        if (count > 1)
            option = fn_27_735C8(&args, 1);
        work->setInt(value, 0x10000018);
        work->setInt(option, 0x10000019);
        return 1;
    }
    case 24: {
        VEC3 position(0.0f, 0.0f, 0.0f);
        position.x = fn_27_736B8(&args, 0);
        position.y = fn_27_736B8(&args, 1);
        if (count > 2)
            position.z = fn_27_736B8(&args, 2);
        void* controller = g_cmAIController;
        if (controller != 0) {
            if (fn_27_10A35C(g_ftManager) == 1)
                return 1;
            Vec2f offset;
            offset.m_x = 0.0f;
            offset.m_y = 0.0f;
            fn_8009FCC8(controller, &position, &offset);
        }
        return 1;
    }
    case 27: {
        s32 rate = fn_27_735C8(&args, 0);
        if (field<u8>(item, 0x3d5c) == 0xff)
            field<u8>(item, 0x3d5c) = gfSlowManager::requestSlow(static_cast<u8>(rate)) >> 24;
        return 1;
    }
    case 28:
        if (hasSlowRequest(field<u8>(item, 0x3d5c))) {
            gfSlowManager::removeRequest(static_cast<u8>(field<u8>(item, 0x3d5c)));
            field<u8>(item, 0x3d5c) = 0xff;
        }
        return 1;

    case 29: {
        s32 id = fn_27_735C8(&args, 0);
        s32 newTeam = fn_27_735C8(&args, 1);
        void* owner = getTaskOfType(id, lbl_27_data_248);
        if (owner != 0) {
            s32 taskId = fn_27_8CB9C(owner);
            field<ItemTeam>(item, 0xf60).setParentTaskId(taskId);
            if (field<ItemLink>(item, 0x27a8).isLink(6))
                field<ItemLink>(item, 0x27a8).unlink(6);
            field<ItemLink>(item, 0x27a8).link(6, taskId);
            if (field<ItemLink>(item, 0x27a8).isLink(6))
                updateLinkConstraint(item);
        } else {
            field<ItemTeam>(item, 0xf60).setParentTaskId(-1);
            if (field<ItemLink>(item, 0x27a8).isLink(6))
                field<ItemLink>(item, 0x27a8).unlink(6);
            field<ItemLink>(item, 0x27a8).link(6, -1);
            if (field<ItemLink>(item, 0x27a8).isLink(6))
                updateLinkConstraint(item);
            field<ItemTeam>(item, 0xf60).setTeam(newTeam, true);
            field<ItemTeam>(item, 0xf60).setOwner(newTeam);
        }
        return 1;
    }
    case 30:
    case 31: {
        s32 scale = fn_27_735C8(&args, 0);
        if (command->getType() == 30) {
            s32 rate = -1;
            if (count > 1)
                rate = fn_27_735C8(&args, 0);
            if (scale == 2) {
                field<u8>(item, 0x3c68) = 1;
                if (work->getInt(0x1000000a) > 0)
                    return 1;
            }
            field<ItemScale>(item, 0x3a68).change(scale, 1, rate);
        } else {
            if (scale == 2)
                field<u8>(item, 0x3c68) = 0;
            field<ItemScale>(item, 0x3a68).change(scale, 0, -1);
        }
        return 1;
    }
    default:
        field<Customizer*>(item, 0x8d0)->notifyAnimCmd(item, command, access, context);
        return 0;
    }
}
