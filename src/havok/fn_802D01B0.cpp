#pragma force_active on
#pragma use_lmw_stmw on
extern "C" int __cntlzw(unsigned int);
struct TraceEntry { const char* name; unsigned int tick; unsigned int other; };
struct Trace { void* first; TraceEntry* current; void* unused; TraceEntry* end; };
extern Trace lbl_80532448;
extern char lbl_804104B8[];
inline void record(int offset) {
    Trace* timer = &lbl_80532448;
    unsigned int e = (unsigned int)timer->end;
    TraceEntry* entry = timer->current;
    signed char b = (signed char)((e << __cntlzw(e ^ (unsigned int)entry)) >> 31);
    if ((unsigned int)(-b | b) >> 31) {
        entry->name = lbl_804104B8 + offset;
        register unsigned int t;
        asm { mftb t }
        entry->tick = t;
        timer->current = entry + 1;
    }
}
struct Input;
struct Output;
struct Shape {
    virtual void fn_802D47F4();
    virtual void fn_802D5BA4();
    virtual void fn_802D52F4();
    virtual void fn_802D5890();
    virtual void fn_802D0440();
    virtual unsigned int fn_802D01B0(Input*, Output*);
};
struct Container {
    virtual void fn_802CE6B4();
    virtual void fn_802CEA00();
    virtual unsigned int fn_802CE81C();
    virtual unsigned int fn_802CE808(unsigned int);
    virtual Shape* fn_802D4AB4(unsigned int, void*);
    virtual void fn_802CE824();
};
struct Self { char pad[12]; Container container; };
struct Filter { virtual unsigned int test(Input*, Self*, unsigned int); };
struct Input { char pad[0x24]; Filter* filter; };
struct Output { char pad[0x18]; unsigned int keys[8]; unsigned int depth; };
extern "C" unsigned int fn_802D01B0(Self* self, Input* input, Output* output) {
    __declspec(align(16)) char buffer[0x200];
    unsigned int found;
    record(0);
    found = -1;
    int depth = output->depth;
    Filter* f = input->filter;
    int nextDepth = depth + 1;
    output->depth = nextDepth;
    if (!f) {
        for (unsigned int key = self->container.fn_802CE81C(); key != 0xffffffff; key = self->container.fn_802CE808(key)) {
            unsigned int result = self->container.fn_802D4AB4(key, buffer)->fn_802D01B0(input, output);
            signed char b = result >> 24;
            if ((unsigned int)(-b | b) >> 31) found = key;
        }
    } else {
        for (unsigned int key = self->container.fn_802CE81C(); key != 0xffffffff; key = self->container.fn_802CE808(key)) {
            signed char b = input->filter->test(input, self, key) >> 24;
            if ((unsigned int)(-b | b) >> 31) {
                unsigned int result = self->container.fn_802D4AB4(key, buffer)->fn_802D01B0(input, output);
                signed char c = result >> 24;
                if ((unsigned int)(-c | c) >> 31) found = key;
            }
        }
    }
    --output->depth;
    if (found != 0xffffffff) output->keys[output->depth] = found;
    record(15);
    return ((unsigned int)((-1 - found) | (found + 1)) >> 7) & 0x01000000;
}
