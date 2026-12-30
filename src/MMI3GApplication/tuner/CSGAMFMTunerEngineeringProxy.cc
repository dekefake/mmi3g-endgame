/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZTV28CSGAMFMTunerEngineeringProxy=0x09951a48 _ZN28CSGAMFMTunerEngineeringProxyC1EPKcRK10CHBChannel=0x08fae724 _ZN27CAMFMTunerEngineeringStatusC1Ev=0x08f6c864 _ZN18CAMFMTunerSwitchesC1ERKh=0x08f6c8f4 _ZN19CSPHPersistenceDataC1Ev=0x0835cd10 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBMemoryStream.h"
#include "CHBProxyBase.h"

class CAMFMTunerEngineeringStatus {
public:
    CAMFMTunerEngineeringStatus();

private:
    int m_0[8];
};

class CAMFMTunerSwitches {
public:
    CAMFMTunerSwitches(const unsigned char &value);

private:
    char m_0[11];
};

class CSPHPersistenceData {
public:
    CSPHPersistenceData();

private:
    int m_0[4];
};

const CHBProxyInfo *engineeringRequestMap() __asm__("FUN_08fae5ac");

class CSGAMFMTunerEngineeringProxy : public CHBProxyBase {
public:
    CSGAMFMTunerEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual void onMessage();

private:
    CAMFMTunerEngineeringStatus m_status;
    int m_mode;
    int m_attributeStates[2];
    int m_requestStates[14];
    char m_tuner;
    int m_frequency;
    char m_device;
    char m_antenna;
    char m_band;
    int m_value212;
    int m_value216;
    char m_register220;
    int m_value224;
    char m_value228;
    CAMFMTunerSwitches m_switches;
    int m_value240;
    CSPHPersistenceData m_data;
    CHBMemoryStream m_stream;
};

CSGAMFMTunerEngineeringProxy::CSGAMFMTunerEngineeringProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 37, engineeringRequestMap(), m_attributeStates, m_requestStates), m_switches(0xff)
{
}

CSGAMFMTunerEngineeringProxy *createCSGAMFMTunerEngineeringProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08fae7c4");
CSGAMFMTunerEngineeringProxy *createCSGAMFMTunerEngineeringProxy(const char *key, const CHBChannel &channel)
{
    return new CSGAMFMTunerEngineeringProxy(key, channel);
}
