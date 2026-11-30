#include <gf/gf_file_io_handle.h>
#include <gf/gf_task.h>
#include <gf/gf_homemenu.h>
#pragma force_active on

// Status: 99.5% match, 16 differing lines. Unresolved: the object pointer is
// allocated to r29 instead of r28, which also shifts the r28/r29 uses below it.
struct Pad { char pad[0x3c]; };

class Viewer : public Pad {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54();
    virtual void* v55();
    virtual void v56(int, int);
    virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60();
    virtual void v61(int);
    virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73();
    virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81();
    virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85();
    virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91(); virtual void v92();
    virtual void v93(int); virtual void v94(int);
    virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98();
    virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102();
    virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106();
    virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110();
    virtual void v111(); virtual void v112(); virtual void v113();
};

extern "C" {
void fn_6_7914(Viewer*);
void fn_6_7E18(Viewer*);
void* fn_800C6E10(void*);
void fn_800C6E20(void*);
gfTask* fn_6_83BC(void*, void*, void*, void*, void*, void*, int);
gfTask* fn_6_A3B4(void*, void*, void*, void*, void*, void*, void*, void*, int);

void fn_6_5418(Viewer* self) {
    unsigned char* p37;
    void* second;
    void* first;
    void* a;
    unsigned char* q;
    void* b;
    unsigned char* obj;
    unsigned char* buffer;
    obj = *(unsigned char**)((char*)self + 0x1ac);


    if (*(int*)(obj + 0x1bf0) == 0 ||
        (unsigned)(*(int*)(obj + 0x1bf0) - 2) <= 3)
        return;
    {
        switch (*(unsigned*)(obj + 0x1bfc)) {
        case 0: self->v69(); return;
        case 1: self->v61(0); return;
        case 2: self->v61(30); return;
        case 3: self->v61(34); return;
        case 4: self->v72(); return;
        case 5: self->v73(); return;
        case 6: self->v74(); return;
        case 7: self->v76(); return;
        case 8: self->v90(); return;
        case 9: self->v83(); return;
        case 18: self->v86(); return;
        case 19: self->v87(); return;
        case 20: self->v88(); return;
        case 10: self->v98(); return;
        case 11: self->v93(1); return;
        case 12: self->v94(1); return;
        case 13: self->v95(); return;
        case 14: self->v93(0); return;
        case 15: self->v94(0); return;
        case 16: self->v95(); return;
        case 17: self->v99(); return;
        case 30: self->v110(); return;
        case 31: fn_6_7914(self); return;

        case 32: {
            unsigned char* inner = *(unsigned char**)(obj + 0x1ce4);
            if (*(int*)(inner + 0x350) == 0) {
                if (*(int*)(inner + 0x354) != 0) {
                    self->v56(8, 1);
                    *(int*)(*(char**)((char*)self + 0x1ac) + 0x1bfc) = 30;
                    return;
                }

                first = ((gfFileIOHandle*)(obj + 0x1cc0))->getBuffer();
                b = ((gfFileIOHandle*)(
                    *(char**)((char*)self + 0x1ac) + 0x1cd8))->getBuffer();
                unsigned char* p = *(unsigned char**)((char*)self + 0x1ac);
                second = self->v55();
                void* d = fn_800C6E10(*(void**)(p + 0x1ce4));
                a = fn_6_83BC(d, p + 0x34, b, first, p + 0xd0, second, 26);
                q = *(unsigned char**)((char*)self + 0x1ac);
                gfTask* old = *(gfTask**)(q + 0x1d00);

                if (old)
                    old->exit();
                *(gfTask**)(q + 0x1d00) = (gfTask*)a;
                *(int*)(*(char**)((char*)self + 0x1ac) + 0x1bfc) = 33;
                return;
            }
            break;
        }

        case 33: {
            gfTask* task = *(gfTask**)(obj + 0x1d00);
            if (*(int*)((char*)task + 0x124) == 15) {
                if (task)
                    task->exit();
                *(gfTask**)(obj + 0x1d00) = 0;
                fn_800C6E20(
                    *(void**)(*(char**)((char*)self + 0x1ac) + 0x1ce4));
                self->v56(8, 1);
                *(int*)(*(char**)((char*)self + 0x1ac) + 0x1bfc) = 30;
                return;
            }
            break;
        }

        case 34: self->v111(); return;
        case 35: fn_6_7E18(self); return;

        case 36: {
            unsigned char* inner = *(unsigned char**)(obj + 0x1ce4);
            if (*(int*)(inner + 0x350) == 0) {
                if (*(int*)(inner + 0x354) != 0) {
                    self->v56(9, 1);
                    *(int*)(*(char**)((char*)self + 0x1ac) + 0x1bfc) = 34;
                    return;
                }
                if (*(int*)(obj + 0x1ce8) == 0) {
                    void* p = fn_800C6E10(inner);
                    *(void**)(*(char**)((char*)self + 0x1ac) + 0x1ce8) = p;
                    *(int*)(*(char**)((char*)self + 0x1ac) + 0x1bfc) = 37;
                    return;
                }
            }
            break;
        }

        case 37:
            if (g_gfHomeMenu->setBan(1, 6)) {
                buffer = (unsigned char*)((gfFileIOHandle*)(
                    *(char**)((char*)self + 0x1ac) + 0x1cc0))->getBuffer();
                q = (unsigned char*)((gfFileIOHandle*)(
                    *(char**)((char*)self + 0x1ac) + 0x1cd8))->getBuffer();
                unsigned char* p = *(unsigned char**)((char*)self + 0x1ac);
                void* c = self->v55();
                a = fn_6_A3B4(
                    *(void**)(p + 0x1ce8), p + 0x34, p + 0x68, p + 0x9c,
                    q, buffer, p + 0xd0, c, 26);
                q = *(unsigned char**)((char*)self + 0x1ac);
                gfTask* old = *(gfTask**)(q + 0x1d04);

                if (old)
                    old->exit();
                *(gfTask**)(q + 0x1d04) = (gfTask*)a;
                *(int*)(*(char**)((char*)self + 0x1ac) + 0x1bfc) = 38;
                return;
            }
            break;

        case 38:
            if (*(int*)(*(char**)(obj + 0x1d04) + 0x128) == 13) {
                g_gfHomeMenu->setBan(0, 6);
                q = *(unsigned char**)((char*)self + 0x1ac);
                gfTask* old = *(gfTask**)(q + 0x1d04);

                if (old)
                    old->exit();
                a = 0;
                *(gfTask**)(q + 0x1d04) = (gfTask*)a;
                fn_800C6E20(
                    *(void**)(*(char**)((char*)self + 0x1ac) + 0x1ce4));
                *(void**)(*(char**)((char*)self + 0x1ac) + 0x1ce8) = a;
                self->v56(9, 1);
                *(int*)(*(char**)((char*)self + 0x1ac) + 0x1bfc) = 34;
                return;
            }
            break;

        case 21: self->v100(); return;
        case 22: self->v101(); return;
        case 23: self->v102(); return;
        case 24: self->v103(); return;
        case 25: self->v104(); return;
        case 26: self->v105(); return;
        case 27: self->v106(); return;
        case 28: self->v108(); return;
        case 29: self->v109(); break;
        default:
            break;
        }
    }
}
}
