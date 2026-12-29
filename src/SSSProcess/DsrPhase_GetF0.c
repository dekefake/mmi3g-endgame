/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

struct DsrPhaseData {
    int f0;
};

int DsrPhase_GetF0(struct DsrPhaseData *d) __asm__("FUN_0810a1d4");

int DsrPhase_GetF0(struct DsrPhaseData *d)
{
    return d->f0;
}
