// The compiler sweep reported 46 differing assembly lines for this version.
#include <types.h>
#pragma force_active on

extern "C" int fn_80281AE8(const char*, const char*);
extern "C" void fn_8027CD94(void*, s32, s32);
extern "C" void fn_8027CE3C(void*, int);
extern "C" void fn_8027EABC(void*, void*, unsigned int, int);
extern "C" void fn_80334B98(void*, void*);

extern void* lbl_805A0EC8;
extern s32 lbl_8059F050;

template <class T>
struct Array {
    T* data;
    s32 size;
    s32 capacity;

    T& operator[](s32 i) { return data[i]; }
    const T& operator[](s32 i) const { return data[i]; }

    void init() {
        data = 0;
        size = 0;
        capacity = 0x80000000;
    }

    bool owned() const { return (capacity & 0x80000000) == 0; }

    void destroy() {
        if (owned())
            fn_8027EABC(lbl_805A0EC8, data, capacity * 4, 0x15);
    }

    void push(const T& value) {
        if (size == (capacity & 0x3fffffff))
            fn_8027CE3C(this, 4);
        data[size++] = value;
    }

    void resize(s32 n, const T& value) {
        resizeFrom(size, n, value);
    }

    void resizeFrom(s32 oldSize, s32 n, const T& value) {
        if (n > oldSize) {
            s32 cap = capacity & 0x3fffffff;
            if (cap < n)
                fn_8027CD94(this, n < cap * 2 ? cap * 2 : n, 4);
            for (s32 i = oldSize; i < n; ++i)
                data[i] = value;
        }
        size = n;
    }
};

struct Edge {
    const char* src;
    const char* dst;
};

struct Graph {
    char pad[8];
    Array<Edge*> edges;
};

inline bool equal(const char* a, const char* b) {
    return fn_80281AE8(a, b) == 0;
}

extern "C" int fn_80334324(Graph* graph, const char* start, const char* end, Array<Edge*>& out) {
    s32 a;
    Array<s32> links;
    Array<s32> remaining;
    Array<s32> frontier;
    Array<s32> next;

    if (fn_80281AE8(start, end) == 0)
        return 0;

    links.init();
    s32 offset = links.size;
    links.resizeFrom(offset, graph->edges.size, lbl_8059F050);
    remaining.init();
    frontier.init();
    s32 i = 0;
    offset = 0;
    for (; i < graph->edges.size; offset += 4, ++i) {
        if (equal(end, (*reinterpret_cast<Edge**>(reinterpret_cast<char*>(graph->edges.data) + offset))->dst)) {
            if (equal(start, (*reinterpret_cast<Edge**>(reinterpret_cast<char*>(graph->edges.data) + offset))->src)) {
                out.push(graph->edges[i]);
                frontier.destroy();
                remaining.destroy();
                links.destroy();
                return 0;
            }
            frontier.push(i);
        } else {
            remaining.push(i);
        }
    }

    while (frontier.size != 0) {
        next.init();
        for (s32 i = remaining.size - 1; i >= 0; --i) {
            a = remaining[i];
            for (s32 j = 0; j < frontier.size; ++j) {
                s32 b = frontier[j];
                if (equal(graph->edges[a]->dst, graph->edges[b]->src)) {
                    links[a] = b;
                    if (equal(graph->edges[a]->src, start)) {
                        for (s32 path = a; path != -1; path = links[path])
                            out.push(graph->edges[path]);
                        next.destroy();
                        frontier.destroy();
                        remaining.destroy();
                        links.destroy();
                        return 0;
                    }
                    next.push(a);
                    --remaining.size;
                    remaining[i] = remaining[remaining.size];
                }
            }
        }
        fn_80334B98(&frontier, &next);
        next.destroy();
    }

    frontier.destroy();
    remaining.destroy();
    links.destroy();
    return 1;
}
