/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN19CHBThreadLoadResultD1Ev=0x08084198 _ZN13CHBThreadListD1Ev=0x08082274 _ZN15CCpuMonitorBaseD2Ev=0x080812ec _ZN13CHBCpuMonitorD1Ev=0x080842e4 */
#include "CHBString.h"

class CCpuMonitorBase {
public:
    ~CCpuMonitorBase();

    int m_0[10];
};

class CHBThreadList {
public:
    ~CHBThreadList();

    int m_0;
};

class CHBCpuMonitor : public CCpuMonitorBase {
public:
    ~CHBCpuMonitor();

    CHBThreadList m_40;
};

class CHBThreadLoadResult {
public:
    ~CHBThreadLoadResult();

    int m_0[3];
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
};

CHBThreadLoadResult::~CHBThreadLoadResult()
{
}

CHBCpuMonitor::~CHBCpuMonitor()
{
}
