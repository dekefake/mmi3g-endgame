/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN18CAvSourceMethod103D1Ev=0x0904f0b0 _ZN18CAvSourceMethod103D0Ev=0x0904f10c _ZTV18CAvSourceMethod103=0x09985954 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN18CAvSourceMethod1035resetEv=0x0904f170 _ZN18CAvSourceMethod10310initParamsEP16CHBMethodSession=0x0904f234 _ZN20CAvSourceProperty116D1Ev=0x0904f370 _ZN20CAvSourceProperty116D0Ev=0x0904f3cc _ZTV20CAvSourceProperty116=0x09985a58 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN20CAvSourceProperty1165resetEv=0x0904f430 _ZN20CAvSourceProperty200D1Ev=0x0904f61c _ZN20CAvSourceProperty200D0Ev=0x0904f6a0 _ZTV20CAvSourceProperty200=0x09985ac8 _ZN20CAvSourceProperty2005resetEv=0x0904f72c _ZN20CAvSourceProperty202D1Ev=0x0904fb2c _ZN20CAvSourceProperty202D0Ev=0x0904fba8 _ZTV20CAvSourceProperty202=0x09985ba8 _ZN20CAvSourceProperty2025resetEv=0x0904fc2c */
#include "CAvSourceFunctions.h"

CAvSourceMethod103::~CAvSourceMethod103()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAvSourceMethod103::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

void CAvSourceMethod103::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CAvSourceProperty116::~CAvSourceProperty116()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAvSourceProperty116::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CAvSourceProperty200::~CAvSourceProperty200()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAvSourceProperty200::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
}

CAvSourceProperty202::~CAvSourceProperty202()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAvSourceProperty202::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}
