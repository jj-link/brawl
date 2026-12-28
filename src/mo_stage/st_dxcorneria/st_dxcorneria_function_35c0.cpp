#include <types.h>
#include <mt/mt_prng.h>
#include <mt/mt_matrix.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void processPreMapCorrection();
    virtual void slot5();
    virtual void processFixPosition();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void slot12();
    virtual void processEffect();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void slot20();
    virtual void init();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual bool getNodeMatrix(Matrix*, u32, u32);
};

struct Config {
    float min;
    float max;
    float speed;
    float limit;
    float pad;
    float xmin[2];
    float ymin[2];
    float xmax[2];
    float ymax[2];
};

struct Data {
    char pad[0x32c];
    Config config;
};

extern "C" Data lbl_82_data_0;
extern "C" const float lbl_82_rodata_0[];

struct State {
    char pad0[0xbc];
    Vec3f* positions;
    char pad1[0x1fc - 0xc0];
    Object_vptr_3c* object;
    char pad2[0xf24 - 0x200];
    int mode;
    char pad3[0xfdc - 0xf28];
    float timer;
    float vx;
    float vy;
    float x;
    float y;
    float px;
    float py;
    unsigned long nodes[4];
};

#pragma opt_propagation off
extern "C" void fn_82_35C0(State* self, float dt) {
    Data* d = &lbl_82_data_0;
    const float* c = lbl_82_rodata_0;
    if (self->timer <= c[4]) {
        float range = d->config.max - d->config.min;
        self->timer = d->config.min + range * randf();
        self->vx = d->config.speed * (c[8] - c[18] * randf());
        self->vy = d->config.speed * (c[8] - c[18] * randf());
    }

    int idx = 0;
    float t = self->timer;
    t -= dt;
    self->timer = t;
    float dx = self->vx * dt;
    self->x += dx;
    float limitX = d->config.limit;
    self->y = self->vy * dt + self->y;
    float deltaX = limitX - self->x;
    float upperClampedX = nw4r::math::FSelect(deltaX, self->x, limitX);
    float negativeLimitX = -limitX;
    self->x = nw4r::math::FSelect(negativeLimitX - upperClampedX, negativeLimitX, upperClampedX);

    float limitY = d->config.limit;
    float deltaY = limitY - self->y;
    float upperClampedY = nw4r::math::FSelect(deltaY, self->y, limitY);
    float negativeLimitY = -limitY;
    self->y = nw4r::math::FSelect(negativeLimitY - upperClampedY, negativeLimitY, upperClampedY);

    self->px += self->x * dt;
    self->py += self->y * dt;
    int mode = self->mode;

    if (mode != 0) {
        if (mode == 1)
            idx = 1;
    }

    int offset = idx << 2;
    const float* maxX = d->config.xmax;
    float posX = self->px;
    if (posX > *(const float*)((const char*)maxX + offset)) {
        self->vx = -d->config.speed;
    } else {
        const float* minX = d->config.xmin;
        float lowerX = *(const float*)((const char*)minX + offset);
        if (posX < lowerX)
            self->vx = d->config.speed;
    }

    const float* maxY = d->config.ymax;
    float upperY = *(const float*)((const char*)maxY + offset);
    float posY = self->py;
    if (posY > upperY) {
        self->vy = -d->config.speed;
    } else {
        const float* minY = d->config.ymin;
        float lowerY = *(const float*)((const char*)minY + offset);
        if (posY < lowerY)
            self->vy = d->config.speed;
    }

    if (self->object) {
        char* cursor;
        int positionOffset;
        int i;
        cursor = (char*)self;
        i = 0;
        positionOffset = 0;
        Vec3f pos;
        float* m = (float*)(*(char**)((char*)self->object + 0xd4) + 0x50);
        float py = self->py;
        pos.m_x = self->px;
        pos.m_y = py;
        pos.m_z = c[0xa4 / 4];
        m[3] = pos.m_x;
        m[7] = pos.m_y;
        m[11] = pos.m_z;

        do {
            Matrix matrix(true);
            self->object->getNodeMatrix(&matrix, 0, *(u32*)(cursor + 0xff8));
            Vec3f* base = self->positions;
            Vec3f* p = (Vec3f*)((char*)base + positionOffset);
            float z = matrix.m[2][3];
            float y = matrix.m[1][3];
            float x = matrix.m[0][3];
            p->m_x = x;
            p->m_y = y;
            p->m_z = z;
            cursor += sizeof(u32);
            ++i;
            positionOffset += sizeof(Vec3f);
        } while (i < 4);
    }
}
