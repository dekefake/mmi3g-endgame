typedef struct CCErr {
    int w0, w4, w8, w12, w16, w20, w24, w28, w32;
} CCErr;

typedef struct CCChan {
    int w[16];
    CCErr e;
} CCChan;

typedef struct CC {
    CCChan **ch;
    int n;
    int state;
    int dir;
    int w16[12];
    CCErr e;
    char buf[64];
} CC;

static const char cc_summary[] __attribute__((aligned(4))) =
    "ChannelControl-%s-Summary: InitState=%d; Err/SRC=%d, Err/Overrun=%d, Err/Underrun=%d, Err/CE=%d, Err/Sync=%d, Err/Fatal=%d";
const char cc_output[] __attribute__((visibility("hidden"), aligned(4))) = "Output";
const char cc_input[] __attribute__((visibility("hidden"), aligned(4))) = "Input";
int StarRec_PAL_sprintf(char *b, const char *f, ...);

int StarRec_CC_FinalErrorString(CC *h, char **out)
{
    int ok = h != 0;

    if (!ok)
        return 4;
    ok = out != 0;
    if (!ok)
        return 4;
    ok = 1 >= h->state;
    if (!ok)
        return 4;
    {
        int i;
        int under;
        int over;

        over = h->e.w12;
        under = h->e.w16;

        for (i = 0; i < h->n; i++) {
            CCErr *c = &h->ch[i]->e;
            if (c->w4 != c->w8) {
                if (h->dir != 0)
                    under++;
                else
                    over++;
            }
        }
        StarRec_PAL_sprintf(h->buf, cc_summary, h->dir != 0 ? cc_output : cc_input, h->state, h->e.w32, over, under,
                            h->e.w20, h->e.w24, h->e.w28);
        *out = h->buf;
        return 0;
    }
}
