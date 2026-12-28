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
unsigned char Sermux_CalcFCS(const unsigned char *p, int len) __asm__("FUN_0815d17c");
int SermuxRing_Write(struct SermuxRing *r, const void *p, int len) __asm__("FUN_081640ec");
void Sermux_Process(void *m) __asm__("FUN_0815e768");

int Sermux_SendMSC(struct SermuxLink *l, int dlci, unsigned char v24, unsigned char brk) __asm__("FUN_0815dc14");

int Sermux_SendMSC(struct SermuxLink *l, int dlci, unsigned char v24, unsigned char brk)
{
    unsigned char frame[11] = { 0xf9, 3, 0xef, 0, 0xe3, 0, 0, 0, 0, 0xf9, 0xf9 };
    int ret;
    unsigned int len;
    struct SermuxRing *ring;

    frame[6] = (dlci << 2) + 3;
    ret = 1;
    frame[7] = v24 | 1;
    if (brk != 0) {
        frame[3] = 11;
        frame[5] = 7;
        frame[8] = brk;
        frame[9] = Sermux_CalcFCS(frame + 1, 3);
        len = 11;
    } else {
        frame[3] = 9;
        frame[5] = 5;
        frame[8] = Sermux_CalcFCS(frame + 1, 3);
        len = 10;
    }
    ring = &l->ring;
    if (ring->size - ring->used >= len) {
        SermuxRing_Write(ring, frame, len);
        ret = 0;
        Sermux_Process(l->mux);
    }
    return ret;
}
