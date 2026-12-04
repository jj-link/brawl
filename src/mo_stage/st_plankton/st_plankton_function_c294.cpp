#pragma opt_lifetimes off
extern "C" {
#pragma force_active on
static const float constants[] = {
    0.0f, 5.0f, 45.0f, 1.40625f, 180.0f, 0.2f,
    0.0005f, 40.7436637878418f, 0.99f, 0.9f, 0.01f, 0.00001f, 1.0f
};
#pragma force_active reset
float fn_80162540(float, float);

float fn_74_C294(float x1, float y1, float x2, float y2) {
    float zero = constants[0];
    unsigned int quadrant;
    float x = x2 - x1;
    float y = y2 - y1;

    if (x >= zero) {
        if (y >= zero) {
            quadrant = 0;
        } else {
            float temp = x;
            quadrant = 3;
            x = -y;
            y = temp;
        }
    } else if (y >= zero) {
        float temp = x;
        quadrant = 1;
        x = y;
        y = -temp;
    } else {
        x = -x;
        quadrant = 2;
        y = -y;
    }

    float angle;
    if (y > x) {
        float product = 0.02454369328916073f * fn_80162540(x, y);
        angle = 1.5707963705062866f - product;
    } else {
        angle = 0.02454369328916073f * fn_80162540(y, x);
    }

    float q = static_cast<float>(quadrant);
    return angle + 1.5707963705062866f * q;
}
}