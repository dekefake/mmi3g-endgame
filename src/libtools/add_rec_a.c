typedef struct Slot {
    int val;
    int pad;
    char flag;
} Slot;

typedef struct RecA {
    int w[2];
} RecA;

extern int map_lookup(RecA *p);
extern Slot *hash_find(RecA *p, int idx);

int add_rec_a(RecA *p, int idx, int val);

int add_rec_a(RecA *p, int idx, int val)
{
    int rc = -4;

    if (p != 0) {
        Slot *q;

        if (map_lookup(p) == 0)
            return -6;
        q = hash_find(p, idx);
        rc = -1;
        if (q != 0) {
            q->val = val;
            q->flag = 1;
            rc = 0;
        }
    }
    return rc;
}
