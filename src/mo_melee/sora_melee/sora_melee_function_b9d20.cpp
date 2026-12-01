#include <it/item.h>
#include <so/event/so_event_system.h>
#include <so/posture/so_posture_module_simple.h>
#include <so/item/so_item_manage_event_presenter.h>
#include <so/item/so_item_manage_module_impl.h>

#pragma force_active on

struct List {
    virtual void a();
    virtual void b();
    virtual soItemManageEventObserver** at(int);
    virtual void d();
    virtual int size();
};

struct Unit {
    virtual void a();
    virtual void b();
    virtual void c();
    virtual void d();
    virtual void e();
    virtual void f();
    virtual void g();
    virtual List* list();
};

struct Manager {
    virtual void a();
    virtual void b();
    virtual void c();
    virtual void d();
    virtual int exists(int);
    virtual void f();
    virtual void g();
    virtual void h();
    virtual void* unit(int);
};

struct System {
    virtual void a();
    virtual void b();
    virtual void c();
    virtual void d();
    virtual void e();
    virtual void f();
    virtual int exists(int);
};

struct V2 {
    float x;
    float y;
};

struct V3 {
    float x;
    float y;
    float z;
};

struct TargetBase {
    char pad[0x3c];
};

struct Target : TargetBase {
    virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3();
    virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7();
    virtual void t8(); virtual void t9(); virtual void t10(); virtual void t11();
    virtual void t12(); virtual void t13(); virtual void t14(); virtual void t15();
    virtual void t16(); virtual void t17(); virtual void t18(); virtual void t19();
    virtual void t20(); virtual void t21(); virtual void t22(); virtual void t23();
    virtual void t24(); virtual void t25(); virtual void t26(); virtual void t27();
    virtual void t28(); virtual void t29(); virtual void t30(); virtual void t31();
    virtual void t32(); virtual void t33(); virtual void t34(); virtual void t35();
    virtual void t36(); virtual void t37(); virtual void t38(); virtual void t39();
    virtual void t40(); virtual void t41(); virtual void t42(); virtual void t43();
    virtual void t44(); virtual void t45(); virtual void t46(); virtual void t47();
    virtual void t48(); virtual void t49(); virtual void t50(); virtual void t51();
    virtual void t52(); virtual void t53(); virtual void t54(); virtual void t55();
    virtual void t56(); virtual void t57(); virtual void t58(); virtual void t59();
    virtual void t60(); virtual void t61(); virtual void t62(); virtual void t63();
    virtual void t64(); virtual void t65(); virtual void t66(); virtual void t67();
    virtual void t68(); virtual void t69(); virtual void t70(); virtual void t71();
    virtual void t72(); virtual void t73(); virtual void t74(); virtual void t75();
    virtual void t76(); virtual void t77(); virtual void t78(); virtual void t79();
    virtual void t80(); virtual void t81(); virtual void t82(); virtual void t83();
    virtual void t84(); virtual void t85(); virtual void t86(); virtual void t87();
    virtual void t88(); virtual void t89(); virtual void t90(); virtual void t91();
    virtual void t92(); virtual void t93(); virtual void t94(); virtual void t95();
    virtual void t96(); virtual void t97(); virtual void t98(); virtual void t99();
    virtual void t100(); virtual void t101(); virtual void t102(); virtual void t103();
    virtual void t104(); virtual void t105(); virtual void t106(); virtual void t107();
    virtual void t108(); virtual void t109(); virtual void t110(); virtual void t111();
    virtual void t112(); virtual void t113(); virtual void t114(); virtual void t115();
    virtual void t116(); virtual void t117(); virtual void t118(); virtual void t119();
    virtual void t120(); virtual void t121(); virtual void t122(); virtual void t123();
    virtual void t124(); virtual void t125(); virtual void t126(); virtual void t127();
    virtual void t128(); virtual void t129(); virtual void t130(); virtual void t131();
    virtual void t132(); virtual void t133(); virtual void t134();
    virtual void set(int);
};

struct OwnerBase {
    char pad[8];
};

struct Owner : OwnerBase {
    virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3();
    virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7();
    virtual void o8(); virtual void o9(); virtual void o10(); virtual void o11();
    virtual void o12(); virtual void o13(); virtual void o14(); virtual void o15();
    virtual void o16(); virtual void o17(); virtual void o18(); virtual void o19();
    virtual void o20(); virtual void o21(); virtual void o22(); virtual void o23();
    virtual void o24(); virtual void o25(); virtual void o26(); virtual void o27();
    virtual void o28(); virtual void o29(); virtual void o30(); virtual void o31();
    virtual void o32(); virtual void o33(); virtual void o34(); virtual void o35();
    virtual void o36(); virtual void o37(); virtual void o38(); virtual void o39();
    virtual void o40(); virtual void o41(); virtual void o42(); virtual void o43();
    virtual void o44(); virtual void o45(); virtual void o46(); virtual void o47();
    virtual void o48(); virtual void o49(); virtual void o50(); virtual void o51();
    virtual void o52(); virtual void o53();
    virtual float scale();
};

struct Mod {
    char pad[4];
    void* owner;
    char pad2[4];
    soPostureModule* posture;
};

struct Access {
    char pad[0xd8];
    Mod* mods;
};

struct Self {
    virtual void isNull();
    virtual void fn_27_B81C4();
    virtual void fn_27_B8360();
    virtual void fn_27_B83E4();
    virtual void fn_27_B8674();
    virtual void fn_27_B86B0();
    virtual void fn_27_B87B8();
    virtual void fn_27_B88AC();
    virtual void fn_27_B8A98();
    virtual void fn_27_B8B44();
    virtual void fn_27_BC19C();
    virtual void fn_27_B91FC();
    virtual void fn_27_B86D4();
    virtual void fn_27_BE4F0();
    virtual int fn_27_B83F4(int);
    virtual void fn_27_B8434();
    virtual void fn_27_B8468();
    virtual void fn_27_B849C();
    virtual void fn_27_B84D0();
    virtual void fn_27_B8548();
    virtual void fn_27_B8594();
    virtual void fn_27_B85E0();
    virtual void fn_27_BE4E8();
    virtual void fn_27_BE4E0();
    virtual void fn_27_BE4D8();
    virtual void fn_27_B8648();
    virtual void fn_27_B8780();
    virtual void fn_27_BC0A4();
    virtual void fn_27_BC0BC();
    virtual void fn_27_B9918();
    virtual void fn_27_B9D20();
    virtual void fn_27_BA1C8(int, float, float);
    virtual void fn_27_BA600();
    virtual void fn_27_BA514();
    virtual void fn_27_BA594();
    virtual void fn_27_BA714();
    virtual void fn_27_BA9B8();
    virtual void fn_27_BAA38();
    virtual void fn_27_BAAAC();
    virtual void fn_27_BAB24();
    virtual void fn_27_BAC38();
    virtual void fn_27_BACD4();
    virtual void fn_27_BB040();
    virtual void fn_27_BB0C0();
    virtual void fn_27_BB14C();
    virtual void fn_27_B9108();
    virtual void fn_27_B9878();
    virtual void fn_27_B97FC();
    virtual void fn_27_B9810();
    virtual void fn_27_BB658();
    virtual void fn_27_BE4D0();
    virtual void fn_27_BB398(int, int, int);

    char pad[0x2c];
    short id1;
    short id2;
    List* cached;
    soArray<soItemInfo>* items;
    soItemNodeData* nodes;
    char pad2[0x28];
    Access* access;
};

extern "C" {
extern char lbl_27_bss_CC0[];
extern char lbl_27_data_175C8[];
extern char __RTTI__11soEventUnit[];
extern float lbl_27_rodata_E60;
extern float lbl_27_rodata_E64;

void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_8003DC64(V2*, float, V2*);
void fn_27_28E29C(BaseItem*, Vec3f*, V3*, float, float);
}

inline short getManageId(const Self* self) {
    return self->id1;
}

inline bool checkManageId(const Self* self) {
    const short id = getManageId(self);
    return soEventSystem::getInstance()->getInstanceManager().isContain(id);
}

inline short getUnitId(const Self* self) {
    return self->id2;
}

inline List* selectList(Self* self) {
    short id2;
    Manager* manager;
    List* current;
    Unit* unit;
    int flag;

    if (self->id1 <= -1)
        return (List*)lbl_27_bss_CC0;

    if (self->cached != 0)
        goto CACHED;

    if (self->id1 <= -1 ||
        checkManageId(self) == 0) {
        flag = 0;
        goto CHECK;
    }

    if (((Manager*)soEventSystem::getInstance()->getManager(self->id1))
            ->exists(self->id2) == 0) {
        self->cached = 0;
        flag = 0;
        goto CHECK;
    }

    id2 = getUnitId(self);
    manager = (Manager*)soEventSystem::getInstance()->getManager(self->id1);

    if (manager->exists(id2) == 0) {
        current = 0;
    } else {
        unit = (Unit*)__dynamic_cast(
            manager->unit(id2), 0, lbl_27_data_175C8,
            __RTTI__11soEventUnit, 0
        );
        if (unit == 0)
            current = 0;
        else
            current = unit->list();
    }

    self->cached = current;
    flag = current != 0;

CHECK:
    if (flag == 0)
        return (List*)lbl_27_bss_CC0;

CACHED:
    manager = (Manager*)soEventSystem::getInstance()->getManager(self->id1);
    if (manager->exists(self->id2) == 0) {
        self->cached = 0;
        return (List*)lbl_27_bss_CC0;
    }
    return self->cached;
}

inline BaseItem* getItem(Self* self, int index) {
    return self->items->at(index).m_item;
}

inline unsigned selectNode(Self* self, int index) {
    BaseItem* item = getItem(self, index);
    unsigned node;
    if (item->getParam((itValueAccesser::ParamInt)0x5b69) == 0) {
        if (item->getParam((itValueAccesser::ParamInt)0x5bce) & 2)
            node = self->nodes->m_haveNNodeIndex_;
        else
            node = self->nodes->m_haveNNodeIndex;
    } else {
        node = self->nodes->m_throwNNodeIndex;
    }
    return node;
}

inline float getScale(Self* self) {
    Mod* mods = self->access->mods;
    soPostureModule* posture = mods->posture;
    void* owner = mods->owner;
    float scale = ((Owner*)owner)->scale();
    float postureScale = posture->getScale();
    return postureScale * scale;
}

extern "C" void fn_27_B9D20(
    Self* self, V2* offset, int index, float angle, float speed, float power
) {
    BaseItem* item2;
    float angleCopy = angle;
    float speedCopy = speed;

    if (self->fn_27_B83F4(index) == 0)
        return;

    List* list = selectList(self);
    int count = list->size();

    for (int i = 0; i < count; ++i) {
        bool done = false;
        unsigned node = selectNode(self, index);
        item2 = getItem(self, index);
        (*list->at(i))->notifyThrowItem(item2, node, (int*)&done);

        if (done == 1) {
            self->fn_27_BA1C8(index, angleCopy, speedCopy);
            return;
        }
    }

    item2 = getItem(self, index);
    self->fn_27_BB398(index, 0, 0);

    Vec3f position = self->access->mods->posture->getPos();
    float lr = self->access->mods->posture->getLr();
    float scale = getScale(self);

    V2 velocity;
    velocity.x = speedCopy;
    velocity.y = lbl_27_rodata_E60;
    fn_8003DC64(&velocity, lbl_27_rodata_E64 * angleCopy, &velocity);
    float dx = offset->x * lr;
    float px = position.m_x;
    float vx = velocity.x * lr;
    float newY = position.m_y + offset->y * scale;
    float sx = scale * dx;
    float newX = px + sx;
    velocity.x = vx;
    position.m_y = newY;
    position.m_x = newX;

    ((Target*)item2)->set(1);

    V3 output;
    output.x = velocity.x;
    output.y = velocity.y;
    output.z = lbl_27_rodata_E60;
    fn_27_28E29C(item2, &position, &output, lr, power);
}
