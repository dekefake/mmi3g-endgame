/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CPResourcePrioManagerDevImpl {
public:
    void deleteValue() __asm__("FUN_0807e414");
};

class CFileIO : public CPResourcePrioManagerDevImpl {
public:
};

extern int g_value __asm__("d_09a50414");
extern int g_value2 __asm__("d_09a50418");
extern const CHBTraceInfo traceOperatordelete __asm__("d_09d04e70");
extern const char sCFileIOFileCloseReturned[] __asm__("s_096e705c");

const int &errorNumber() __asm__("FUN_0804acc0");
int close(int) __asm__("FUN_0804d12c");
void dispose(CFileIO *fileIO) __asm__("FUN_089550fc");

void dispose(CFileIO *fileIO)
{
    CHBTrace trace(&traceOperatordelete);
    fileIO->deleteValue();
    if (g_value) {
        close(g_value2);
        trace.info(sCFileIOFileCloseReturned, errorNumber());
        g_value = 0;
    }
}
