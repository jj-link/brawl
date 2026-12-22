#pragma force_active on

struct Flag2 {
    signed char value;

    Flag2(bool b) : value(b) {}

    operator bool() const {
        return ((unsigned int)(-value | value) >> 31) != 0;
    }
};

inline unsigned int& itemAt(unsigned int* arr, unsigned int joff) {
    return *(unsigned int*)((char*)arr + joff);
}

struct Comp {
    Flag2 operator()(const unsigned int& a, const unsigned int& b) const {
        return a < b;
    }
};

struct Comp2 {
    Flag2 operator()(const unsigned int& a, const unsigned int& b) const {
        return a < b;
    }
};

extern "C" void fn_802A4C7C(unsigned int* arr, int lo, int hi, unsigned char* key) {
    unsigned char sp8;
    int i;
    int j;
    unsigned int joff;
    unsigned int pivot;
    int l = lo;
    Comp comp;
    Comp2 comp2;

top:
    j = hi;
    i = l;
    pivot = arr[(unsigned int)(l + hi) >> 1];
    do {
        while (comp(arr[i], pivot)) {
            i++;
        }
        while (comp2(pivot, itemAt(arr, j * sizeof(*arr)))) {
            --j;
        }
        joff = j << 2;
        if (j >= i) {
            if (j != i) {
                unsigned int a = itemAt(arr, joff);
                unsigned int b = arr[i];
                itemAt(arr, joff) = b;
                arr[i] = a;
            }
            --j;
            ++i;
        }
    } while (i <= j);

    if (l < j) {
        sp8 = *key;
        fn_802A4C7C(arr, l, j, &sp8);
    }
    if (i >= hi) {
        return;
    }
    l = i;
    goto top;
}
