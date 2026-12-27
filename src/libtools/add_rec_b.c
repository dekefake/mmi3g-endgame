typedef struct SlotB {
    int val;
    int pad;
    char flag;
} SlotB;

typedef struct RecB {
    int w[2];
} RecB;

extern int ptr_value_b(RecB *p);
extern SlotB *hash_num_find(RecB *p, int idx);

int add_rec_b(RecB *p, int idx, int val);

int add_rec_b(RecB *p, int idx, int val)
{
    int rc = -4;

    if (p != 0) {
        SlotB *q;

        if (ptr_value_b(p) == 0)
            return -6;
        q = hash_num_find(p, idx);
        rc = -1;
        if (q != 0) {
            q->val = val;
            q->flag = 1;
            rc = 0;
        }
    }
    return rc;
}
