// fn_27_2A2920 (sora_melee) -- NOT a verified match.
// Last check: 921 differing lines, 77.6% instruction match. Known gaps:
//   - stack frame is 0x160 in mine vs 0x1B0 in the original (locals layout)
//   - original hoists 0.0f/1.0f into f30/f31 across the function
//   - vtable call register choice (r4 vs r12) for raw vslot calls
//   - u32/s32 -> f32 conversions use compiler-generated magic doubles (5D68/5D70)
#include <types.h>
#include <it/it_manager.h>
#include <it/item.h>
#include <sr/sr_common.h>

#pragma force_active on

union LotResult { unsigned long long value; ItemKind item; };

struct ItId {
    s32 kind;
    u32 index;
};

struct Entry {
    u32 unk0;
    ItId id;

    ItId getId() const {
        return id;
    }
};

struct SlotEntry {
    u32 unused;
    u8 flag;
    u8 pad[3];
    s32 id;
    s32 group;
};

class ObjectBase { public: char pad[0x3c]; };
class VirtualObject : public ObjectBase { public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25(int);
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual VirtualObject* v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual int v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
};

class SlotBase { public: char padding[0x2c]; };
class SlotVirtual : public SlotBase { public: virtual void destroy(int); };

class ItemArr {
public:
    virtual void v0();
    virtual void*& at3(s32 index);
    virtual void*& at4(s32 index);
    virtual s32 size();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void add(void* item);
    virtual void v11();
    virtual void remove(s32 index);
    virtual s32 count();
};

struct SnapPair { u32 a, b; };
struct Snap {
    SnapPair p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11;
    u32 last;
};

struct Ctx {
    char pad0[0x4C];
    s32 unk4C;
    s32 unk50;
    char pad_54[4];
    Snap unk58;
    char pad_BC[4];
    u32 unkC0;
    char pad_C4[4];
    ItemArr arrA;
    char pad_CC[0x6D4 - 0xCC];
    u8 unk6D4;
    char pad_6D5[0xCE8 - 0x6D5];
    ItemArr arrD;
    char pad_CEC[0xFF0 - 0xCEC];
    s32 unkFF0;
    u8 unkFF4;
    u8 unkFF5;
    char pad_FF6[0x1009 - 0xFF6];
    u8 unk1009;
    char pad_100A[0x101E - 0x100A];
    u8 unk101E;
    char pad_101F[0x10A9 - 0x101F];
    u8 unk10A9;
    u8 unk10AA;
    char pad_10AB[0x10BC - 0x10AB];
    s32 unk10BC;
    char pad_10C0[4];
    s32 unk10C4;
    ItemArr arrC;
    char pad_10CC[0x116C - 0x10CC];
    s32 unk116C;
    ItemArr arrB;
    char pad_1174[0x147C - 0x1174];
    s32 unk147C;
    s32 unk1480;
    f32 unk1484;
    u32 unk1488;
    s32 unk148C;
    char pad_1490[0x149E - 0x1490];
    u8 unk149E;
    u8 unk149F;
    u8 unk14A0;
    char pad_14A1[1];
    u8 unk14A2;
    char pad_14A3[0x14AC - 0x14A3];
    u8 unk14AC;
    char pad_14AD[0x14B5 - 0x14AD];
    s8 unk14B5;
    char pad_14B6[2];
    s32 unk14B8;
};

extern "C" {
s32 fn_27_2B24C4(void* e);
s32 fn_27_2B23F8(void* e);
bool fn_27_2B2A9C(void* e);
unsigned long long getLotOneItemKind__9itManagerFP14itGenSheetKind7itGenIdPQ29itManager10ItemSwitchb(void*, void*, int, void*, bool);
s32 fn_27_2A52C4(void* self, s32 kind);
s32 preloadAssist__9itManagerF6itKind(void* self, s32 kind);
s32 fn_27_2AB9CC(void* self, void* id);
void fn_27_2AB6BC(void* self, void* id, s32 n);
s32 fn_27_2A9404(void* self, s32 n);
void fn_27_2A95B4(void* self);
void fn_27_2A97A4(void* self, s32 a, s32 b);
void** fn_27_2B25BC(void* e, s32 a, s32 b);
s32 fn_27_2C1674(s32 a);
s32 fn_27_10A35C(s32 a);
}

extern s32 g_ftManager;
extern char g_HeapInfos[];
extern void* lbl_27_bss_5668;
extern ItId lbl_27_bss_6490;
extern ItId lbl_27_bss_6498;
extern const u8 lbl_27_data_71EB8[];
extern const s32 lbl_27_data_71BF0[];
extern const f32 lbl_27_rodata_5D5C;
extern const f32 lbl_27_rodata_5D60;

static inline void* vslot(void* obj, u32 vtoff, u32 slotoff) {
    void** vt = *(void***)((char*)obj + vtoff);
    return vt[slotoff / 4];
}

static inline Entry* findArchive(Ctx* self, ItId id) {
    for (s32 i = 0; i < self->arrB.size(); ++i) {
        Entry* entry = (Entry*)self->arrB.at4(i);
        if (entry && id.kind == entry->getId().kind &&
            id.index == entry->getId().index)
            return entry;
    }
    return 0;
}

static inline bool archiveReady(Ctx* self, ItId id) {
    Entry* entry = findArchive(self, id);
    if (entry != 0)
        return fn_27_2B2A9C(entry);
    return 0;
}

static inline SlotEntry* findEntry(Ctx* self, s32 id) {
    for (s32 i = 0; i < self->arrA.size(); ++i) {
        SlotEntry* entry = (SlotEntry*)self->arrA.at4(i);
        if (entry != 0 && id == entry->id && entry->group == 0)
            return entry;
    }
    return 0;
}

static inline s32 allReady(Ctx* self) {
    if (self->unk14AC != 0)
        return 1;
    self->unk14AC = 0;
    for (s32 i = 0; i < self->arrA.size(); ++i) {
        SlotEntry* entry = (SlotEntry*)self->arrA.at3(i);
        if (entry == 0 || fn_27_2B23F8(entry) == 0)
            return 0;
    }
    self->unk14AC = 1;
    return 1;
}

static inline s32 lotFlag(Ctx* self) {
    if (self->unk14A0 != 0) {
        if (lbl_27_data_71EB8[0x3E] == 0)
            return -1;
        switch (lbl_27_data_71BF0[0x3E]) {
        case 1:
        case 6:
        case 7:
            return 0x3E;
        }
    }
    return -1;
}

extern "C" void fn_27_2A2920(Ctx* self) {
    s32 fails = 0;
    s32 i = 0;
    s32 st;
    s32 r0;
    s32 r3v;
    s32 r5v;
    s32 r24;
    s32 r25;
    s32 ok;
    s32 r23;
    s32 r31b;
    s32 r30;
    s32 cntv;
    s32 szv;
    s32 idx;
    void* E;
    void* p;
    void* X;
    void** slot;
    void** ret;
    SlotEntry* e;
    SlotEntry* sfound;
    Entry* eb;
    Entry* found;
    Entry* found2;
    ItId cp;
    ItId c;
    ItId c2;
    LotResult k1;
    LotResult k2;
    LotResult k3;
    ItId current;
    f32 pos[3];
    itCreate create;
    BaseItem* item;
    Snap* src;
    f32 f5;
    f32 v;

    while (i < self->arrA.size()) {
        slot = (void**)&self->arrA.at3(i);
        e = (SlotEntry*)*slot;
        if (e != 0 && e->flag != 0) {
            if (fn_27_2B24C4(e)) {
                p = *slot;
                if (p != 0) {
                    ((SlotVirtual*)p)->destroy(1);
                }
                self->arrA.remove(i);
                i--;
            } else {
                fails++;
            }
        }
        i++;
    }

    E = lbl_27_bss_5668;
    if (E != 0 && ((VirtualObject*)E)->v104() != 0) {
        if (self->unk10BC == 0xA1 || self->unk10BC == 0x9F) {
            if (self->unk10C4 == 0 && (s32)self->unk1009 <= 0) {
                idx = *(s32*)((char*)self + 0x10BC);
                r0 = 0;
                if (idx > -1 && idx < 0xB2) r0 = 1;
                if (r0 != 0) {
                    r0 = ((Ctx*)((u32)self + idx))->unk1009;
                } else {
                    r0 = 0;
                }
                if (r0 <= 0 && (s32)self->unk10A9 <= 0) {
                    ItId sheet1 = lbl_27_bss_6490;
                    k1.value = getLotOneItemKind__9itManagerFP14itGenSheetKind7itGenIdPQ29itManager10ItemSwitchb(self, &sheet1, 0, NULL, false);
                    if ((s32)k1.item.m_kind != -1) {
                        preloadAssist__9itManagerF6itKind(self, k1.item.m_kind);
                    }
                }
            }
        }
        if ((s32)self->unk101E > 0 || (s32)self->unk10A9 > 0 || (s32)self->unk10AA > 0 || fn_27_10A35C(g_ftManager) != 0) {
            if (((VirtualObject*)lbl_27_bss_5668)->v92() != 0) {
                ((VirtualObject*)lbl_27_bss_5668)->v92()->v25(0);
            }
        }
    }

    if (self->unkFF5 != 0 && self->unk149F != 0 && self->unk50 == 1 && self->unk4C == 6) {
        if (archiveReady(self, lbl_27_bss_6490)) {
            if (self->unk10BC == -1) {
                if (self->unk10C4 > 0) {
                    self->unk10C4 = self->unk10C4 - 1;
                }
                if (fails <= 0 && self->unk10C4 == 0) {
                    ItId sheet2 = lbl_27_bss_6490;
                    k2.value = getLotOneItemKind__9itManagerFP14itGenSheetKind7itGenIdPQ29itManager10ItemSwitchb(self, &sheet2, 0, NULL, false);
                    if ((s32)k2.item.m_kind != -1) {
                        if (preloadAssist__9itManagerF6itKind(self, k2.item.m_kind) == 0) {
                            k2.item.m_kind = (itKind)-1;
                        }
                    }
                    if ((s32)k2.item.m_kind == -1) {
                        self->unk10C4 = 0x3C;
                    }
                }
            }
            if (self->arrC.size() < 5) {
                cntv = self->arrC.count();
                szv = self->arrC.size();
                if (szv != cntv) {
                    if (self->unk116C > 0) {
                        self->unk116C = self->unk116C - 1;
                    }
                    if (fails <= 0 && self->unk116C == 0) {
                        ItId sheet3 = lbl_27_bss_6490;
                        k3.value = getLotOneItemKind__9itManagerFP14itGenSheetKind7itGenIdPQ29itManager10ItemSwitchb(self, &sheet3, 0x2A, NULL, false);
                        if ((s32)k3.item.m_kind != -1) {
                            if (fn_27_2A52C4(self, k3.item.m_kind) == 0) {
                                k3.item.m_kind = (itKind)-1;
                            }
                        }
                        if ((s32)k3.item.m_kind == -1) {
                            self->unk116C = 0x3C;
                        }
                    }
                }
            }
        }
    }

    st = self->unk4C;
    self->unk6D4 = 0;
    self->unk14B5 = 0;
    if (st == 7) {
        if (allReady(self) != 0) {
            self->unk4C = 6;
            r25 = 0x3E;
            r0 = lotFlag(self);
            if (r0 >= 0) r25 = -3;
            sfound = findEntry(self, r25);
            if (sfound != 0) {
                r5v = lotFlag(self);
                ret = fn_27_2B25BC(sfound, 0x3E, r5v);
                src = (Snap*)*ret;
                self->unk58 = *src;
            }
        } else {
            return;
        }
    }

    st = self->unk4C;
    if (st == 1 || st == 5) {
        if (self->unk149E != 0) {
            if (archiveReady(self, lbl_27_bss_6490)) {
                ItId key1 = lbl_27_bss_6490;
                if (fn_27_2AB9CC(self, &key1) == 0) {
                    ItId key2 = lbl_27_bss_6490;
                    fn_27_2AB6BC(self, &key2, 2);
                }
            }
            if (archiveReady(self, lbl_27_bss_6498)) {
                ItId key3 = lbl_27_bss_6498;
                if (fn_27_2AB9CC(self, &key3) == 0) {
                    ItId key4 = lbl_27_bss_6498;
                    fn_27_2AB6BC(self, &key4, 2);
                }
            }
        }
        if (self->unk4C == 1) {
            if (archiveReady(self, lbl_27_bss_6490) && archiveReady(self, lbl_27_bss_6498)) {
                {
                    ok = 0;
                    ItId key5 = lbl_27_bss_6490;
                    if (fn_27_2AB9CC(self, &key5) != 0) {
                        ItId key6 = lbl_27_bss_6498;
                        if (fn_27_2AB9CC(self, &key6) != 0) {
                            ok = 1;
                        }
                    }
                    if (ok != 0) {
                        self->unk4C = 2;
                    }
                }
            }
        }
    }

    if (self->unk4C == 5) {
        if (self->unk14A2 != 0 && self->unkFF4 == 0) {
            r25 = 0x3E;
            r0 = lotFlag(self);
            if (r0 >= 0) r25 = -3;
            sfound = findEntry(self, r25);
            if (sfound == 0) goto L38BC;
            if (fn_27_2B23F8(sfound) == 0) goto L38BC;
            if (*(s32*)(g_HeapInfos + 0xE0) == 0) goto L38BC;
            if (self->unkFF4 != 0) goto L38BC;
            for (r23 = 0; r23 < self->unkFF0; r23++) {
                pos[0] = lbl_27_rodata_5D5C;
                pos[1] = lbl_27_rodata_5D5C;
                pos[2] = lbl_27_rodata_5D5C;
                create.m_index = -1;
                create.m_createOwnerTaskId = -1;
                create.m_teamOwnerTaskId = -1;
                create.m_kind = (itKind)0x3E;
                create.m_variation = 0;
                create.m_safePos = (Vec3f*)pos;
                create.m_pos = (Vec3f*)pos;
                create.m_lr = lbl_27_rodata_5D60;
                create.m_teamNo = 0x14;
                create.m_resourceModule = 0;
                create.m_groupNo = 0;
                create.m_brresId = 0xFFFF;
                create.m_texResIndex = 0;
                create.m_texResId = 0xFFFF;
                item = new (Heaps::HeapType(0xE)) BaseItem(&create);
                if (item != 0) {
                    ((VirtualObject*)item)->v21();
                    ((VirtualObject*)item)->v148();
                    self->arrD.add((void*)&item);
                }
            }
            self->unkFF4 = self->arrD.size() > 0;
            if (self->unkFF4 == 0) goto L38BC;
            r5v = lotFlag(self);
            ret = fn_27_2B25BC(sfound, 0x3E, r5v);
            src = (Snap*)*ret;
            self->unk58 = *src;
        }

    L38BC:
        if (self->unk14A2 == 0 || self->unkFF4 != 0) {
            cntv = self->arrB.count();
            szv = self->arrB.size();
            r31b = (szv == cntv);
            for (r30 = 0; r30 < self->arrB.size(); r30++) {
                eb = (Entry*)self->arrB.at3(r30);
                if (eb == 0 || fn_27_2B2A9C(eb) == 0) {
                    r31b = 0;
                    break;
                }
                ItId tmp = eb->getId();
                current = tmp;
                if (self->unk149E == 0) {
                    if (current.kind == lbl_27_bss_6490.kind && current.index == lbl_27_bss_6490.index) {
                        continue;
                    }
                    if (current.kind == lbl_27_bss_6498.kind && current.index == lbl_27_bss_6498.index) {
                        continue;
                    }
                }
                ItId t1 = current;
                if (fn_27_2AB9CC(self, &t1) != 0) {
                    continue;
                }
                s32 n = (s32)eb->unk0;
                ItId t2 = current;
                r31b = 0;
                fn_27_2AB6BC(self, &t2, n);
                break;
            }
            r3v = 1;
            if ((u32)(self->unk50 - 2) <= 1) {
                r3v = fn_27_2C1674(self->unk14B8);
            }
            if (r31b != 0 && r3v != 0) {
                self->unk4C = 6;
            }
        }

        if (self->unk4C == 6) {
            s32 nv = fn_27_2A9404(self, 7);
            self->unk147C = nv;
            fn_27_2A95B4(self);
            fn_27_2A97A4(self, 0, 0);
        }
    }

    if (self->unk4C == 6) {
        if (self->unk1480 > 0) {
            if (self->unkC0 != 0 && fn_27_10A35C(g_ftManager) == 0) {
                self->unk1480 = self->unk1480 - 1;
            }
        }
        if (self->unk1480 <= -1 || self->unk1480 > 0) {
            self->unk1484 = lbl_27_rodata_5D5C;
        } else if (self->unk1488 != 0) {
            f5 = (f32)self->unk1488 - (f32)self->unk148C;
            if (f5 > lbl_27_rodata_5D5C) {
                v = ((f32)self->unkC0 - (f32)self->unk148C) / f5;
                self->unk1484 = v;
                if (v < lbl_27_rodata_5D5C) {
                    self->unk1484 = lbl_27_rodata_5D5C;
                } else if (v > lbl_27_rodata_5D60) {
                    self->unk1484 = lbl_27_rodata_5D60;
                    self->unk1488 = 0;
                }
            }
        } else {
            self->unk1484 = lbl_27_rodata_5D60;
        }
    }

L3BAC:
    return;
}
