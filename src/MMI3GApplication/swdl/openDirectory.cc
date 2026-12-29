/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c printf=0x08048fc4 opendir=0x0804ba88 */
#include "CASWDLString.h"
#include "CHBTrace.h"

extern const CHBTraceInfo s_retryTrace __asm__("d_09cf58a0");
extern const char s_retry[] __asm__("s_095ce990");
extern const char s_retryLine[] __asm__("s_095ce9b0");
extern const char s_handled[] __asm__("s_095ce9c8");
extern const char s_gaveUp[] __asm__("s_095ce9ec");
extern const char s_opendir[] __asm__("s_095ceb20");

extern "C" {
int printf(const char *format, ...);
void *opendir(const char *name);
}

int *errnoAddress() __asm__("FUN_0804acc0");
void sleepMilliseconds(int time) __asm__("FUN_08080784");

void *openDirectory(const char *name) __asm__("FUN_086e8e54");

void *openDirectory(const char *name)
{
    CHBTrace trace(&s_retryTrace);
    int tries = 0;
    int error = 0;
    void *directory;
    do {
        if (tries > 0) {
            if (!(tries % 10))
                sleepMilliseconds(100);
            if (!(tries % 10)) {
                trace.info(s_retry, tries, s_opendir, error);
                printf(s_retryLine, tries, s_opendir, error);
                *errnoAddress() = error;
            }
        }
        tries++;
        int *code = errnoAddress();
        *code = 0;
        directory = opendir(name);
        error = *code;
        if (directory)
            break;
        int isInterrupted = error == 4 || error == 11;
        if (!isInterrupted)
            break;
    } while (tries <= 99);
    if (tries > 1 && tries <= 99)
        trace.info(s_handled, tries);
    if (tries > 99)
        trace.error(s_gaveUp, tries);
    *errnoAddress() = error;
    return directory;
}
