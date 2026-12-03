#pragma force_active on
#pragma fp_contract off
#pragma pool_data on
#pragma pool_fp_consts on

struct Vec {
    float m_x;
    float m_y;
    float m_z;
};

extern "C" {
float fn_96_19304(float value);

void fn_96_1BAE0(
    Vec* out, void* unused, const Vec* p, const Vec* q, const Vec* r, float t)
{
    float pool;
    double bias;
    pool = 0.0f;
    bias = 4503601774854144.0;
    pool = -1.0f;
    pool = 1.0f;
    pool = 0.5f;
    pool = 0.8f;
    pool = 0.1f;
    pool = 0.05f;
    Vec a = *p;
    Vec b = *q;
    Vec c = *r;
    bool changed = false;

    float d = (a.m_x - c.m_x) * (a.m_x * a.m_x - b.m_x * b.m_x)
            - (a.m_x - b.m_x) * (a.m_x * a.m_x - c.m_x * c.m_x);
    if (0.0f == d || fn_96_19304(a.m_x - c.m_x) < 0.1f) {
        b.m_x = 0.05f + a.m_x;
        c.m_x = 0.05f + b.m_x;
        d = (a.m_x - c.m_x) * (a.m_x * a.m_x - b.m_x * b.m_x)
          - (a.m_x - b.m_x) * (a.m_x * a.m_x - c.m_x * c.m_x);
        changed = 1;
    }

    float aa = (c.m_y * (a.m_x - b.m_x)
                + ((a.m_y - b.m_y) * (a.m_x - c.m_x)
                   - a.m_y * (a.m_x - b.m_x))) / d;
    float bb = ((a.m_y - c.m_y)
                - aa * (a.m_x * a.m_x - c.m_x * c.m_x))
               / (a.m_x - c.m_x);
    float cc = (a.m_y - a.m_x * (aa * a.m_x)) - bb * a.m_x;

    out->m_x = a.m_x + t * (c.m_x - a.m_x);
    out->m_y = cc + (out->m_x * (aa * out->m_x) + bb * out->m_x);
    out->m_z = 0.0f;
    if (changed) {
        out->m_x = p->m_x;
    }
}
}
