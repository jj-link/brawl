#pragma force_active on
typedef struct Input {
    char padding[0x48];
    unsigned long word48;
    unsigned long word4c;
} Input;

typedef struct Record {
    unsigned long header;
    unsigned long size;
    unsigned long word48;
    unsigned long word4c;
    unsigned long arg3;
    unsigned long arg2;
} Record;

typedef struct Context {
    unsigned long start;
    unsigned long end;
    Record* cursor;
} Context;

void fn_80288B40(const Input* input, Context* context, unsigned long arg2, unsigned long arg3)
{
    Record* record;
    unsigned long size;
    unsigned long end, start;
    unsigned long word48, word4c;
    record = context->cursor;
    end = context->end;
    start = context->start;
    size = start - end;
    word48 = input->word48;
    record->header = 0x01010018;
    word4c = input->word4c;
    record->size = size;
    record->word48 = word48;
    record->word4c = word4c;
    record->arg2 = arg2;
    record->arg3 = arg3;
    context->cursor = record + 1;
}