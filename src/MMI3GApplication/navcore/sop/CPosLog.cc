/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN7CPosLogC1Ev=0x08f33f6c _ZTV7CPosLog=0x099245cc _ZN14CCdmTraceEntryC2Ei=0x08e94ad8 _ZN13CPosLogValuesC1Ei=0x0938789c */
#include "cdmTraceRecord.h"

class CPosLogValues {
public:
    CPosLogValues(int count);

private:
    int m_0;
};

class CPosLog : public CCdmTraceEntry {
public:
    CPosLog();
    virtual ~CPosLog();

private:
    int m_32;
    CPosLogValues m_values;
};

CPosLog::CPosLog()
    : CCdmTraceEntry(21), m_32(0), m_values(10)
{
}
