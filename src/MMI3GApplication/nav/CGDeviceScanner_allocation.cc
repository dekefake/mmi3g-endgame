/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09854d88 .LC1=0x09854da4 */
#include "CHBTrace.h"

extern const CHBTraceInfo traceRequestAllocationTable __asm__("d_09d0fdb8");

class CHBNetServiceWrapper {
public:
    void getAllocationTable(const unsigned char &start, const unsigned char &length) __asm__("FUN_08ddeb78");
};

class CGDeviceScanner {
public:
    void requestAllocationTable() __asm__("FUN_08ddbbec");

private:
    int m_0[18];
    int m_isRequested;
    int m_76[4];
    CHBNetServiceWrapper *m_netService;
    int m_96[32];
    unsigned char m_boundary;
};

void CGDeviceScanner::requestAllocationTable()
{
    CHBTrace trace(&traceRequestAllocationTable);
    unsigned char start = 0;
    unsigned char length = m_boundary * 4;
    m_isRequested = 0;
    if (length != 0) {
        trace.info("DS::requestAllocationTable");
        m_netService->getAllocationTable(start, length);
        m_isRequested = 1;
    } else {
        trace.error("DS::requestAllocationTable - Skip allocation table request due to invalid boundary (boundary=%02X)", m_boundary);
    }
}
