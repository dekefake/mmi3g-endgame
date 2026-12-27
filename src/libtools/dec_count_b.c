typedef struct CntB {
    int w0;
    int count;
} CntB;

extern char *hash_num_find(CntB *p);

int dec_count_b(CntB *p);

int dec_count_b(CntB *p)
{
    char *q;

    if (p == 0)
        return -4;
    q = hash_num_find(p);
    if (q != 0 && q[8] == 1) {
        q[8] = 2;
        p->count--;
        return 0;
    }
    return -1;
}
