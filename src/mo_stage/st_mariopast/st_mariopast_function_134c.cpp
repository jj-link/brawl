#pragma opt_loop_invariants off
#pragma opt_common_subs off
#include <types.h>
#include <string.h>
#include <sr/sr_common.h>
#include <gr/collision/gr_collision_data.h>

#pragma force_active on

struct Point {
    float x, y;
};

struct Edge {
    u16 a, b;
    s16 prev, next, x, y;
    u16 kind, zero;
};

struct Poly {
    u16 a, b;
    char pad[16];
    float x, y, z, w;
    u16 c, d;
    char rest[0x44];
};

struct Data {
    Point* points;
    Edge* edges;
    Poly* polys;
    u16 count;
};

struct Input {
    char pad[12];
    float x, y;
    char rest[44];
};

extern "C" {
extern const float lbl_48_rodata_0[];
extern const s16 lbl_48_data_130[];
bool fn_27_239FD8(Data*);
}

extern "C" void fn_48_134C(
    void* self,
    grCollData* out,
    Data* data,
    void* unused,
    unsigned int count,
    Input* input
) {
    const float* k = lbl_48_rodata_0;

    if (out && data && unused && count && input && fn_27_239FD8(data)) {
        u16 total = data->count * count;
        u16 n = count;
        float minx, maxx, miny, maxy;

        minx = maxx = miny = maxy = k[0];

        data->points = (Point*)operator new[](total * 8, Heaps::StageInstance);
        data->edges = (Edge*)operator new[](total * 16, Heaps::StageInstance);
        data->polys = (Poly*)operator new[](n * 0x6c, Heaps::StageInstance);

        memset(data->points, 0, total * 8);
        memset(data->edges, 0, total * 16);
        memset(data->polys, 0, n * 0x6c);

        Point* p = data->points;
        for (unsigned int i = 0; i < count; input++, i++, p += 4) {
            float x = input->x;
            float y = input->y;
            float l = x - k[2];
            float t = k[2] + y;
            float r = k[2] + x;
            float b = y - k[2];

            p[0].x = l;
            p[0].y = t;
            p[1].x = r;
            p[1].y = t;
            p[2].x = r;
            p[2].y = b;
            p[3].x = l;
            p[3].y = b;

            if (i == 0) {
                minx = l;
                maxx = r;
                miny = b;
                maxy = t;
            } else {
                if (l < minx)
                    minx = l;
                if (r > maxx)
                    maxx = r;
                if (b < miny)
                    miny = b;
                if (t > maxy)
                    maxy = t;
            }
        }

        Edge* edge = data->edges;
        unsigned int i = 0;
        unsigned int base = 0;
        for (; i < count; i++, base += 4) {
            u16 b;
            unsigned int j = 0;
            unsigned int index = base;
            s16* kinds = (s16*)lbl_48_data_130;
            for (; j < 4; j++, index++, edge++) {
                edge->a = index;
                unsigned int b = index + 1;
                b &= 0xffff;
                if (j == 3)
                    b = base & 0xffff;
                edge->b = b;
                edge->prev = j == 0 ? (s16)(base + 3) : (s16)(index - 1);
                edge->next = j == 3 ? (s16)base : (s16)(index + 1);
                edge->x = -1;
                u16 kind = kinds[j];
                edge->y = -1;
                edge->kind = kind;
                edge->zero = 0;
            }
        }

        Poly* poly = data->polys;
        unsigned int q = 0;
        unsigned int index = 0;
        for (; q < count; q++, index += 4, poly++) {
            poly->a = index;
            poly->b = 4;
            poly->x = k[0];
            poly->y = k[0];
            poly->z = k[3];
            poly->w = k[3];
            poly->c = index;
            poly->d = 4;
        }

        out->m_vtxLen = total;
        out->m_lineLen = total;
        out->m_jointLen = n;
        out->m_unk1 = 0;
        out->m_vtxDatas = (grCollData::VtxData*)data->points;
        out->m_lineDatas = (grCollData::LineData*)data->edges;
        out->m_jointDatas = (grCollData::JointData*)data->polys;
    }
}
