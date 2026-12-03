#pragma force_active on
struct Accesser;

struct Status {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void change(int, Accesser*);
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual int kind();
};

struct Work {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void setInt(int, int);
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual bool isFlag(int);
    virtual void onFlag(int);
    virtual void offFlag(int);
};

struct Ground {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual int situation();
};

struct Damage {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void reset(int);
};

struct Link {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual int get(int);

    void transfer(Work* work) {
        work->setInt(get(0), 0x20000002);
    }
};

struct Param {
    char pad[8];
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void f32();
    virtual int get(int);
};

struct Modules {
    char pad0[4];
    Param* param;
    char pad1[0x14 - 8];
    Ground* ground;
    char pad2[0x3c - 0x18];
    Damage* damage;
    char pad3[0x54 - 0x40];
    Link* link;
    char pad4[0x64 - 0x58];
    Work* work;
    char pad5[0x70 - 0x68];
    Status* status;

    void transferA() { work->setInt(link->get(0), 0x20000002); }
    void transferB() { Link* l = link; l->get(0); }
    void transferC() { Work* w = work; w->setInt(link->get(0), 0x20000002); }
    Link* getLink() { return link; }
    Work* getWork() { return work; }
};

struct Accesser {
    char pad[0xd8];
    Modules* modules;
};

struct Fighter {
    char pad[0x60];
    Accesser* accesser;
};

struct Event {
    int kind;
    unsigned char handled;
    char pad[3];
    int value;
    int id;
};

extern "C" void fn_27_1324D4(Fighter*, Event*, void*, void*, int);

extern "C" void fn_102_13550(Fighter* self, Event* event, void* a, void* b, int c) {
    switch (event->kind) {
    case 8:
        if (event->id == 0xee) {
            int kind = self->accesser->modules->status->kind();
            switch (kind) {
            case 0x11c:
            case 0x11d: {
                event->value = self->accesser->modules->param->get(0x12c);
                event->handled = 1;
                self->accesser->modules->status->change(0x11e, self->accesser);
                self->accesser->modules->getWork()->setInt(self->accesser->modules->getLink()->get(0), 0x20000002);
                self->accesser->modules->work->onFlag(0x22000011);
                return;
            }
            default:
                break;
            }
        }
        break;

    case 14: {
        int kind = self->accesser->modules->status->kind();
        switch (kind) {
        case 0x11e:
        case 0x11f:
        case 0x120:
        case 0x121: {
            if (self->accesser->modules->work->isFlag(0x22000011)) {
                self->accesser->modules->damage->reset(0);
                self->accesser->modules->work->offFlag(0x22000011);
                self->accesser->modules->work->offFlag(0x12000001);
                if (self->accesser->modules->status->kind() != 0x121 ||
                    self->accesser->modules->work->isFlag(0x22000010)) {
                    if (self->accesser->modules->work->isFlag(0x1200003e))
                        self->accesser->modules->work->offFlag(0x1200003e);
                    else if (self->accesser->modules->ground->situation() == 0)
                        self->accesser->modules->status->change(0, self->accesser);
                    else
                        self->accesser->modules->status->change(14, self->accesser);
                }
            }
            return;
        }
        default:
            break;
        }
        break;
    }
    }

    fn_27_1324D4(self, event, a, b, c);
}
