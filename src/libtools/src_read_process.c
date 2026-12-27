typedef struct SRQ {
    int w0, w4, w8, w12;
    void *p16;
    void *p20;
    void *p24;
} SRQ;

typedef struct SRH {
    int w0[3];
    unsigned int w12;
    unsigned int w16;
    int w20[6];
    int w44;
    short *w48;
    int pad52[3];
    SRQ q;
} SRH;

extern int src_pull_padded(SRH *s, short *in, int n, int *out);
extern int src_fir4(void *q, short *buf, int n, short *in, int a, int *b);
extern int src_get_len(void *p, int a, int *out);
extern int q_ptr(void *p, int a, int *out);
extern int src_convert(void *p, int a, int b, short *in, int *out);
extern void lowpass_run(void *p, short *a, int b, int c);



int StarRec_SRC_Read_process(SRH *h, short *in, int n, int *outp)
{
    int rc = 0x10003;
    int loc[5];

    if (outp != 0) {
        loc[4] = 0;
        if (in != 0) {
            rc = 0x18002;
            if (h != 0) {
                SRQ *q = &h->q;
                void *r13 = q->p20;
                void *r10 = q->p16;
                loc[3] = (int)h->w48;
                if (r13 != 0) {
                    int c = h->w44;
                    rc = src_pull_padded(h, h->w48, c, &loc[0]);
                    if (rc == 0) {
                        if (src_fir4(r13, (short *)loc[3], c, in, n, &loc[1]) != 0)
                            rc = 0x10003;
                        if (rc == 0)
                            loc[4] = c;
                    }
                } else if (r10 != 0) {
                    rc = src_get_len(r10, 1, &loc[2]);
                    if (rc == 0) {
                        rc = q_ptr(r10, loc[2], &loc[3]);
                        if (rc == 0) {
                            rc = src_pull_padded(h, (short *)loc[3], loc[2], &loc[0]);
                            if (rc == 0) {
                                unsigned int a = h->w12;
                                unsigned int b = h->w16;
                                if ((q->p24 != 0) & (a > b))
                                    lowpass_run(q->p24, (short *)loc[3], 0, loc[2]);
                                rc = src_convert(r10, 0, loc[2], in, &loc[1]);
                                if ((q->p24 != 0) & (b > a))
                                    lowpass_run(q->p24, in, 0, loc[1]);
                                if (rc == 0)
                                    loc[4] = loc[2];
                            }
                        }
                    }
                } else {
                    rc = src_pull_padded(h, in, n, &loc[4]);
                }
            }
            *outp = loc[4];
        }
    }
    return rc;
}
