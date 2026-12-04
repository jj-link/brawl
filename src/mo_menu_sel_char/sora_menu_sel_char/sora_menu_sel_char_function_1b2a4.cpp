#pragma force_active on

#include <mu/selchar/mu_selchar_player_area.h>
#include <nw4r/math/math_types.h>

typedef nw4r::math::_VEC2 V2;
struct V4 { float x, y, z, w; };

extern "C" int fn_10_DC38(V2*);
extern "C" int fn_10_DC78(muSelCharTask*, V4*, V2*);
extern "C" int fn_10_EBC0(muSelCharTask*, V4*, V2*, int);
extern "C" int fn_10_EA6C(muSelCharTask*, V4*, int*, V2*, int);

struct TaskReference {
    muSelCharTask* value;
    TaskReference() {}
    TaskReference(muSelCharTask* task) : value(task) {}
};

struct ModeRecord {
    int value;
    ModeRecord() {}
    ModeRecord(int mode) : value(mode) {}
};

static inline int loadMode(V2* point, muSelCharTask*& task, muSelCharTask* selected) {
    task = selected;
    return fn_10_DC38(point);
}

static inline int findHit1(muSelCharHand* self, muSelCharTask* h, int mode, V4& rect, V2& b, int& id) {
    int r = fn_10_DC78(h, &rect, &b);
    if (r == 0) {
        if (mode == 1) {
            id = fn_10_EBC0(h, &rect, &b, self->m_selCharPlayerArea->m_areaIdx);
            r = (id < 0) ^ 1;
        }
        if (mode == 2) {
            r = fn_10_EA6C(h, &rect, &id, &b, self->m_selCharPlayerArea->m_areaIdx);
        }
    }
    return r;
}

static inline int findHit2(int mode, muSelCharTask* h, muSelCharHand* self, V4& rect, V2& b, int& id) {
    int r = fn_10_DC78(h, &rect, &b);
    if (r == 0) {
        if (mode == 1) {
            id = fn_10_EBC0(h, &rect, &b, self->m_selCharPlayerArea->m_areaIdx);
            r = (id < 0) ^ 1;
        }
        if (mode == 2) {
            r = fn_10_EA6C(h, &rect, &id, &b, self->m_selCharPlayerArea->m_areaIdx);
        }
    }
    return r;
}

static inline int findHit4(muSelCharHand* self, int mode, muSelCharTask* h, V4& rect, V2& b, int& id) {
    int r = fn_10_DC78(h, &rect, &b);
    if (r == 0) {
        if (mode == 1) {
            id = fn_10_EBC0(h, &rect, &b, self->m_selCharPlayerArea->m_areaIdx);
            r = (id < 0) ^ 1;
        }
        if (mode == 2) {
            r = fn_10_EA6C(h, &rect, &id, &b, self->m_selCharPlayerArea->m_areaIdx);
        }
    }
    return r;
}

extern "C" int fn_10_1B2A4(muSelCharHand* self, int* outId, V4* outPos) {
    const V2& position = *reinterpret_cast<const V2*>(reinterpret_cast<const char*>(self) + 0x90);
    float y = position.y;
    float x = position.x;
    V2 b;
    V2 a;
    V2 p;
    p.y = y;
    p.x = x;
    muSelCharTask* h;
    __memcpy(&h, &self->m_selCharPlayerArea->m_selCharTask, sizeof(h));
    __memcpy(&b, &p, sizeof(V2));
    __memcpy(&a, &p, sizeof(V2));
    if (self->m_selCharPlayerArea->m_controllerNo < 0) {
        return 0;
    }
    V2 point;
    point.y = position.y;
    point.x = position.x;
    V2 c = point;
    int mode = fn_10_DC38(&c);
    V4 rect;
    int r = fn_10_DC78(h, &rect, &b);
    int id;
    if (r == 0) {
        if (mode == 1) {
            id = fn_10_EBC0(h, &rect, &b, self->m_selCharPlayerArea->m_areaIdx);
            r = (id < 0) ^ 1;
        }
        if (mode == 2) {
            r = fn_10_EA6C(h, &rect, &id, &b, self->m_selCharPlayerArea->m_areaIdx);
        }
    }
    if (outId != 0 && ((r >= 0x1b && r < 0x27) || r == 1)) {
        *outId = id;
    }
    if (outPos != 0 && r != 0) {
        *outPos = rect;
    }
    return r;
}
