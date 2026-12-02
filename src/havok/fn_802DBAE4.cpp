#pragma force_active on
struct ArrayElement {
    int value;
};

struct Array {
    ArrayElement* data;
    int size;
    int capacityAndFlags;
};

extern "C" void fn_802DBAE4(Array* array, const ArrayElement* value) {
    ArrayElement* dest = &array->data[array->size++];
    *dest = *value;
}
