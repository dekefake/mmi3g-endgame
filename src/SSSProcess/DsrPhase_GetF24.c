/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

struct DsrPhaseData {
    char pad0[24];
    int f24;
};

int DsrPhase_GetF24(struct DsrPhaseData *d) __asm__("FUN_0810b93e");

int DsrPhase_GetF24(struct DsrPhaseData *d)
{
    int r = 0;

    if (d != 0)
        r = d->f24;
    return r;
}
