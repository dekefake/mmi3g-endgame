typedef struct IoBuf {
    unsigned char *base;
    unsigned char *ptr;
    unsigned int cap;
    unsigned int len;
    int w16;
    int w20;
} IoBuf;

typedef struct IoD {
    char p0[28];
    IoBuf *b;
} IoD;

void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);

int io_fmt_default(IoD *h);

int io_fmt_default(IoD *h)
{
    int rc = 0;
    IoBuf *b = 0;
    unsigned char *p;

    if (h == 0)
        rc = 1;
    else if (h->b == 0)
        rc = 10;
    else if (h->b->w16 != 0) {
        b = h->b;
            p = internStarRec_PAL_calloc(1, b->cap);
            b->base = p;
            if (p == 0)
                rc = 10;
            else {
                b->w16 = 0;
                b->ptr = p;
            }
        }
    return rc;
}
