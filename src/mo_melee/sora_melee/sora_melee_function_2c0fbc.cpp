#include <types.h>
#include <it/it_manager.h>
#include <ty/ty_fig_listmng.h>
#include <sr/sr_common.h>
#include <stdio.h>
#pragma force_active on

struct Entry {
    u32 kind;
    char pad[8];
    s32 refs;
};

struct Class_90D8_base { char pad[0x8]; };
class Class_90D8 : public Class_90D8_base {
public:
    virtual void fn_27_7B274();
    virtual void fn_27_7AC18();
    virtual Entry*& fn_27_7AC28(int);
    virtual int fn_27_7AB50();
    virtual void fn_27_7B2EC();
    virtual void fn_27_7AB10();
    virtual void fn_27_7AD2C();
    virtual void fn_27_7AEDC();
    virtual void fn_27_7B22C();
    virtual void fn_27_7AC38();
    virtual void fn_27_7ADE8(Entry**);
    virtual void fn_27_7AF98();
    virtual void fn_27_7B0B0();
    virtual int fn_27_7ABD8();
};

class List {
public:
    virtual void fn_27_7B274();
    virtual void fn_27_7AC18();
    virtual Entry*& fn_27_7AC28(int);
    virtual int fn_27_7AB50();
    virtual void fn_27_7B2EC();
    virtual void fn_27_7AB10();
    virtual void fn_27_7AD2C();
    virtual void fn_27_7AEDC();
    virtual void fn_27_7B22C();
    virtual void fn_27_7AC38();
    virtual void fn_27_7ADE8(Entry**);
    virtual void fn_27_7AF98();
    virtual void fn_27_7B0B0();
    virtual int fn_27_7ABD8();
};

struct Object {
    char pad0[4];
    tyFigListDataManager* figDataManager;
    List entries;
    char pad[0x304];
    s32 limit;
};

extern "C" Entry* fn_27_2C2A00(void*, u32, const char*);
extern char lbl_27_bss_71F8[0x100];
extern char jumptable_27_data_7A668[];

static inline Entry* findEntryRaw(Object* object, u32 key) {
    if (!object->figDataManager)
        return 0;

    for (int i = 0; i < object->entries.fn_27_7AB50(); ++i) {
        Entry* entry = object->entries.fn_27_7AC28(i);
        if (entry && key == entry->kind)
            return entry;
    }
    return 0;
}

static inline Entry* findEntry(Object* object, u32 key, int addRef) {
    Entry* found = findEntryRaw(object, key);
    if (addRef && found)
        ++found->refs;
    return found;
}

static inline bool full(Object* object) {
    return object->entries.fn_27_7AB50() >= object->entries.fn_27_7ABD8() || object->entries.fn_27_7AB50() >= object->limit;
}

static inline bool impl(Object* object, u32 id, int addRef, const char* const& table) {
    u32 key;

    if (id == 0x1388 || (id > 0x1389 && id < 0x1390))
        return false;

    switch (*(int*)((char*)itManager::getInstance() + 0x50)) {
    case 3: {
        int var;
        if (id >= 1 && id <= 0x5B && (id & 1U) == 1U) {
            switch (id - 0x33) {
            case 0:
            case 2:
            case 4:
            case 6:
            case 8:
            case 0x10:
            case 0x12:
            case 0x14:
            case 0x1E:
                var = 0;
                break;
            default:
                var = 1;
                break;
            }
        } else {
            var = 0;
        }
        if (var) {
            key = -0x10;
            break;
        }
        goto normal;
    }
    case 2: {
        int var;
        if (id >= 0x147 && id <= 0x187) {
            if (id == 0x155 || id == 0x183)
                var = 0;
            else
                var = 1;
        } else {
            var = 0;
        }
        if (var) {
            key = -0xF;
            break;
        }
        goto normal;
    }
    default:
    normal:
        key = id;
        break;
    }

    Entry* found = findEntry(object, key, addRef);
    if (found)
        return true;
    if (full(object))
        return false;

    switch ((s32)key) {
    case -0x10:
        snprintf(lbl_27_bss_71F8, 0x100, table + 0xF8);
        break;
    case -0xF:
        snprintf(lbl_27_bss_71F8, 0x100, table + 0x120);
        break;
    default: {
        if (!object->figDataManager)
            return false;
        tyFigListData* data = object->figDataManager->getFigDataId(id);
        if (!data)
            return false;
        snprintf(lbl_27_bss_71F8, 0x100, table + 0x140, data->bilTexIdx);
        break;
    }
    }

    Entry* tmp = (Entry*)operator new(0x14, Heaps::ItemExtraResource);
    if (tmp)
        tmp = fn_27_2C2A00(tmp, (u32)key, lbl_27_bss_71F8);
    Entry* entry = tmp;
    if (!entry)
        return false;

    object->entries.fn_27_7ADE8(&entry);
    ++entry->refs;
    return true;
}

extern "C" bool fn_27_2C0FBC(Object* object, u32 id, int addRef) {
    return impl(object, id, addRef, jumptable_27_data_7A668);
}
