#pragma force_active on
extern "C" {
void fn_8005F814(int a, int b, int c, int d, int e, int f);

void fn_8005F7CC(unsigned short a, int b, int c, int d) {
    fn_8005F814(a, b, b >> 16, c, d, 0);
}
}
