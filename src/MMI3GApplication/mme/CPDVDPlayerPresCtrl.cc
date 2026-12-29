/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CPDVDFolderCache {
public:
    void setActive(const int &) __asm__("FUN_087c2ccc");
};

class CPDVDPlayerPresCtrl {
public:
    void onEnabled() __asm__("FUN_0878fa2c");
    static void requestReadBufferFailed() __asm__("FUN_08790d14");

    int m_pad[23];
    CPDVDFolderCache m_dvdFolderCache;
};

class CPDVDPlayerPresCtrlData {
public:
    int m_pad[23];
    CPDVDFolderCache m_dvdFolderCache;
};

extern const CHBTraceInfo traceOnEnabled __asm__("d_09cf8bc8");
extern const CHBTraceInfo traceRequestReadBufferFailed __asm__("d_09cf8bd4");
extern const char sCouldNotReadSellingCountry[] __asm__("s_095f77f4");

void setActive(CPDVDPlayerPresCtrlData *dvdPlayerPresCtrlData) __asm__("FUN_0878fa74");

void CPDVDPlayerPresCtrl::onEnabled()
{
    CHBTrace trace(&traceOnEnabled);
    int value = 1;
    m_dvdFolderCache.setActive(value);
}

void setActive(CPDVDPlayerPresCtrlData *dvdPlayerPresCtrlData)
{
    int value = 0;
    dvdPlayerPresCtrlData->m_dvdFolderCache.setActive(value);
}

void CPDVDPlayerPresCtrl::requestReadBufferFailed()
{
    CHBTrace trace(&traceRequestReadBufferFailed);
    trace.warning(sCouldNotReadSellingCountry);
}
