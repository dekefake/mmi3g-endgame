/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN20CSDARSTmcProperty215D1Ev=0x081f8d08 _ZN20CSDARSTmcProperty215D0Ev=0x081f8d58 _ZTV20CSDARSTmcProperty215=0x094187bc _ZN20CHBLogFuncPropSingleD2Ev=0x08186f34 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN20CSDARSTmcProperty2155resetEv=0x081f8db0 _ZN18CSDARSTmcMethod802D1Ev=0x081f8f4c _ZN18CSDARSTmcMethod802D0Ev=0x081f8fc8 _ZTV18CSDARSTmcMethod802=0x0941882c _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN18CSDARSTmcMethod8025resetEv=0x081f904c _ZN18CSDARSTmcMethod881D1Ev=0x081f94f0 _ZN18CSDARSTmcMethod881D0Ev=0x081f9568 _ZTV18CSDARSTmcMethod881=0x094188c0 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN18CSDARSTmcMethod8815resetEv=0x081f95e8 _ZN20CSDARSTmcProperty882D1Ev=0x081f99d4 _ZN20CSDARSTmcProperty882D0Ev=0x081f9a38 _ZTV20CSDARSTmcProperty882=0x09418954 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN11CHBParaBoolD1Ev=0x0809e644 _ZN20CSDARSTmcProperty8825resetEv=0x081f9aa4 _ZN18CSDARSTmcMethod883D1Ev=0x081f9bfc _ZN18CSDARSTmcMethod883D0Ev=0x081f9c74 _ZTV18CSDARSTmcMethod883=0x094189c4 _ZN18CSDARSTmcMethod8835resetEv=0x081f9cf4 _ZN20CSDARSTmcSequenceF51D1Ev=0x081fa490 _ZN20CSDARSTmcSequenceF51D0Ev=0x081fa520 _ZTV20CSDARSTmcSequenceF51=0x09418ac8 _ZN20CHBLogFuncPropRecordD2Ev=0x08186f80 _ZN20CSDARSTmcSequenceF515resetEv=0x081fa5b8 _ZN18CSDARSTmcMethodfa0D1Ev=0x081fa750 _ZN18CSDARSTmcMethodfa0D0Ev=0x081fa7ac _ZTV18CSDARSTmcMethodfa0=0x09418b38 _ZN18CSDARSTmcMethodfa05resetEv=0x081fa810 _ZN18CSDARSTmcMethodfa010initParamsEP16CHBMethodSession=0x081fa8d4 _ZN20CSDARSTmcPropertyeeeD1Ev=0x081fa980 _ZN20CSDARSTmcPropertyeeeD0Ev=0x081fa9c0 _ZTV20CSDARSTmcPropertyeee=0x09418bcc _ZN34CHBLogFuncPropDynamicArrayOfRecordD2Ev=0x08c5f3f4 */
#include "CSDARSTmcFunctions.h"

CSDARSTmcProperty215::~CSDARSTmcProperty215()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSDARSTmcProperty215::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CSDARSTmcMethod802::~CSDARSTmcMethod802()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSDARSTmcMethod802::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

CSDARSTmcMethod881::~CSDARSTmcMethod881()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSDARSTmcMethod881::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

CSDARSTmcProperty882::~CSDARSTmcProperty882()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSDARSTmcProperty882::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CSDARSTmcMethod883::~CSDARSTmcMethod883()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSDARSTmcMethod883::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

CSDARSTmcSequenceF51::~CSDARSTmcSequenceF51()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSDARSTmcSequenceF51::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_parameter7.initialize();
}

CSDARSTmcMethodfa0::~CSDARSTmcMethodfa0()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSDARSTmcMethodfa0::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

void CSDARSTmcMethodfa0::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CSDARSTmcPropertyeee::~CSDARSTmcPropertyeee()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}
