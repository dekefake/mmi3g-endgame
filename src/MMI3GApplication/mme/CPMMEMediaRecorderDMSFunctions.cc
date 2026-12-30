/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CPMMEMediaRecorderDMS {
public:
    static void executeResult(int, int, const int &value) __asm__("FUN_087a5684");
    static void selectResult(int, const int &value) __asm__("FUN_087a574c");
    int getSeletionFlag() __asm__("FUN_087a5794");

    int m_pad[34];
    int m_value;
};

extern const CHBTraceInfo traceGetSelectAllFlag __asm__("d_09cf97c8");
extern const CHBTraceInfo traceSelectResult __asm__("d_09cf97e0");
extern const CHBTraceInfo traceExecuteResult __asm__("d_09cf9804");
extern const char sExecuteWasnTSuccessful[] __asm__("s_09603da8");
extern const char sSelectResultError[] __asm__("s_09603df4");
extern const char sGetSeletionFlag[] __asm__("s_09603e08");

void CPMMEMediaRecorderDMS::executeResult(int, int, const int &value)
{
    CHBTrace trace(&traceExecuteResult);
    if (value)
        trace.error(sExecuteWasnTSuccessful);
}

void CPMMEMediaRecorderDMS::selectResult(int, const int &value)
{
    CHBTrace trace(&traceSelectResult);
    if (value)
        trace.warning(sSelectResultError);
}

int CPMMEMediaRecorderDMS::getSeletionFlag()
{
    int seletionFlag = 0;
    CHBTrace trace(&traceGetSelectAllFlag);
    if (m_value == 1)
        seletionFlag = 32;
    trace.info(sGetSeletionFlag, seletionFlag);
    return seletionFlag;
}
