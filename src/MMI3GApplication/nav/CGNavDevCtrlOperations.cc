/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x098442f8 .LC1=0x0984432c .LC2=0x09844344 .LC3=0x09844374 .LC4=0x09844394 */
#include "CHBTrace.h"

class CSGNavStub;
class CGNavDevCtrl;
class CStringList;

class CSGNavStub {
public:
    void vf2a0(int *, CStringList *) __asm__("FUN_081007c4");
    void vf294(int *, CStringList *) __asm__("FUN_08100878");
    void vf244(int *, CStringList *) __asm__("FUN_0810092c");

    int m_0;
};

class CGNavDevCtrl {
public:
    int isReady() __asm__("FUN_08d7f5dc");
    void responseSDS_TranslateListResult(int *, CStringList *) __asm__("FUN_08d82b74");
    void responseSDS_GetListInfoResult(int *, CStringList *) __asm__("FUN_08d82c3c");
    void responseGDT_DeleteResult(int *, CStringList *) __asm__("FUN_08d82d04");

    int m_pad0[5];
    CSGNavStub m_20;
    int m_pad24[1684];
    int m_6760;
};

class CStringList {
public:
    int *at(int) __asm__("FUN_0806c590");

    int m_0;
};

extern const CHBTraceInfo traceSDSOut __asm__("d_09d0f5cc");
extern const CHBTraceInfo traceInterfaceSGNavGDTOut __asm__("d_09d0f614");

int NavEnumStrFunc9(int) __asm__("FUN_08d89e18");
int navObjectCall(int) __asm__("FUN_08d96188");

int CGNavDevCtrl::isReady()
{
    int result;
    int value;

    result = 0;
    value = m_6760;
    if (value && navObjectCall(value))
        result = 1;
    return result;
}

void CGNavDevCtrl::responseSDS_TranslateListResult(int *result, CStringList *texts)
{
    int i;

    CHBTrace trace(&traceSDSOut);
    if (trace.isEnabled(64))
        trace.debug("Response SDS_GetTranslateListResult, resultCode=%s", NavEnumStrFunc9(*result));
    for (i = 0; i < texts->m_0; i++)
        if (trace.isEnabled(64))
            trace.debug("  resultList[%d]=\"%s\"", i, *texts->at(i) + 17);
    m_20.vf2a0(result, texts);
}

void CGNavDevCtrl::responseSDS_GetListInfoResult(int *result, CStringList *texts)
{
    int i;

    CHBTrace trace(&traceSDSOut);
    if (trace.isEnabled(64))
        trace.debug("Response SDS_GetListInfoResult, resultCode=%s", NavEnumStrFunc9(*result));
    for (i = 0; i < texts->m_0; i++)
        if (trace.isEnabled(64))
            trace.debug("  resultList[%d]=\"%s\"", i, *texts->at(i) + 17);
    m_20.vf294(result, texts);
}

void CGNavDevCtrl::responseGDT_DeleteResult(int *result, CStringList *texts)
{
    int i;

    CHBTrace trace(&traceInterfaceSGNavGDTOut);
    if (trace.isEnabled(64))
        trace.debug("Response GDT_DeleteResult RC:%i", *result);
    for (i = 0; i < texts->m_0; i++)
        if (trace.isEnabled(64))
            trace.debug("GDT_DeleteResult %i:>%s<", i, *texts->at(i) + 17);
    m_20.vf244(result, texts);
}
