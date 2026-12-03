#pragma force_active on
#pragma global_optimizer off
extern const float lbl_805A34E4, lbl_805A3500, lbl_805A3504, lbl_805A3508, lbl_805A350C;
struct Obj { char pad[12]; float unk8; };
inline float calc(float a, float b) { return a * b; }
extern "C" void fn_801BF3A0(Obj* arg0, int arg1) {
 arg0->unk8 = arg1 == 127 ? lbl_805A34E4
   : arg1 == 126 ? lbl_805A3500
   : arg1 < 50 ? calc((float)(arg1 * 2 + 1), lbl_805A3504) / lbl_805A3508
   : (lbl_805A350C / (float)(126 - arg1)) / lbl_805A3508;
}