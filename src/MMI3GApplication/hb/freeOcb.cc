/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHBPOSIXOcb;

void hbFree(CHBPOSIXOcb *) __asm__("FUN_0807e3c4");
void freeOcb(CHBPOSIXOcb *ocb) __asm__("FUN_08c76b08");

void freeOcb(CHBPOSIXOcb *ocb)
{
    hbFree(ocb);
}
