typedef struct CCC CCC;

typedef struct CCT {
    CCC *c;
    char p4[28];
    int w32;
    int w36;
    int w40;
    int w44;
    int w48;
    int w52;
} CCT;

typedef struct CCQ {
    long long v;
    int w8;
    int w12;
} CCQ;

extern long long cc_divdi3(long long a, long long b) __asm__("__divdi3_i4");
extern void cc_sample(CCT *h, long long *out);
extern int microsec_diff(CCC *c, long long t, long long q);

void cc_time(CCT *h, CCQ *q);

void cc_time(CCT *h, CCQ *q)
{
    long long t;
    int s;
    cc_sample(h, &t);
    s = (int)cc_divdi3((long long)h->w32 * 2000000, (long long)h->w40);
    s += h->w52;
    if (q != 0 && q->w12 != 0)
        s += microsec_diff(h->c, t, q->v) - q->w8;
    h->w48 = s;
}
