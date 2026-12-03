#pragma force_active on
typedef struct Node {
    unsigned char active;
    unsigned int state;
} Node;

typedef struct Entry {
    unsigned char active;
    int state;
    Node *current;
    Node *other;
    char padding[0x4c];
} Entry;

extern unsigned char lbl_8052CDC0[];

int fn_80250344(void)
{
    Entry *p = (Entry *)(lbl_8052CDC0 + 8);
    short i;
    int result = 0;

    for (i = 0; i < 4; i++, p++) {
        if (p->active) {
            Node *n = p->current;

            if (n == 0 || p->state == 5) {
                return 1;
            }

            if (n == p->other && n->active &&
                (unsigned int)(n->state - 7) <= 1) {
                result = 1;
                break;
            }
        }
    }

    return result;
}
