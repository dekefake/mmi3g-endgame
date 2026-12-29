/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
/* asmtree-syms: memset=0x08045954 */
typedef unsigned int size_t;
extern "C" void *memset(void *s, int c, size_t n);

unsigned short fz_sig8_frame[63] = {
    402, 403, 404, 405, 406, 407, 407, 406, 406, 405, 405, 406, 406, 406, 407, 407, 406, 406, 406,
    406, 405, 405, 408, 409, 409, 409, 410, 411, 412, 411, 410, 409, 409, 408, 413, 414, 415, 413,
    408, 409, 410, 411, 416, 412, 411, 410, 408, 413, 414, 415, 413, 408, 411, 416, 412, 411, 413,
    414, 415, 413, 416, 412, 414
};
unsigned short fz_sig8_field[63] = {
    436, 437, 437, 438, 438, 439, 439, 440, 441, 442, 443, 443, 443, 444, 440, 441, 442, 445, 446,
    446, 444, 447, 448, 447, 445, 445, 446, 446, 444, 447, 448, 447, 445, 445, 446, 446, 444, 447,
    448, 447, 445, 445, 446, 446, 444, 449, 449, 445, 445, 446, 446, 444, 449, 449, 445, 445, 446,
    446, 450, 450, 450, 450, 450
};
unsigned short fz_last8_frame[63] = {
    417, 418, 418, 418, 418, 418, 418, 418, 418, 418, 418, 418, 418, 418, 418, 418, 419, 419, 419,
    419, 419, 419, 419, 419, 419, 419, 419, 419, 419, 419, 419, 419, 420, 420, 420, 420, 420, 420,
    420, 420, 421, 421, 421, 421, 421, 421, 421, 421, 422, 422, 422, 422, 423, 423, 423, 423, 424,
    424, 424, 424, 425, 425, 425
};
unsigned short fz_last8_field[63] = {
    451, 452, 452, 452, 452, 452, 452, 452, 452, 452, 452, 452, 452, 452, 452, 452, 453, 453, 453,
    453, 453, 453, 453, 453, 453, 453, 453, 453, 453, 453, 453, 453, 454, 454, 454, 454, 454, 454,
    454, 454, 455, 455, 455, 455, 455, 455, 455, 455, 456, 456, 456, 456, 457, 457, 457, 457, 458,
    458, 458, 458, 459, 459, 459
};

struct fz_xparser {
    int fz_resid_luma_8x8(short *c, int blk, int frame) __asm__("FUN_081d6dc0");
};

int fz_decision(fz_xparser *p, int ctx) __asm__("FUN_081d99c0");
int fz_sign(fz_xparser *p) __asm__("FUN_081d9f40");
int fz_bypass(fz_xparser *p) __asm__("FUN_081db320");

int fz_xparser::fz_resid_luma_8x8(short *c, int blk, int frame)
{
    int i = 0;
    memset(c, 0, 128);
    if (frame) {
        do {
            if (fz_decision(this, fz_sig8_frame[i])) {
                if (fz_decision(this, fz_last8_frame[i]))
                    break;
                c[i] = 1;
            }
        } while (++i <= 62);
    } else {
        do {
            if (fz_decision(this, fz_sig8_field[i])) {
                if (fz_decision(this, fz_last8_field[i]))
                    break;
                c[i] = 1;
            }
        } while (++i <= 62);
    }
    int eq1 = 1, gt1 = 5;
    for (;;) {
        int lev;
        if (!fz_decision(this, 426 + eq1)) {
            lev = 0;
            eq1 += eq1 > 0 && eq1 < 4;
        } else {
            int k = 12;
            do {
                int d = fz_decision(this, 426 + gt1);
                lev = 13 - k;
                if (!d)
                    goto have;
            } while (--k >= 0);
            {
                int n = 0;
                for (;;) {
                    if (!fz_bypass(this))
                        break;
                    n++;
                }
                lev = 1;
                while (n--)
                    lev = lev * 2 | fz_bypass(this);
                lev += 13;
            }
        have:
            eq1 = 0;
            gt1 += gt1 <= 8;
        }
        int s = -fz_sign(this);
        c[i] = (lev ^ s) + s + 1;
        do {
            if (--i < 0)
                return 1;
        } while (!c[i]);
    }
}
