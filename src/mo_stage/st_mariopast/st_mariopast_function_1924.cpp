// fn_48_1924: best match so far, 95.0% (56 differing lines, check output).
// Unresolved: base/self swapped (r27/r28), rodata address/data swapped (r30/r31).
#include <nw4r/g3d/g3d_resmdl.h>
#include <string.h>
#include <types.h>
#include <sr/sr_common.h>
#include <mt/mt_vector.h>
#pragma force_active on
extern "C" {
extern char lbl_48_data_0[];
extern const float lbl_48_rodata_0[1];
s32 fn_48_1838(void*, const void*, u32);
void fn_48_1CF0();
void* __construct_new_array(void*, void (*)(), void*, unsigned long, int);
}
struct Entry {
 Vec3f pos;
 Vec3f orig;
 unsigned char group, zero, kind, item, active, mode;
 char pad[2]; float f20; char pad24[4]; float f28; char pad2c[12]; int x38, x3c;
};
struct State { int count; Entry* entries; int counts[2]; Entry* groups[2]; };
extern "C" int fn_48_1924(void* self, State* state, nw4r::g3d::ResMdl* mdl, int n, float f) {
    Vec3f translation;
 const char* base = &lbl_48_data_0[0];
 if (state->count) {
  if (state->entries) {
   if (state->entries) operator delete[]((char*)state->entries - 0x10);
   state->entries = 0;
  }
  memset(state, 0, 0x18);
 }
 if (!mdl->IsValid() || !n) return 0;
 u32 ids[2];
 const char** names = (const char**)(base + 0x178);
 u32* idp = ids;
 int* stateWord = (int*)state;
 int total = 0;
 for (int i = 0; i < 2; i++, names++, idp++, stateWord++) {
  nw4r::g3d::ResNode node = mdl->GetResNode(*names);
  if (!node.IsValid()) return 0;
  *idp = node.IsValid() ? node->m_nodeIndex : 0;
  int count = fn_48_1838(self, mdl, *idp);
  stateWord[2] = count;
  total += count;
 }
 state->count = total;
 state->entries = (Entry*)__construct_new_array(operator new[](total * 0x40 + 0x10, Heaps::StageInstance), fn_48_1CF0, 0, 0x40, total);
 memset(state->entries, 0, n * 0x40);
 state->groups[0] = state->entries;
 state->groups[1] = state->entries + state->counts[0];
 u32 count = mdl->GetResNodeNumEntries();
 float zero = lbl_48_rodata_0[0];
 Entry* cursorStorage[2] = {state->groups[0], state->groups[1]};
 Entry** cursors = cursorStorage;
 for (unsigned int i = 0; i < count; i++) {
  nw4r::g3d::ResNode node = mdl->GetResNode((u32)i);
  nw4r::g3d::ResNodeData* data = node.ptr();
  const char* name = data->m_nodeNameStrOffset ? (char*)data + data->m_nodeNameStrOffset : 0;
  int parentOffset = *(int*)((char*)data + 0x5c);
  int group = -1;
  nw4r::g3d::ResNodeData* parent = parentOffset ? (nw4r::g3d::ResNodeData*)((char*)data + parentOffset) : 0;
  if (parent) {
   u32 id = parent ? parent->m_nodeIndex : 0;
   if (id == ids[0]) group = 0;
   else if (id == ids[1]) group = 1;
   if (group >= 0) {
    float value = f;
    int kind;
    if (strstr(name, base + 0x138)) {
     kind = 0;
     if (strstr(name, base + 0x180)) kind = 1;
    } else if (strstr(name, base + 0x144)) {
     value = lbl_48_rodata_0[0];
     kind = 2;
     if (strstr(name, base + 0x194)) kind = 3;
    } else {
     continue;
    }
    int item = 9;
    int mode = 0;
    if (kind != 0) {
     mode = 1;
     if (strstr(name, base + 0x1a8)) item = 4;
     else if (strstr(name, base + 0x1b0)) item = 5;
     else if (strstr(name, base + 0x1b4)) { item = 6; mode = 3; }
     else item = 7 + (strstr(name, base + 0x1bc) != 0);
    }
    translation = data->m_translation;
    Entry* e = cursors[group];
    e->pos = e->orig = translation;
    e->group = group; e->zero = 0; e->kind = kind; e->item = item;
    e->active = 1; e->mode = mode;
    e->f20 = lbl_48_rodata_0[0]; e->f28 = value; e->x38 = 0; e->x3c = 0;
    cursors[group]++;
   }
  }
 }
 return 1;
}
