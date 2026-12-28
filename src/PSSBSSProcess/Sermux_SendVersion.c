/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SermuxRing {
    int base;
    unsigned int size;
    unsigned int used;
};

struct SermuxLink {
    void *mux;
    struct SermuxRing ring;
};

void *memcpy(void *d, const void *s, unsigned n) __asm__("memcpy");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
unsigned char Sermux_CalcFCS(const unsigned char *p, int len) __asm__("FUN_0815d17c");
int SermuxRing_Write(struct SermuxRing *r, const void *p, int len) __asm__("FUN_081640ec");
void Sermux_Process(void *m) __asm__("FUN_0815e768");

int Sermux_SendVersion(struct SermuxLink *l, int process, unsigned char type, unsigned int ver) __asm__("FUN_0815dcd4");

int Sermux_SendVersion(struct SermuxLink *l, int process, unsigned char type, unsigned int ver)
{
    unsigned char frame[24] = { 0xf9, 3, 0xef, 0x25, 0x23, 0x21, 0, 'M', 'S', 'M', 'U', 'X', 'V', 'E', 'R', 'S', 'I', 'O', 'N', 0, 0, 0, 0, 0xf9 };
    int ret = 1;
    int again = 0;
    unsigned int div;
    unsigned int q;
    int n;
    struct SermuxRing *ring;

    if (type == 4)
        StarRec_PAL_memcpy(frame + 7, "TEMUXVERSION", 12);
    else
        StarRec_PAL_memcpy(frame + 7, "MSMUXVERSION", 12);
    div = 100;
    if (ver >= div * 10)
        return ret;
    do {
        n = 0;
        while (div != 0) {
            q = ver / div;
            if (q != 0) {
                frame[19 + n++] = q + '0';
                ver -= div * q;
            }
            div /= 10;
        }
        frame[6] = type;
        frame[22] = Sermux_CalcFCS(frame + 1, 3);
        ring = &l->ring;
        if (ring->size - ring->used >= 24) {
            SermuxRing_Write(ring, frame, 24);
            if (process != 0) {
                ret = 0;
                Sermux_Process(l->mux);
            } else
                ret = 0;
        }
    } while (again);
    return ret;
}
