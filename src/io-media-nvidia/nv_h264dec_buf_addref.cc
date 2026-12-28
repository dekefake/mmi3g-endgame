/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
struct hc_Buf {
    unsigned size;
    char *base;
    int ref1;
    int ref2;
};

struct hc_Pool {
    void *vt;
    hc_Buf b0[20];
    hc_Buf b1[20];
    hc_Buf b2[10];
    int addref(int type, void *addr) __asm__("FUN_0824cce0");
};

int hc_Pool::addref(int type, void *addr)
{
    int i;
    if (type == 0) {
        for (i = 0; i < 20; i++) {
            if (addr == b0[i].base) {
                b0[i].ref1++;
                break;
            } else if (addr == b0[i].base + (b0[i].size >> 1) * 10) {
                b0[i].ref2++;
                break;
            }
        }
    } else if (type == 1) {
        for (i = 0; i < 20; i++) {
            if (addr == b1[i].base) {
                b1[i].ref1++;
                break;
            } else if (addr == b1[i].base + (b1[i].size >> 1) * 0x1c4) {
                b1[i].ref2++;
                break;
            }
        }
    } else if (type == 2) {
        for (i = 0; i < 10; i++) {
            if (addr == b2[i].base) {
                b2[i].ref1++;
                break;
            } else if (addr == b2[i].base + (b2[i].size >> 1) * 0xf64) {
                b2[i].ref2++;
                break;
            }
        }
    }
    return 0;
}
