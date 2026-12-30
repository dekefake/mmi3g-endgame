/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09715904 */
#include "CHBString.h"
#include "CHBTrace.h"

class CGAMFMTunerConfig;
class CGAMFMTunerConfigMember;
class CPersistenceBroker;
class CTVTunerPresCtrl;

class CGAMFMTunerConfigMember {
public:
    const int *doFindHDTunerSupport(int) __asm__("FUN_0834c098");
    int doFindHDTunerSupport2() __asm__("FUN_0834c1e8");
};

class CGAMFMTunerConfig {
public:
    const int *findHDTunerSupport(const CHBString &blockName) __asm__("FUN_0834c240");

    int m_0[70];
    CGAMFMTunerConfigMember m_280;
};

class CTVTunerPresCtrl {
public:
    void createDisplayables() __asm__("FUN_089b1cdc");

    int m_0[221];
    CPersistenceBroker *m_884;
};

class CPersistenceBroker {
public:
    void readData(int nameSpace, long long key) __asm__("FUN_08719718");
};

extern int s_aMFMTunerConfigValue[] __asm__("d_09cd8e50");
extern CHBTraceInfo traceTVTunerPresCtrlPersistence3 __asm__("d_09d08508");

const int *CGAMFMTunerConfig::findHDTunerSupport(const CHBString &blockName)
{
    int value = m_280.doFindHDTunerSupport2();
    if (value == -1)
        return s_aMFMTunerConfigValue;
    return m_280.doFindHDTunerSupport(value);
}

void CTVTunerPresCtrl::createDisplayables()
{
    CHBTrace trace(&traceTVTunerPresCtrlPersistence3);
    trace.info("CTVTunerPresCtrl: loadServiceList()");
    m_884->readData(0, 132018);
}
