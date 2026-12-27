/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
struct Wbd11Band {
    short mode[5];
    short low;
    short high;
    short shift;
    int step;
    short f16;
    short f18;
    short f20;
    short f22;
};

struct Wbd11State {
    char r0[3404];
    int f3404;
    struct Wbd11Band bands[4];
    const void *tables[3];
    int f3532;
    int f3536;
};

struct Wbd11Stream {
    long f0;
    long f4;
    struct Wbd11State *state;
};

extern const short wbd11Table0[] __asm__("d_08163448");
extern const short wbd11Table1[] __asm__("d_08162c48");
extern const short wbd11Table2[] __asm__("d_08162448");

void *internStarRec_PAL_calloc(int count, int size);
void internStarRec_PAL_free(void *p);
struct Wbd11Stream *Wbd11Stream_Create(void) __asm__("FUN_080dab34");

struct Wbd11Stream *Wbd11Stream_Create(void)
{
    struct Wbd11Stream *stream;
    struct Wbd11State *state;

    stream = internStarRec_PAL_calloc(1, sizeof(struct Wbd11Stream));
    if (stream == 0)
        return 0;
    state = internStarRec_PAL_calloc(1, sizeof(struct Wbd11State));
    if (state == 0) {
        internStarRec_PAL_free(stream);
        return 0;
    }
    state->f3404 = 0;
    state->bands[0].step = 0x78787;
    state->bands[0].f16 = 1;
    state->bands[0].f20 = 12;
    state->bands[0].low = 60;
    state->bands[0].high = 0;
    state->bands[0].shift = 6;
    state->bands[1].step = 0x590b2;
    state->bands[1].f16 = 0;
    state->bands[1].f20 = 22;
    state->bands[1].f18 = 0;
    state->bands[1].f22 = 22;
    state->bands[1].low = 503;
    state->bands[1].high = 503;
    state->bands[1].shift = 10;
    state->bands[2].f16 = 0;
    state->bands[2].f20 = 1;
    state->bands[2].f18 = 0;
    state->bands[2].step = 0x66666;
    state->bands[2].f22 = 0;
    state->bands[2].low = 251;
    state->bands[2].high = 252;
    state->bands[2].shift = 9;
    state->bands[3].f16 = 0;
    state->bands[3].step = 0x590b2;
    state->bands[3].f20 = 22;
    __asm__("" : "+m" (*state));
    state->bands[3].f18 = 0;
    state->bands[3].f22 = 22;
    state->bands[3].low = 503;
    state->bands[3].high = 503;
    state->bands[3].shift = 10;
    state->bands[0].mode[0] = 2;
    state->bands[0].mode[1] = 17;
    state->bands[0].mode[2] = 0;
    state->bands[0].mode[3] = 1;
    state->bands[0].mode[4] = 0;
    state->bands[1].mode[0] = 3;
    state->tables[0] = wbd11Table0;
    state->tables[1] = wbd11Table1;
    state->bands[1].mode[1] = 23;
    state->bands[1].mode[2] = 1;
    state->bands[1].mode[3] = 1;
    state->bands[1].mode[4] = 2;
    state->bands[2].mode[0] = 3;
    state->bands[2].mode[1] = 20;
    state->bands[2].mode[2] = 1;
    state->bands[2].mode[3] = 2;
    state->bands[2].mode[4] = 1;
    __asm__("" : "+m" (*state));
    state->bands[3].mode[0] = 3;
    state->bands[3].mode[1] = 23;
    state->bands[3].mode[2] = 1;
    state->bands[3].mode[3] = 1;
    state->bands[3].mode[4] = 2;
    state->tables[2] = wbd11Table2;
    state->f3532 = 1;
    stream->f0 = 0;
    stream->f4 = 0;
    stream->state = state;
    state->f3536 = 0;
    return stream;
}
