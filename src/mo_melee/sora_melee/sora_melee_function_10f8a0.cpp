#include <types.h>
#include <ft/ft_manager.h>
#include <ft/ft_entry_manager.h>
#include <ft/ft_entry.h>
#include <so/so_array.h>
#pragma force_active on

struct Class_270C0_base {
    char* data;
    char pad[8];
};

class Class_270C0 : public Class_270C0_base {
public:
    virtual void fn_27_11110C();
    virtual void fn_27_112FEC();
    virtual void fn_27_1113B8();
    virtual void fn_27_111850();
    virtual void fn_27_111894();
    virtual void fn_27_1118A0();
    virtual void fn_27_1118E4();
    virtual void fn_27_111A14();
    virtual void fn_27_110FC8();
    virtual void fn_27_111AB8();
    virtual void fn_27_112E78();
    virtual void fn_27_112E94();
    virtual void fn_27_112EB0();
    virtual void fn_27_112ECC(int, int, int);
    virtual void fn_27_112EE8();
    virtual void fn_27_112F04(int, int);
    virtual void fn_27_112F20(int, int);
};

extern "C" {
s32 fn_27_1D5434(void* base, s32 idx, s32 off);

void fn_27_10F8A0(ftManager* arg0, u32 arg1, u32 arg2, s32 arg3, s32 arg4) {
    ftEntry* entry;
    ftEntryManager* em;
    s32 r0;
    s32 r0b;

    entry = arg0->m_entryManager->getEntity(arg1);
    r0 = entry->m_heartSwapEntryId;
    em = arg0->m_entryManager;
    if (r0 != -1) {
        arg1 = (u32)r0;
    }
    Class_270C0* const obj = (Class_270C0*)em->getEntity(arg1)->m_owner;
    if (fn_27_1D5434(obj->data + 0x9e8, 0x11, 0) == 0) {
        const s32 size = ((soArrayFixed<ftEntry*>*)((char*)arg0->m_entryManager + 8))->size();
        const int n = size;
        bool ok = true;
        for (s32 i = 0; n > i; ++i) {
            if (fn_27_1D5434(((Class_270C0*)((soArrayFixed<ftEntry*>*)((char*)arg0->m_entryManager + 8))->at(i)->m_owner)->data + 0x9e8, 0x11, 0) != 0) {
                ok = 0;
            }
        }
        if (ok) {
            obj->fn_27_112F04(0x11, 0);
        }
    }
    if (arg4 == 2) {
        obj->fn_27_112F04(0x10, 0);
    }
    if (arg4 == 1) {
        obj->fn_27_112ECC(1, 2, 0);
    }
    switch (arg3) {
    case 0:
        obj->fn_27_112F04(0xA, 0);
        break;
    case 1:
        obj->fn_27_112F04(0xB, 0);
        break;
    case 3:
        obj->fn_27_112F04(8, 0);
        break;
    case 2:
        obj->fn_27_112F04(9, 0);
        break;
    }
    if (arg0->isValidEntryId(arg2) != 0) {
        r0b = arg0->m_entryManager->getEntity(arg2)->m_heartSwapEntryId;
        em = arg0->m_entryManager;
        if (r0b != -1) {
            arg2 = (u32)r0b;
        }
        em->getEntity(arg2);
    }
    obj->fn_27_112F20(0x12, 0);
    obj->fn_27_112F20(0x13, 0);
}
}
