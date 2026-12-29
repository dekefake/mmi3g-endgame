/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x094f9928 .LC1=0x094f998c .LC2=0x094f99f4 .LC3=0x094f9a70 */
#include "CHBTrace.h"

class CGMmeDBIf;
class CGMmeDBIfData;
class CGMmeDBIfItem;

class CGMmeDBIfData {
public:
    CGMmeDBIfItem *m_0;
};

class CGMmeDBIfItem {
public:
    const char *doResponseBackup() __asm__("FUN_08f74cfc");
    const char *doResponseSetLocale() __asm__("FUN_08f74d74");
    const char *doSetDatabaseState() __asm__("FUN_08f74df8");
    const char *doResponseResetToFactory() __asm__("FUN_08f74e44");
};

class CGMmeDBIf {
public:
    void responseSetLocale(CGMmeDBIfData *mmeDBIfData) __asm__("FUN_083d764c");
    void responseBackup(CGMmeDBIfData *mmeDBIfData) __asm__("FUN_083d7760");
    void responseResetToFactory(CGMmeDBIfData *mmeDBIfData) __asm__("FUN_083d7860");
    void setDatabaseState(CGMmeDBIfData *mmeDBIfData) __asm__("FUN_083d797c");
    void doResponseResetToFactory(CGMmeDBIfData *) __asm__("FUN_084559e4");
    void doResponseBackup(CGMmeDBIfData *) __asm__("FUN_08455a78");
    void doResponseSetLocale(CGMmeDBIfData *) __asm__("FUN_08455b0c");
    void doSetDatabaseState(CGMmeDBIfData *) __asm__("FUN_08455c10");
};

extern CHBTraceInfo traceRequest __asm__("d_09cda270");

void CGMmeDBIf::responseSetLocale(CGMmeDBIfData *mmeDBIfData)
{
    CHBTrace trace(&traceRequest);
    trace.info("MmeDB >> response setLocale(%s)", mmeDBIfData->m_0->doResponseSetLocale());
    doResponseSetLocale(mmeDBIfData);
}

void CGMmeDBIf::responseBackup(CGMmeDBIfData *mmeDBIfData)
{
    CHBTrace trace(&traceRequest);
    trace.info("MmeDB >> response BackupDB(%s)", mmeDBIfData->m_0->doResponseBackup());
    doResponseBackup(mmeDBIfData);
}

void CGMmeDBIf::responseResetToFactory(CGMmeDBIfData *mmeDBIfData)
{
    CHBTrace trace(&traceRequest);
    trace.info("MmeDB >> response ResetToFactory(%s)", mmeDBIfData->m_0->doResponseResetToFactory());
    doResponseResetToFactory(mmeDBIfData);
}

void CGMmeDBIf::setDatabaseState(CGMmeDBIfData *mmeDBIfData)
{
    CHBTrace trace(&traceRequest);
    trace.info("MmeDB >> setCurrentDB(%s)", mmeDBIfData->m_0->doSetDatabaseState());
    doSetDatabaseState(mmeDBIfData);
}
