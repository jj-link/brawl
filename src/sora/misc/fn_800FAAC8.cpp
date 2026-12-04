#include <types.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on
extern "C" {
extern float lbl_805A26B8, lbl_805A26BC, lbl_805A26C0, lbl_805A26C4, lbl_805A26C8, lbl_805A26D4;
extern const float lbl_805A26CC;
extern const float lbl_805A26D0;
}
inline float normalize(float range, float x, float low) { const float d = x - low; return d / range; }
inline float curve(float t, float curvature) {
 float a = t * curvature;
 return a / (a + (lbl_805A26D0 - t));
}
inline float calc(float magnitude, float arg1, float arg2, float scaled, float curvature, float width) {
 float scale;
 float t = normalize(width, magnitude, lbl_805A26BC);
 float a = t * curvature;
 scale = lbl_805A26D0;
 float weight = a / (a + (scale - t));
 float blend = arg1 * (lbl_805A26D0 - weight) + arg2 * weight;
 if (scaled < lbl_805A26C0) scale = lbl_805A26D4;
 return blend * scale;
}
extern "C" float fn_800FAAC8(s32 arg0, float arg1, float arg2) {
 float scaled = lbl_805A26B8 * (float)arg0;
 float magnitude = nw4r::math::FAbs(scaled);
 float result = arg2;
 if (magnitude < lbl_805A26BC) result = lbl_805A26C0;
 else if (magnitude > lbl_805A26C4) {
 if (scaled < lbl_805A26C0) result = -result;
 } else result = calc(magnitude, arg1, result, scaled, lbl_805A26CC, lbl_805A26C8);
 return result;
}
