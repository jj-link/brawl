#include <types.h>
#include <math.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on
extern "C" {
extern const float lbl_805A2F28, lbl_805A2F30, lbl_805A2F34, lbl_805A2F38;
extern const float lbl_805A2F3C, lbl_805A2F50, lbl_805A2F54, lbl_805A2F58, lbl_805A2F5C;
void fn_801728F4(int, float*, float*, void*, int, int, int, float);
double fn_80400AB8(double);
double fn_80400D94(double);
double __fabs(double);
}
static inline float ab(float x) { return (float)__fabs(x); }
static inline float maxval(float x, float y) { return x > y ? x : y; }
static inline float maximum(float y, float x) { return x > y ? x : y; }
static inline unsigned int next(void* e) {
*(unsigned int*)((char*)e + 0xEC) = *(unsigned int*)((char*)e + 0xEC) * 0x343FD + 0x269EC3;
return *(unsigned int*)((char*)e + 0xEC) >> 16;
}
static inline float randomf(void* e) { return (float)next(e) / lbl_805A2F30; }

#define SCALE(dst) \
if (lbl_805A2F28 != inner) { \
float scale; \
if (flags & 0x01000000) { \
float r = randomf(emitter); \
r = r * r; \
scale = lbl_805A2F38 - edge * (r * inner); \
} else { \
scale = lbl_805A2F38 - edge * (inner * randomf(emitter)); \
} \
dst *= scale; \
}

extern "C" void fn_80172CAC(int self, void* emitter, int arg2, int count, int flags, const float* params, int arg6, int arg7, float life) {
float u;
float v;
float pc;
float rx, ry, rz, inner, angle, step, py, fill;
float p0[3], n0[3], p1[3], n1[3], p2[3], n2[3], p3[3], n3[3], p4[3], n4[3], p5[3], n5[3], p6[3], n6[3];
if (count < 1) return;
rx = params[0];
ry = params[1];
rz = params[2];
if (rx < lbl_805A2F50) rx = lbl_805A2F50;
if (ry < lbl_805A2F50) ry = lbl_805A2F50;
if (rz < lbl_805A2F50) rz = lbl_805A2F50;
if (lbl_805A2F28 == params[3]) fill = lbl_805A2F50;
else fill = lbl_805A2F3C * params[3];
inner = lbl_805A2F38 - fill;
angle = *(float*)((char*)emitter + 0x78);
if ((float)__fabs(angle - lbl_805A2F54) < lbl_805A2F58) angle -= lbl_805A2F58;
if (flags & 0x20000) {
step = lbl_805A2F34 / (float)(count + 1);
int i;
int x;
int z;
int dir;
int length;
int left;
x = count / 2 + 1;
z = (count - 1) / 2 + 1;
dir = 0;
if (count % 2 == 0) dir = 2;
length = 1;
left = 1;
for (i = 0; i < count * count; ++i) {
if (i != 0) {
switch (dir) {
case 0: --z; break;
case 1: ++x; break;
case 2: ++z; break;
case 3: --x; break;
}
if (--left <= 0) {
if (++dir == 4) dir = 0;
if (dir % 2 == 0) ++length;
left = length;
}
}
float u = (float)x * step - lbl_805A2F38;
float v = (float)z * step - lbl_805A2F38;
float px = u * rx, pz = v * rz;
float edge = lbl_805A2F38 - maxval(ab(u), ab(v));
double absZ = __fabs(v);
double absU = u;
absU = __fabs(absU);
float m = maxval((float)absU, (float)absZ);
p0[0] = px; p0[1] = -ry; p0[2] = pz;
SCALE(p0[1])
if (lbl_805A2F28 == angle || (ab(p0[0]) < lbl_805A2F50 && ab(p0[2]) < lbl_805A2F50)) {
n0[0] = lbl_805A2F28;
n0[1] = lbl_805A2F5C;
n0[2] = lbl_805A2F28;
} else {
float t = (float)fn_80400AB8(m * angle);
float inv = lbl_805A2F38 / t;
n0[0] = p0[0];
float len = (float)fn_80400D94(p0[0]*p0[0] + p0[2]*p0[2]);
n0[2] = p0[2];
n0[1] = inv * -len;
}
fn_801728F4(self, p0, n0, emitter, arg2, arg6, arg7, life);

}
{
for (i = 1; i <= count; ++i) {
float v = (float)i * step - lbl_805A2F38;
py = v * ry;
{
double absV = nw4r::ut::Abs(v);
fill = (float)absV;
for (x = 1; x <= count; ++x) {
float u = (float)x * step - lbl_805A2F38;
pc = u * rx;
float edge = lbl_805A2F38 - maxval(ab(u), fill);
float m = maxval(ab(u), fill);
p1[0] = pc;
p1[1] = py;
p1[2] = -rz;
SCALE(p1[2])
if (lbl_805A2F28 == angle || (ab(p1[0]) < lbl_805A2F50 && ab(p1[1]) < lbl_805A2F50)) {
n1[0] = lbl_805A2F28;
n1[1] = lbl_805A2F28;
n1[2] = lbl_805A2F5C;
} else {
float t = (float)fn_80400AB8(m * angle);
float inv = lbl_805A2F38 / t;
n1[0] = p1[0];
n1[1] = p1[1];
n1[2] = inv * -(float)fn_80400D94(p1[0]*p1[0] + p1[1]*p1[1]);
}
fn_801728F4(self, p1, n1, emitter, arg2, arg6, arg7, life);

}
}
{
double absV = __fabs(v);
fill = (float)absV;
for (x = 1; x <= count; ++x) {
float pc;
float u = (float)x * step - lbl_805A2F38;
pc = u * rz;
float edge = lbl_805A2F38 - maxval(ab(u), fill);
float m = maxval(ab(u), fill);
p2[0] = rx;
p2[1] = py;
p2[2] = pc;
SCALE(p2[0])
if (lbl_805A2F28 == angle || (ab(p2[1]) < lbl_805A2F50 && ab(p2[2]) < lbl_805A2F50)) {
n2[0] = lbl_805A2F38;
n2[1] = lbl_805A2F28;
n2[2] = lbl_805A2F28;
} else {
float t = (float)fn_80400AB8(m * angle);
float inv = lbl_805A2F38 / t;
float len = (float)fn_80400D94(p2[1]*p2[1] + p2[2]*p2[2]);
n2[1] = p2[1];
n2[0] = inv * len;
n2[2] = p2[2];
}
fn_801728F4(self, p2, n2, emitter, arg2, arg6, arg7, life);

}
}
{
double absV = __fabs(v);
fill = (float)absV;
for (x = count; x >= 1; --x) {
float pc;
float u = (float)x * step - lbl_805A2F38;
pc = u * rx;
float edge = lbl_805A2F38 - maxval(ab(u), fill);
float m = maxval(ab(u), fill);
p3[0] = pc;
p3[1] = py;
p3[2] = rz;
SCALE(p3[2])
if (lbl_805A2F28 == angle || (ab(p3[0]) < lbl_805A2F50 && ab(p3[1]) < lbl_805A2F50)) {
n3[0] = lbl_805A2F28;
n3[1] = lbl_805A2F28;
n3[2] = lbl_805A2F38;
} else {
float t = (float)fn_80400AB8(m * angle);
float inv = lbl_805A2F38 / t;
n3[0] = p3[0];
n3[1] = p3[1];
n3[2] = inv * (float)fn_80400D94(p3[0]*p3[0] + p3[1]*p3[1]);
}
fn_801728F4(self, p3, n3, emitter, arg2, arg6, arg7, life);

}
}
{
double absV = __fabs(v);
fill = (float)absV;
for (x = count; x >= 1; --x) {
float pc;
float u = (float)x * step - lbl_805A2F38;
pc = u * rz;
float edge = lbl_805A2F38 - maxval(ab(u), fill);
float m = maxval(ab(u), fill);
p4[0] = -rx;
p4[1] = py;
p4[2] = pc;
SCALE(p4[0])
if (lbl_805A2F28 == angle || (ab(p4[1]) < lbl_805A2F50 && ab(p4[2]) < lbl_805A2F50)) {
n4[0] = lbl_805A2F5C;
n4[1] = lbl_805A2F28;
n4[2] = lbl_805A2F28;
} else {
float t = (float)fn_80400AB8(m * angle);
float inv = lbl_805A2F38 / t;
float len = (float)fn_80400D94(p4[1]*p4[1] + p4[2]*p4[2]);
n4[1] = p4[1];
n4[0] = inv * -len;
n4[2] = p4[2];
}
fn_801728F4(self, p4, n4, emitter, arg2, arg6, arg7, life);

}
}
}
}
{
int iter;
int topX;
int topZ;
int topDir;
int topLength;
topLength = count - 1;
x = topLength;
topX = 1;
topZ = 1;
topDir = 2;
for (iter = 0; iter < count * count; ++iter) {
if (iter != 0) {
switch (topDir) {
case 0: --topX; break;
case 1: ++topZ; break;
case 2: ++topX; break;
case 3: --topZ; break;
}
if (--x <= 0) {
topDir = topDir == 0 ? 3 : topDir - 1;
if (topDir % 2 == 1 && (topDir != 1 || topLength != count - 1)) --topLength;
x = topLength;
}
}
u = (float)topX * step - lbl_805A2F38;
v = (float)topZ * step - lbl_805A2F38;
float px = u * rx, pz = v * rz;
float edge = lbl_805A2F38 - maximum(ab(v), ab(u));
double absZ = __fabs(v);
double absU = u;
absU = __fabs(absU);
float m = maxval((float)absU, (float)absZ);
p5[0] = px; p5[1] = ry; p5[2] = pz;
SCALE(p5[1])
if (lbl_805A2F28 == angle || (ab(p5[0]) < lbl_805A2F50 && ab(p5[2]) < lbl_805A2F50)) {
n5[0] = lbl_805A2F28;
n5[1] = lbl_805A2F38;
n5[2] = lbl_805A2F28;
} else {
float t = (float)fn_80400AB8(m * angle);
float inv = lbl_805A2F38 / t;
n5[0] = p5[0];
float len = (float)fn_80400D94(p5[0]*p5[0] + p5[2]*p5[2]);
n5[2] = p5[2];
n5[1] = inv * len;
}
fn_801728F4(self, p5, n5, emitter, arg2, arg6, arg7, life);

}
}
} else {
float x, y, z;
for (int i = 0; i < count; ++i) {
if (lbl_805A2F28 == fill) {
x = lbl_805A2F34 * randomf(emitter) - lbl_805A2F38;
y = lbl_805A2F34 * randomf(emitter) - lbl_805A2F38;
z = lbl_805A2F34 * randomf(emitter) - lbl_805A2F38;
} else if (lbl_805A2F38 == fill) {
switch ((int)next(emitter) % 6) {
case 0:
z = lbl_805A2F38;
x = lbl_805A2F34 * randomf(emitter) - lbl_805A2F38;
y = lbl_805A2F34 * randomf(emitter) - lbl_805A2F38;
break;
case 1:
z = lbl_805A2F5C;
x = lbl_805A2F34 * randomf(emitter) - lbl_805A2F38;
y = lbl_805A2F34 * randomf(emitter) - lbl_805A2F38;
break;
case 2:
y = lbl_805A2F38;
x = lbl_805A2F34 * randomf(emitter) - lbl_805A2F38;
z = lbl_805A2F34 * randomf(emitter) - lbl_805A2F38;
break;
case 3:
y = lbl_805A2F5C;
x = lbl_805A2F34 * randomf(emitter) - lbl_805A2F38;
z = lbl_805A2F34 * randomf(emitter) - lbl_805A2F38;
break;
case 4:
x = lbl_805A2F38;
y = lbl_805A2F34 * randomf(emitter) - lbl_805A2F38;
z = lbl_805A2F34 * randomf(emitter) - lbl_805A2F38;
break;
case 5:
x = lbl_805A2F5C;
y = lbl_805A2F34 * randomf(emitter) - lbl_805A2F38;
z = lbl_805A2F34 * randomf(emitter) - lbl_805A2F38;
break;
}
} else {
float a = rz * (inner * (rx * ry));
float b = inner * (rz * (fill * (rx * ry)));
float c = fill * (rz * (fill * (ry * (rx * inner))));
float r = randomf(emitter) * (c + (a + b));
if (r < a) {
x = lbl_805A2F34 * randomf(emitter) - lbl_805A2F38;
y = inner * (lbl_805A2F34 * randomf(emitter) - lbl_805A2F38);
if (y >= lbl_805A2F28) y = lbl_805A2F38 - y;
else y = lbl_805A2F5C - y;
z = lbl_805A2F34 * randomf(emitter) - lbl_805A2F38;
} else if (r < a + b) {
x = lbl_805A2F34 * randomf(emitter) - lbl_805A2F38;
y = fill * (lbl_805A2F34 * randomf(emitter) - lbl_805A2F38);
z = inner * (lbl_805A2F34 * randomf(emitter) - lbl_805A2F38);
if (z >= lbl_805A2F28) z = lbl_805A2F38 - z;
else z = lbl_805A2F5C - z;
} else {
x = inner * (lbl_805A2F34 * randomf(emitter) - lbl_805A2F38);
if (x >= lbl_805A2F28) x = lbl_805A2F38 - x;
else x = lbl_805A2F5C - x;
y = fill * (lbl_805A2F34 * randomf(emitter) - lbl_805A2F38);
z = fill * (lbl_805A2F34 * randomf(emitter) - lbl_805A2F38);
}
}
n6[0] = lbl_805A2F28;
n6[1] = lbl_805A2F28;
n6[2] = lbl_805A2F28;
if (y >= lbl_805A2F28 && y >= ab(x) && y >= ab(z)) n6[1] = lbl_805A2F38;
else if (y < lbl_805A2F28 && -y >= ab(x) && -y >= ab(z)) n6[1] = lbl_805A2F5C;
else if (x >= lbl_805A2F28 && x >= ab(y) && x >= ab(z)) n6[0] = lbl_805A2F38;
else if (x < lbl_805A2F28 && -x >= ab(y) && -x >= ab(z)) n6[0] = lbl_805A2F5C;
else if (z >= lbl_805A2F28) n6[2] = lbl_805A2F38;
else n6[2] = lbl_805A2F5C;
p6[0] = x * rx;
p6[1] = y * ry;
p6[2] = z * rz;
if (lbl_805A2F28 != angle) {
if (lbl_805A2F28 != n6[0]) {
float m = maxval(ab(p6[1]), ab(p6[2]));
float t = (float)fn_80400AB8(m * angle);
float inv = lbl_805A2F38 / t;
float l = (float)fn_80400D94(p6[1]*p6[1] + p6[2]*p6[2]);
n6[0] *= inv * l;
n6[1] = p6[1]; n6[2] = p6[2];
} else if (lbl_805A2F28 != n6[1]) {
float m = maxval(ab(p6[0]), ab(p6[2]));
float t = (float)fn_80400AB8(m * angle);
float inv = lbl_805A2F38 / t;
n6[0] = p6[0];
float l = (float)fn_80400D94(p6[0]*p6[0] + p6[2]*p6[2]);
n6[1] *= inv * l;
n6[2] = p6[2];
} else {
float m = maxval(ab(p6[0]), ab(p6[1]));
float t = (float)fn_80400AB8(m * angle);
float inv = lbl_805A2F38 / t;
n6[0] = p6[0]; n6[1] = p6[1];
float l = (float)fn_80400D94(p6[0]*p6[0] + p6[1]*p6[1]);
n6[2] *= inv * l;
}
}
fn_801728F4(self, p6, n6, emitter, arg2, arg6, arg7, life);
}
}
}
