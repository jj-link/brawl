#include <types.h>
#include <ac/ac_anim_cmd_impl.h>
#include <so/so_value_accesser.h>
#include <mt/mt_prng.h>
#pragma force_active on
struct Arg {
 const acCmdArgConv* p; unsigned char null;
 Arg(const acCmdArgConv* q):p(q),null(0){}
 int type()const{return null==1?-1:p->argType;}
 int value()const{return null==1?0:p->data;}
};
typedef soArrayFixed<const acCmdArgConv> ArgTable;

inline Arg getArg(const ArgTable& table, s32 index) {
    Arg arg(&table.at(index));
    return arg;
}
extern "C" char lbl_27_data_1F88[];
struct ListData {
    const void* vt;
    const ArgTable* a;
    const acCmdArgConv* b;
    s32 c;

    void copy(const ListData& src) {
        a = src.a;
        vt = lbl_27_data_1F88;
        b = src.b;
        c = src.c;
        if (!b) c = 0;
    }

    void copy2(const ListData& src) {
        a = src.a;
        vt = lbl_27_data_1F88;
        const bool empty = !src.b;
        b = src.b;
        c = src.c;
        if (empty) c = 0;
    }

    void copy3(const ListData& src) {
        const acCmdArgConv* data = src.b;
        const bool empty = !data;
        a = src.a;
        vt = lbl_27_data_1F88;
        b = data;
        c = src.c;
        if (empty) c = 0;
    }

    void copy4(const ArgTable* link, const acCmdArgConv* data, s32 size) {
        const bool empty = !data;
        a = link;
        vt = lbl_27_data_1F88;
        b = data;
        c = size;
        if (empty) c = 0;
    }

    void copy5(const acCmdArgConv* data, s32 size, const ArgTable* link) {
        const bool empty = !data;
        a = link;
        vt = lbl_27_data_1F88;
        b = data;
        c = size;
        if (empty) c = 0;
    }

    void copy6(const ListData& src, const void* table) {
        const bool empty = !src.b;
        a = src.a;
        vt = table;
        b = src.b;
        c = src.c;
        if (empty) c = 0;
    }
};
inline int bType(const unsigned char* b){ return b[4]==1?-1:(*(const acCmdArgConv* const*)b)->argType; }
inline int bValue(const unsigned char* b){ return b[4]==1?0:(*(const acCmdArgConv* const*)b)->data; }
extern "C" s32 fn_27_7B610(void* self, s32 kind, const ArgTable* obj, soModuleAccesser* acc) {
 const ListData* fields = reinterpret_cast<const ListData*>(obj);
 switch(kind){
 case 0x2710: {
 ListData lst; lst.copy(*fields);
 unsigned long mod=0;
 Arg first = getArg(*reinterpret_cast<const ArgTable*>(&lst), 0);
 unsigned char buf[8];
 *(const acCmdArgConv**)buf=first.p;
 buf[4]=first.null;
 if(first.type()==0)mod=bValue(buf);
 else if(bType(buf)==5)mod=bValue(buf);
 return soValueAccesser::getValueInt(acc,mod,0);
 }
 case 0x2711:
 if (getArg(*obj, 0).type() == 0) return randi(getArg(*obj, 0).value());
 return 0;
 default:return 0;
 }
}
