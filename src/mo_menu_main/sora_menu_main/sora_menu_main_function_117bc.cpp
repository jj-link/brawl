#include <types.h>
#include <mt/mt_vector.h>
#include <revolution/OS/OSError.h>

#pragma force_active on
#pragma readonly_strings on

struct Item {
    char pad[0x50];
    s16 width;
    s16 height;
    char pad54[8];
    u32 count;
    Vec2f* points;
};

struct Origin {
    Vec3f value;
    char pad[4];
};

struct Layout {
    char pad0[0x4c];
    s32* source;
    char pad50[0xbc];
    Item* items[32];
    Vec3f positions[32];
    u32 page;
    u8 finished;
    char pad311[3];
    Vec3f output[1000];
    u32 starts[1000];
    u32 counts[1000];
    Origin origins[2];
    float depth;
    float right;
    float top;
    u32 total;
};

extern "C" {
u32 fn_800AE528(s32*, u32, u32, s32*);
int fn_800AEBC8(void*, u32, void*, u32, int);
extern float* lbl_2_bss_40;
extern char lbl_2_data_17D8[];
extern char lbl_2_data_17E8[];
}

inline float minX(Item* item) {
    float v = item->points[0].m_x;
    for (u32 i = 1; i < item->count; ++i) {
        if (v > item->points[i].m_x)
            v = item->points[i].m_x;
    }
    return v;
}

inline float maxX(Item* item) {
    float v = item->points[0].m_x;
    for (u32 i = 1; i < item->count; ++i) {
        if (v < item->points[i].m_x)
            v = item->points[i].m_x;
    }
    return v;
}

inline float minY(Item* item) {
    float v = item->points[0].m_y;
    for (u32 i = 1; i < item->count; ++i) {
        if (v > item->points[i].m_y)
            v = item->points[i].m_y;
    }
    return v;
}

inline float maxY(Item* item) {
    float v = item->points[0].m_y;
    for (u32 i = 1; i < item->count; ++i) {
        if (v < item->points[i].m_y)
            v = item->points[i].m_y;
    }
    return v;
}

inline bool clearAt(Layout* obj, Item* item, Vec3f& pos, u32 first, u32 end) {
    u32 i;
    Vec2f buf[100];

    for (i = 0; i < item->count; ++i) {
        buf[i].m_x = pos.m_x + item->points[i].m_x;
        buf[i].m_y = pos.m_y + item->points[i].m_y;
    }

    for (i = first; i < end; ++i) {
        if (fn_800AEBC8(buf, item->count, lbl_2_bss_40 + i * 200,
                        obj->items[i]->count, 1))
            return false;
    }

    return true;
}

inline bool scanRow(Layout* obj, Item* next, Vec3f& scan, u32 first, u32 end,
                    float step, float zero) {
    while (!(scan.m_x + maxX(next) >= obj->right)) {
        if (clearAt(obj, next, scan, first, end)) {
            if (!(scan.m_y + minY(next) <= zero))
                return true;
        }
        scan.m_x += step;
    }
    return false;
}

#define step 3.5f
#define divisor 10.0f
#define zero 0.0f
#define gap 3.0f

extern "C" void fn_2_117BC(Layout* obj) {
    u32 base, start;
    Item* next;
    u32 first;
    u32 global;
    u32 index;
    u32 count;
    (void)9.0f;
    (void)19.0f;
    (void)10.0f;
    (void)1.0f;
    (void)-1.0f;
    (void)0.0f;
    (void)2.0f;
    (void)3.0f;
    (void)4.0f;
    (void)30.0f;
    (void)39.0f;
    (void)4503601774854144.0;
    (void)8.407790785948902e-45f;
    (void)1.401298464324817e-45f;
    (void)2.802596928649634e-45f;
    (void)9.80908925027372e-45f;
    (void)5.605193857299268e-45f;
    (void)7.006492321624085e-45f;
    (void)4503599627370496.0;
    (void)1.1754943508222875e-38f;
    (void)0.5f;
    (void)0.03535f;
    const char* positionData =
        "\x00\x00\x00\x00\x00\x00\x00\x00\x3e\xcc\xcc\xcd"
        "\x00\x00\x00\x00\x3e\xcc\xcc\xcd\x3e\xcc\xcc\xcd"
        "\x00\x00\x00\x00\x3e\xcc\xcc\xcd\x00\x00\x00\x00"
        "\x00\x00\x00\x00\x3e\xcc\xcc\xcd\xbe\xcc\xcc\xcd"
        "\x00\x00\x00\x00\x00\x00\x00\x00\xbe\xcc\xcc\xcd"
        "\x00\x00\x00\x00\xbe\xcc\xcc\xcd\xbe\xcc\xcc\xcd"
        "\x00\x00\x00\x00\xbe\xcc\xcc\xcd\x00\x00\x00\x00"
        "\x00\x00\x00\x00\xbe\xcc\xcc\xcd\x3e\xcc\xcc\xcd"
        "\x00\x00\x00";
    __memcpy(0, positionData, 0);
    (void)3.5f;
    start = obj->starts[obj->page];
    global = start;
    fn_800AE528(obj->source, 0x20, global, (s32*)obj->items);

    u32 pageNum = 0;
    index = 0;

    for (; pageNum < 2; ++pageNum) {
        Item* item = obj->items[index];
        base = index;
        first = index;
        float x, y, z;
        y = obj->top - (float)item->height / divisor;
        x = (float)item->width / divisor;
        z = obj->depth;
        obj->positions[index].m_x = x;
        obj->positions[index].m_y = y;
        obj->positions[index].m_z = z;
        obj->positions[index].m_x -= (float)item->width / divisor + minX(item);
        obj->positions[index].m_y += (float)item->height / divisor - maxY(item);

        s16 width = item->width;
        s16 height = item->height;
        Vec3f pos;
        Vec3f edge((float)width / divisor + obj->positions[index].m_x, obj->top, zero);
        float maxRight = (float)width / divisor + obj->positions[index].m_x;
        float minBottom = obj->positions[index].m_y - (float)height / divisor;

        for (u32 i = 0; i < item->count; ++i) {
            lbl_2_bss_40[index * 200 + i * 2] =
                obj->positions[index].m_x + item->points[i].m_x;
            lbl_2_bss_40[index * 200 + i * 2 + 1] =
                obj->positions[index].m_y + item->points[i].m_y;
        }

        ++index;
        ++global;
        count = 0;

        while (true) {
            ++count;
            if (global >= obj->total)
                break;

            next = obj->items[index];
            pos.m_z = obj->depth;
            pos.m_y = edge.m_y - (float)next->height / divisor - gap;
            pos.m_x = gap + (edge.m_x + (float)next->width / divisor);

            Vec3f test = pos;
            test.m_y += step;
            while (test.m_y <= obj->top - (float)next->height / divisor &&
                   clearAt(obj, next, test, first, index)) {
                pos.m_y = test.m_y;
                test.m_y += step;
            }

            Vec3f testX = pos;
            testX.m_x -= step;
            while (testX.m_x >= (float)next->width / divisor &&
                   clearAt(obj, next, testX, first, index)) {
                pos.m_x = testX.m_x;
                testX.m_x -= step;
            }

            if (pos.m_x + maxX(next) >= obj->right) {
                pos.m_z = obj->depth;
                pos.m_y = minBottom - (float)next->height / divisor - gap;
                pos.m_x = (float)next->width / divisor;
                pos.m_x -= (float)next->width / divisor + minX(next);
                pos.m_y += (float)next->height / divisor - maxY(next);

                if (pos.m_y + minY(next) <= zero) {
                    Vec3f scan = pos;
                    scan.m_x += step;
                    if (!scanRow(obj, next, scan, first, index, step, zero))
                        break;
                }

                Vec3f testY = pos;
                testY.m_y += step;
                while (testY.m_y <= obj->top - (float)next->height / divisor &&
                       clearAt(obj, next, testY, first, index)) {
                    pos.m_y = testY.m_y;
                    testY.m_y += step;
                }

                edge.m_y = minBottom;
            } else if (pos.m_y + minY(next) <= zero) {
                break;
            }

            edge.m_x = pos.m_x + (float)next->width / divisor;
            if (maxRight < edge.m_x)
                maxRight = edge.m_x;
            if (minBottom > pos.m_y - (float)next->height / divisor)
                minBottom = pos.m_y - (float)next->height / divisor;

            obj->positions[index] = pos;

            for (u32 i = 0; i < next->count; ++i) {
                lbl_2_bss_40[index * 200 + i * 2] =
                    obj->positions[index].m_x + next->points[i].m_x;
                lbl_2_bss_40[index * 200 + i * 2 + 1] =
                    obj->positions[index].m_y + next->points[i].m_y;
            }

            ++index;
            ++global;
        }

        obj->counts[obj->page] = count;
        OSReport(lbl_2_data_17D8, count);
        OSReport(lbl_2_data_17E8);

        float dx = zero;
        float dy = zero;
        if (maxRight < obj->right)
            dx = (obj->right - maxRight) / 2.0f;
        if (minBottom > zero)
            dy = minBottom / 2.0f;

        for (u32 i = 0; i < count; ++i) {
            obj->output[start + i] = obj->positions[base + i];
            obj->output[start + i].m_x += dx + obj->origins[pageNum].value.m_x;
            obj->output[start + i].m_y +=
                obj->origins[pageNum].value.m_z - obj->top - dy;
        }

        start += count;
        ++obj->page;
        obj->starts[obj->page] = start;
        if (obj->total <= global)
            break;
    }

    if (obj->total <= obj->starts[obj->page])
        obj->finished = 1;
    else
        obj->finished = 0;
}
