#pragma force_active on
#include <types.h>
#include <string.h>

typedef unsigned char bool;
typedef struct OSModuleHeader OSModuleHeader;
#include <revolution/NWC24/NWC24Download.h>
extern unsigned char *lbl_805A1170;
extern char lbl_80492404[];
extern int fn_8020D38C(char *);
extern int fn_803FC570(void *, int, int);
extern u32 fn_80399AC8(void);
extern u16 fn_80399B14(void);
extern int fn_8039A274(void);
static inline int parse_half(char *text, char *terminator) {
 *terminator = 0;
 return fn_803FC570(text, 0, 16);
}
static inline void parse_title(u32 *hi, u32 *lo) {
 char text[64] = {0};
 fn_8020D38C(text);
 *hi = parse_half(text + 7, text + 15);
 *lo = parse_half(text + 16, text + 24);
}
static inline u64 parse_title_wide(void) {
 char text[64] = {0};
 u32 hi, lo;
 fn_8020D38C(text);
 hi = parse_half(text + 7, text + 15);
 lo = parse_half(text + 16, text + 24);
 return ((u64)hi << 32) | lo;
}
static int same_address(u32 address) { return (fn_80399AC8() & 0xFFFFFF00) == (address & 0xFFFFFF00); }
static int same_id(u32 flags, u16 id) { int result = 0; if ((flags & 0x40) && id == fn_80399B14()) result = 1; return result; }
static NWC24DlHeader *get_context(void) { if (lbl_805A1170 != 0) return (NWC24DlHeader *)(lbl_805A1170 + 0x3600); return 0; }
static inline int validate(NWC24DlTask *entry) {
 NWC24DlHeader *context = get_context();
 int result;
 if (entry == 0) result = -3;
 else if (context == 0) result = -9;
 else if (fn_8039A274() == 0 && !(same_address(entry->appId) & 1) && !same_id(entry->flags, entry->groupId)) result = -7;
 else if (entry->id != 0xffff && entry->id >= context->maxTasks) result = -3;
 else result = 0;
 return result;
}
int fn_803A2A18(NWC24DlTask *entry, int type) {
 u64 title;
 u32 a, b;
 NWC24DlHeader *context;
 title = parse_title_wide();
 a = (u32)(title >> 32);
 b = (u32)title;
 context = lbl_805A1170 != 0 ? (NWC24DlHeader *)(lbl_805A1170 + 0x3600) : 0;
 if (context == 0) return -9;
 if (entry == 0) return -3;
 if (type >= 4) return -3;
 memset(entry, 0, sizeof(*entry));
 entry->type = type;
 entry->priority = 0x7f;
 entry->appId = fn_80399AC8();
 entry->groupId = fn_80399B14();
 entry->titleIdHi = a;
 entry->titleIdLo = b;
 entry->id = 0xffff;
 entry->count = 1;
 entry->interval = 0xb40;
 entry->margin = 0x5a0;
 {
 int is_named;
 if (type == 1 || type == 3) is_named = 1;
 else is_named = 0;
 if (is_named) strcpy(entry->fileName, lbl_80492404);
 }
 {
 int result;
 NWC24DlHeader *header = get_context();
 if (entry == 0) result = -3;
 else if (header == 0) result = -9;
 else if (fn_8039A274() == 0) {
   u32 appId = entry->appId;
   int address_matches = same_address(appId);
   if ((address_matches & 1) == 0 && !same_id(entry->flags, entry->groupId)) result = -7;
   else goto check_task_id;
 } else {
 check_task_id:
    if (entry->id != 0xffff && entry->id >= header->maxTasks) result = -3;
 else result = 0;
 }
 return result >> 31;
 }
}
