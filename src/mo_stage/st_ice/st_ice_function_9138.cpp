#pragma force_active on

struct Ground_base {
    char pad[0x3c];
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
    virtual void fn_62_8E60();
    virtual void fn_62_8F50();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility(unsigned long);

    char pad1[0x114];
    float field154;
    float field158;
    char pad2[8];
    float field164;
};

extern "C" void fn_62_9138(Ground* self, float delta) {
    if (0.0f == self->field164) {
        if (self->field154 > 60.0f) {
            self->field158 = 4.0f;
            return;
        }
        float result = self->field158 - delta;
        self->field158 = result;
        if (result < 0.0f) {
            self->field158 = 0.0f;
        }
        if (self->field158 > 2.0f) {
            self->setVisibility(1);
        } else {
            self->setVisibility(0);
        }
        if (0.0f == self->field158) {
            self->field158 = 4.0f;
        }
    }
}
