#pragma force_active on
#pragma push
#pragma opt_propagation off
extern "C" void __register_global_object(void*, void* (*)(void*, int), void*);
extern "C" void* fn_27_30848(void*, int);
extern "C" void* fn_27_308C8(void*, int);
extern "C" void* fn_27_30888(void*, int);
extern "C" void* fn_27_30808(void*, int);
extern "C" unsigned char lbl_27_bss_40[];
extern "C" char lbl_27_data_2F00[];
static inline void AssignTable(void*& object, char* tables, int offset) {
    object = tables + offset;
}
static inline void* TableAt(char* tables, int offset) {
    return tables + offset;
}
static inline void* FirstTable(char* tables) {
    return tables;
}
template <int Offset>
static inline void* TableAt(char* tables) {
    return &tables[Offset];
}
struct Address {
    char* ptr;
    Address(char* base, int offset) : ptr(base + offset) {}
    operator char*() const { return ptr; }
};
struct Tables {
    char ottotto[0x60];
    char front[0x68];
    char back[0x60];
    char last[1];
};
static inline void AssignTable(void*& dest, Tables* tables, char (Tables::*table)[0x60]) {
    dest = tables->*table;
}
struct TablePrefix { char bytes[4]; };
struct TableBody { char bytes[0x5C]; };
struct DerivedTable : TablePrefix, TableBody {};
struct EmptyTable {};
struct DerivedEmptyTable : EmptyTable { char bytes[0x60]; };
union TableHead { char byte; char bytes[0x60]; };
struct TableView {
    TableHead head;
    void* address() { return &head; }
    operator void*() { return &head; }
};
struct TableAddress {
    char* address;
    TableAddress(char* address) : address(address) {}
    char* get() const { return address; }
};
template <class T, class M>
static inline M* MemberAddress(T* table, M T::*member) {
    return &(table->*member);
}
static inline void* PrefixAddress(TablePrefix& table) {
    return &table;
}
static inline void* FirstElement(char (&table)[0x60]) {
    return &table[0];
}
static inline char* TableWithOffset(char* base, int displacement) {
    char* address = base + displacement;
    return address - displacement;
}
extern "C" void fn_27_30908() {
    struct Entry { void* ptr; int unk4; int unk8; void* data; };
    Entry* entries = (Entry*)lbl_27_bss_40;
    char* data = lbl_27_data_2F00;
    void* (Entry::*firstPtr) = &Entry::ptr;
    entries[0].data = data + 0x128;
    __register_global_object(&entries[0].data, fn_27_30848, &(entries[0].*firstPtr));
    entries[1].data = data + 0xC8;
    __register_global_object(&entries[1].data, fn_27_308C8, &entries[1].ptr);
    entries[2].data = data + 0x60;
    __register_global_object(&entries[2].data, fn_27_30888, &entries[2].ptr);
    entries[3].data = TableAddress(data + 0x60).get() - 0x60;
    __register_global_object(&entries[3].data, fn_27_30808, &entries[3].ptr);
}
#pragma pop

__declspec(section ".ctors") extern void* const fn_27_30908_ctor = (void*)fn_27_30908;
