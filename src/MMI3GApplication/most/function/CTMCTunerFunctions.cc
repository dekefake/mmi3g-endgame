/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN20CTMCTunerProperty100D1Ev=0x081b8760 _ZN20CTMCTunerProperty100D0Ev=0x081b87d0 _ZTV20CTMCTunerProperty100=0x0940ae3c _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN20CTMCTunerProperty1005resetEv=0x081b8848 _ZN20CTMCTunerProperty202D1Ev=0x081b8968 _ZN20CTMCTunerProperty202D0Ev=0x081b89b8 _ZTV20CTMCTunerProperty202=0x0940aeac _ZN20CHBLogFuncPropSingleD2Ev=0x08186f34 _ZN11CHBParaBoolD1Ev=0x0809e644 _ZN20CTMCTunerProperty2025resetEv=0x081b8a10 _ZN20CTMCTunerProperty205D1Ev=0x081b8b34 _ZN20CTMCTunerProperty205D0Ev=0x081b8b84 _ZTV20CTMCTunerProperty205=0x0940b004 _ZN20CTMCTunerProperty2055resetEv=0x081b8bdc _ZN20CTMCTunerProperty206D1Ev=0x081b8cd0 _ZN20CTMCTunerProperty206D0Ev=0x081b8d20 _ZTV20CTMCTunerProperty206=0x0940b074 _ZN20CTMCTunerProperty2065resetEv=0x081b8d78 _ZN20CTMCTunerPropertyc18D1Ev=0x081b8eac _ZN20CTMCTunerPropertyc18D0Ev=0x081b8efc _ZTV20CTMCTunerPropertyc18=0x0940b0e4 _ZN20CTMCTunerPropertyc185resetEv=0x081b8f54 */
#include "CTMCTunerFunctions.h"

CTMCTunerProperty100::~CTMCTunerProperty100()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CTMCTunerProperty100::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

CTMCTunerProperty202::~CTMCTunerProperty202()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CTMCTunerProperty202::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CTMCTunerProperty205::~CTMCTunerProperty205()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CTMCTunerProperty205::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CTMCTunerProperty206::~CTMCTunerProperty206()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CTMCTunerProperty206::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CTMCTunerPropertyc18::~CTMCTunerPropertyc18()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CTMCTunerPropertyc18::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}
