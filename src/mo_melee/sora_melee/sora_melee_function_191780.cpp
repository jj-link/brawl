#include <nw4r/ut/ut_algorithm.h>
#include <mt/mt_vector.h>

#pragma force_active on





typedef Vec3f Vec3;

extern "C" void fn_27_191780(Vec3* out, void* unused, const Vec3* a, const Vec3* b, const Vec3* c, float t) {
    (void)0.0f;
    (void)1.0f;
    (void)0.5f;
    int flag = 0;
    float q;
    Vec3 pa = *a;
    Vec3 pb = *b;
    Vec3 pc = *c;

    float det = (pa.m_x - pc.m_x) * (pa.m_x * pa.m_x - pb.m_x * pb.m_x)
              - (pa.m_x - pb.m_x) * (pa.m_x * pa.m_x - pc.m_x * pc.m_x);

    if (0.0f == det || nw4r::ut::Abs(pa.m_x - pc.m_x) < 0.1f) {
        flag = true;
        pb.m_x = 0.05f + pa.m_x;
        pc.m_x = 0.05f + pb.m_x;
        det = (pa.m_x - pc.m_x) * (pa.m_x * pa.m_x - pb.m_x * pb.m_x)
            - (pa.m_x - pb.m_x) * (pa.m_x * pa.m_x - pc.m_x * pc.m_x);
    }

    float dAB = pa.m_x - pb.m_x;
    float num = (pc.m_y * dAB)
              + (((pa.m_y - pb.m_y) * (pa.m_x - pc.m_x)) - (pa.m_y * dAB));
    float dAC = pa.m_x - pc.m_x;
    out->m_z = 0.0f;
    q = num / det;
    float num2 = ((pa.m_y - pc.m_y) - (q * (pa.m_x * pa.m_x - pc.m_x * pc.m_x))) / dAC;
    float constant = (pa.m_y - (pa.m_x * (q * pa.m_x))) - (num2 * pa.m_x);
    out->m_x = pa.m_x + t * (pc.m_x - pa.m_x);
    out->m_y = constant + ((out->m_x * (q * out->m_x)) + (num2 * out->m_x));

    if (flag != 0) {
        out->m_x = a->m_x;
    }
}
