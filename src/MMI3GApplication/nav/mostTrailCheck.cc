/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct MostTrailState {
    int strictMode;
    char pad0[8];
    char trailA[1840];
    char trailB[1020];
    int status;
};

extern "C" int checkTrailData(void *a, void *b) __asm__("FUN_093a10b0");

int mostTrailIsReady(MostTrailState *self) __asm__("FUN_093a12e0");
int mostTrailIsReady(MostTrailState *self)
{
    if (self->strictMode) {
        int ready = 0;
        if (checkTrailData(self->trailA, self->trailB)) {
            if (self->status >= 0)
                ready = 1;
        }
        return ready;
    }
    return checkTrailData(self->trailA, self->trailB);
}
