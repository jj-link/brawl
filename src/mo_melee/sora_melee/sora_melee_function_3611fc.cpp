#pragma force_active on
struct Entry { int key; int data[6]; };
extern "C" Entry* fn_27_3611FC(short key, Entry* entries, int count)
{
    Entry* p;
    Entry* empty;
    int i;
    empty = 0;
    p = entries;
    for (i = 0; i < count; i++, p++) {
        if (key == entries[i].key)
            return &entries[i];
        if (entries[i].key == 0)
            empty = &((Entry*)entries)[i];
    }
    if (empty == 0)
        return entries;
    return empty;
}
