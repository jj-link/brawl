#pragma force_active on

struct Ground_base {
    char pad[0x3c];
};

struct Flags {
    char pad[0x55];
    unsigned char flags;
};

class Ground : public Ground_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void processAnim();
    virtual void processUpdate();
    virtual void processPreMapCorrection();
    virtual void processMapCorrection();
    virtual void processFixPosition();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void processFixCamera();
    virtual void processEffect();
    virtual void processGameProc();
    virtual void processEnd();
    virtual void renderPre();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void renderDebug();
    virtual void init();
    virtual void fn_61_6438();
    virtual void fn_61_6490();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility(unsigned long);

    void setEnableCollisionStatus(bool);

    char pad40[0x110];
    unsigned char state;
    char pad151[3];
    float timer;
    char pad158[8];
    unsigned char* data;
    char pad164[8];
    float x;
    float y;
    float z;
    Flags* flags;
};

extern "C" void fn_61_6750(Ground* self, float delta) {
    self->timer = self->timer - delta;
    if (self->timer < 0.0f) {
        self->timer = 0.0f;
    }

    switch (self->state) {
    case 0:
        self->setVisibility(1);
        self->setEnableCollisionStatus(true);
        self->state = 1;
        break;

    case 1:
        if (*self->data == 1) {
            Flags* flags = self->flags;
            self->timer = 120.0f;
            self->x = 0.0f;
            self->y = 0.0f;
            self->z = 0.0f;
            if (flags) {
                flags->flags |= 8;
            }
            self->state = 8;
        }
        break;

    case 8: {
        float t = 1.0f - self->timer / 120.0f;
        if (t < 0.0f) {
            t = 0.0f;
        }
        if (t > 1.0f) {
            t = 1.0f;
        }
        self->y = -100.0f * t;
        if (1.0f == t) {
            self->setVisibility(0);
            self->setEnableCollisionStatus(false);
            Flags* flags = self->flags;
            if (flags) {
                flags->flags &= ~8;
            }
            self->state = 7;
        }
        break;
    }

    case 7:
        if (*self->data == 3) {
            self->setVisibility(1);
            self->setEnableCollisionStatus(true);
            self->timer = 180.0f;
            *self->data = 4;
            self->state = 6;
        }
        break;

    case 6: {
        float t = 1.0f - self->timer / 180.0f;
        if (t < 0.0f) {
            t = 0.0f;
        }
        if (t > 1.0f) {
            t = 1.0f;
        }
        self->y = -100.0f + 100.0f * t;
        if (1.0f == t) {
            *self->data = 5;
            self->state = 1;
        }
        break;
    }
    }
}
