#pragma force_active on
extern "C" {
extern const float lbl_805A33BC;
extern const float lbl_805A33C0;
void fn_80162384(float*, float*, float);
void fn_801A9A60(float* out, const float* in) {
    float s, c;
    float scaled = in[2];
    scaled = lbl_805A33C0 * scaled;
    fn_80162384(&s, &c, scaled);
    float x, y;
    {
        float a = c * out[0] - s * out[4];
        float b = s * out[0] + c * out[4];
        out[0] = a;
        out[4] = b;
    }
    {
        float a = c * out[1] - s * out[5];
        float b = s * out[1] + c * out[5];
        out[1] = a;
        out[5] = b;
    }
    {
        float a = c * out[2] - s * out[6];
        float b = s * out[2] + c * out[6];
        out[2] = a;
        out[6] = b;
    }
    {
        float a = s + (c * (out[3] - in[3]) - s * (out[7] + in[4]));
        float b = lbl_805A33BC + ((s * (out[3] - in[3]) + c * (out[7] + in[4])) - c);
        out[3] = a;
        out[7] = b;
    }
}
}
