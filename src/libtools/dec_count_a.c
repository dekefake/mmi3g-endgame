typedef struct CntA {
    int w0;
    int count;
} CntA;

extern char *hash_find(CntA *p);

int dec_count_a(CntA *p);

int dec_count_a(CntA *p)
{
    char *q;

    if (p == 0)
        return -4;
    q = hash_find(p);
    if (q != 0 && q[8] == 1) {
        q[8] = 2;
        p->count--;
        return 0;
    }
    return -1;
}
