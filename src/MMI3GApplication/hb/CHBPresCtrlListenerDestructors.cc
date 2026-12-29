/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

void destroyHBListenerBase(char *self) __asm__("FUN_080757a0");
void destroySmsActionHandlerBase(char *self) __asm__("FUN_08972a7c");

extern char gAudioMgmtListenerVt[] __asm__("d_09633938");
void destroyAudioMgmtListener(char **self) __asm__("FUN_087e9958");
void destroyAudioMgmtListener(char **self)
{
    *self = gAudioMgmtListenerVt;
    destroyHBListenerBase((char *)self);
}

extern char gTunerListenerVt[] __asm__("d_096986d8");
void destroyTunerListener(char **self) __asm__("FUN_088b19e4");
void destroyTunerListener(char **self)
{
    *self = gTunerListenerVt;
    destroyHBListenerBase((char *)self);
}

extern char gIocListenerVt[] __asm__("d_096a5910");
void destroyIocListener(char **self) __asm__("FUN_088d4988");
void destroyIocListener(char **self)
{
    *self = gIocListenerVt;
    destroyHBListenerBase((char *)self);
}

extern char gSmsActionHandlerListenerVt[] __asm__("d_096ed9d8");
void destroySmsActionHandlerListener(char **self) __asm__("FUN_08961e1c");
void destroySmsActionHandlerListener(char **self)
{
    *self = gSmsActionHandlerListenerVt;
    destroySmsActionHandlerBase((char *)self);
}

extern char gMostListenerListenerVt[] __asm__("d_097279ec");
void destroyMostListenerListener(char **self) __asm__("FUN_089ecc9c");
void destroyMostListenerListener(char **self)
{
    *self = gMostListenerListenerVt;
    destroyHBListenerBase((char *)self);
}
