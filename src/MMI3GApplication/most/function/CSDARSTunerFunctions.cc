/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN22CSDARSTunerProperty215D1Ev=0x092084b0 _ZN22CSDARSTunerProperty215D0Ev=0x09208500 _ZTV22CSDARSTunerProperty215=0x099e163c _ZN20CHBLogFuncPropSingleD2Ev=0x08186f34 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN22CSDARSTunerProperty2155resetEv=0x09208558 _ZN18CSDARSTunerText216D1Ev=0x09208674 _ZN18CSDARSTunerText216D0Ev=0x092086c4 _ZTV18CSDARSTunerText216=0x099e16ac _ZN13CHBParaStringD1Ev=0x08c57098 _ZN18CSDARSTunerText2165resetEv=0x0920871c _ZN20CSDARSTunerRecordf12D1Ev=0x09208ba0 _ZN20CSDARSTunerRecordf12D0Ev=0x09208c30 _ZTV20CSDARSTunerRecordf12=0x099e1874 _ZN20CHBLogFuncPropRecordD2Ev=0x08186f80 _ZN20CSDARSTunerRecordf125resetEv=0x09208cc8 _ZN20CSDARSTunerRecordf15D1Ev=0x09208f94 _ZN20CSDARSTunerRecordf15D0Ev=0x09209034 _ZTV20CSDARSTunerRecordf15=0x099e18e4 _ZN20CSDARSTunerRecordf155resetEv=0x092090dc _ZN18CSDARSTunerTextf20D1Ev=0x09209244 _ZN18CSDARSTunerTextf20D0Ev=0x09209294 _ZTV18CSDARSTunerTextf20=0x099e1954 _ZN18CSDARSTunerTextf205resetEv=0x092092ec _ZN20CSDARSTunerRecordf51D1Ev=0x092097f8 _ZN20CSDARSTunerRecordf51D0Ev=0x09209890 _ZTV20CSDARSTunerRecordf51=0x099e1a58 _ZN20CSDARSTunerRecordf515resetEv=0x09209930 _ZN20CSDARSTunerMethodfa0D1Ev=0x09209af0 _ZN20CSDARSTunerMethodfa0D0Ev=0x09209b60 _ZTV20CSDARSTunerMethodfa0=0x099e1ac8 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN20CSDARSTunerMethodfa05resetEv=0x09209bd8 _ZN20CSDARSTunerMethodfa010initParamsEP16CHBMethodSession=0x09209cb0 _ZN22CSDARSTunerPropertyfa1D1Ev=0x09209df8 _ZN22CSDARSTunerPropertyfa1D0Ev=0x09209e54 _ZTV22CSDARSTunerPropertyfa1=0x099e1b5c _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN22CSDARSTunerPropertyfa15resetEv=0x09209eb8 _ZN22CSDARSTunerPropertyfa2D1Ev=0x0920a010 _ZN22CSDARSTunerPropertyfa2D0Ev=0x0920a06c _ZTV22CSDARSTunerPropertyfa2=0x099e1bcc _ZN22CSDARSTunerPropertyfa25resetEv=0x0920a0d0 _ZN20CSDARSTunerMethodfa3D1Ev=0x0920a2dc _ZN20CSDARSTunerMethodfa3D0Ev=0x0920a37c _ZTV20CSDARSTunerMethodfa3=0x099e1c3c _ZN20CSDARSTunerMethodfa35resetEv=0x0920a424 _ZN20CSDARSTunerMethodfa310initParamsEP16CHBMethodSession=0x0920a524 */
#include "CSDARSTunerFunctions.h"

CSDARSTunerProperty215::~CSDARSTunerProperty215()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSDARSTunerProperty215::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CSDARSTunerText216::~CSDARSTunerText216()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSDARSTunerText216::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CSDARSTunerRecordf12::~CSDARSTunerRecordf12()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSDARSTunerRecordf12::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
}

CSDARSTunerRecordf15::~CSDARSTunerRecordf15()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSDARSTunerRecordf15::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_parameter7.initialize();
    m_parameter8.initialize();
}

CSDARSTunerTextf20::~CSDARSTunerTextf20()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSDARSTunerTextf20::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CSDARSTunerRecordf51::~CSDARSTunerRecordf51()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSDARSTunerRecordf51::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_parameter7.initialize();
    m_parameter8.initialize();
}

CSDARSTunerMethodfa0::~CSDARSTunerMethodfa0()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSDARSTunerMethodfa0::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

void CSDARSTunerMethodfa0::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CSDARSTunerPropertyfa1::~CSDARSTunerPropertyfa1()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSDARSTunerPropertyfa1::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CSDARSTunerPropertyfa2::~CSDARSTunerPropertyfa2()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSDARSTunerPropertyfa2::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CSDARSTunerMethodfa3::~CSDARSTunerMethodfa3()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSDARSTunerMethodfa3::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_parameter7.initialize();
    m_parameter8.initialize();
}

void CSDARSTunerMethodfa3::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}
