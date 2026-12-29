/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN18CWaveFileConfigMapD1Ev=0x08544e38 _ZN12CPConfigBaseD2Ev=0x086efb48 _ZN18CPSoundDeviceEntryD1Ev=0x086efcb8 _ZN8CPConfigD0Ev=0x086efd14 _ZN8CPConfigD1Ev=0x086efd8c _ZTV8CPConfig=0x095d00e4 */
#include "CHBTrace.h"

#pragma interface

class CPConfigBase {
public:
    virtual ~CPConfigBase();

    int m_pad;
};

class CPSoundDeviceEntry {
public:
    ~CPSoundDeviceEntry();
};

class CWaveFileConfigMap {
public:
    ~CWaveFileConfigMap();
};

class CPConfig : public CPConfigBase {
public:
    virtual ~CPConfig();

    CPSoundDeviceEntry m_soundDeviceEntry;
    int m_pad[12];
    CWaveFileConfigMap m_waveFileConfigMap;
};

extern const CHBTraceInfo traceCWavePlayerConfig __asm__("d_09cf5b24");
extern const char sCPConfigCPConfig[] __asm__("s_095d038c");

CPConfig::~CPConfig()
{
    CHBTrace trace(&traceCWavePlayerConfig);
    trace.info(sCPConfigCPConfig);
}
