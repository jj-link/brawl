#include <types.h>
#include <nw4r/g3d/g3d_resdict.h>
#pragma force_active on

using namespace nw4r::g3d;
typedef ResDicData::ResDicNodeData Node;

struct Entry { u32 length; char name[1]; };
struct Ref { const Entry* p; };
struct Dic { ResDicData* p; };

extern "C" bool fn_8018CBF4(const Ref&, const Ref&);

extern "C" const Node* fn_8018CD84(const Dic& self, Ref name) {
    ResDicData* data = self.p;
    u32 len = name.p->length;
    const char* str = name.p->name;
    const Node* node = &data->data[0];
    const Node* child = &data->data[node->idxLeft];
    while (node->ref > child->ref) {
        u32 pos = child->ref >> 3;
        u32 bit = child->ref & 7;
        node = child;
        if (pos < len && ((str[pos] >> bit) & 1)) {
            child = &data->data[child->idxRight];
        } else {
            child = &data->data[child->idxLeft];
        }
    }
    const char* ptr = (const char*)data + child->ofsString;
    Ref value = { (const Entry*)(ptr - 4) };
    if (fn_8018CBF4(name, value)) return child;
    return 0;
}
