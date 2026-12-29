/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN22CCarServicePropertyc0aD1Ev=0x091f5e6c _ZN22CCarServicePropertyc0aD0Ev=0x091f5f10 _ZTV22CCarServicePropertyc0a=0x099df33c _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN22CCarServicePropertyc0a5resetEv=0x091f5fbc _ZN22CCarServicePropertyc1dD1Ev=0x091f6134 _ZN22CCarServicePropertyc1dD0Ev=0x091f6184 _ZTV22CCarServicePropertyc1d=0x099df3ac _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN22CCarServicePropertyc1d5resetEv=0x091f61dc _ZN22CCarServicePropertyc0dD1Ev=0x091f657c _ZN22CCarServicePropertyc0dD0Ev=0x091f65d8 _ZTV22CCarServicePropertyc0d=0x099df48c _ZN22CCarServicePropertyc0d5resetEv=0x091f663c _ZN22CCarServicePropertyc0eD1Ev=0x091f67d4 _ZN22CCarServicePropertyc0eD0Ev=0x091f6844 _ZTV22CCarServicePropertyc0e=0x099df4fc _ZN22CCarServicePropertyc0e5resetEv=0x091f68bc _ZN22CCarServicePropertyc10D1Ev=0x091f6a80 _ZN22CCarServicePropertyc10D0Ev=0x091f6afc _ZTV22CCarServicePropertyc10=0x099df56c _ZN22CCarServicePropertyc105resetEv=0x091f6b80 _ZN22CCarServicePropertyc11D1Ev=0x091f6cd8 _ZN22CCarServicePropertyc11D0Ev=0x091f6d28 _ZTV22CCarServicePropertyc11=0x099df5dc _ZN22CCarServicePropertyc115resetEv=0x091f6d80 _ZN22CCarServicePropertyc12D1Ev=0x091f6fd8 _ZN22CCarServicePropertyc12D0Ev=0x091f70c0 _ZTV22CCarServicePropertyc12=0x099df64c _ZN11CHBParaBoolD1Ev=0x0809e644 _ZN22CCarServicePropertyc125resetEv=0x091f71b0 _ZN22CCarServicePropertyc33D1Ev=0x091f7364 _ZN22CCarServicePropertyc33D0Ev=0x091f73b4 _ZTV22CCarServicePropertyc33=0x099df6bc _ZN22CCarServicePropertyc335resetEv=0x091f740c _ZN22CCarServicePropertyc34D1Ev=0x091f7530 _ZN22CCarServicePropertyc34D0Ev=0x091f7580 _ZTV22CCarServicePropertyc34=0x099df72c _ZN22CCarServicePropertyc345resetEv=0x091f75d8 _ZN22CCarServicePropertyc37D1Ev=0x091f7720 _ZN22CCarServicePropertyc37D0Ev=0x091f777c _ZTV22CCarServicePropertyc37=0x099df79c _ZN22CCarServicePropertyc375resetEv=0x091f77e0 */
#include "CCarServiceFunctions.h"

CCarServicePropertyc0a::~CCarServicePropertyc0a()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CCarServicePropertyc0a::reset()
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
    m_parameter9.initialize();
}

CCarServicePropertyc1d::~CCarServicePropertyc1d()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CCarServicePropertyc1d::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CCarServicePropertyc0d::~CCarServicePropertyc0d()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CCarServicePropertyc0d::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CCarServicePropertyc0e::~CCarServicePropertyc0e()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CCarServicePropertyc0e::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

CCarServicePropertyc10::~CCarServicePropertyc10()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CCarServicePropertyc10::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

CCarServicePropertyc11::~CCarServicePropertyc11()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CCarServicePropertyc11::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CCarServicePropertyc12::~CCarServicePropertyc12()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CCarServicePropertyc12::reset()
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
    m_parameter9.initialize();
    m_parameter10.initialize();
    m_parameter11.initialize();
    m_parameter12.initialize();
    m_parameter13.initialize();
    m_parameter14.initialize();
    m_parameter15.initialize();
}

CCarServicePropertyc33::~CCarServicePropertyc33()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CCarServicePropertyc33::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CCarServicePropertyc34::~CCarServicePropertyc34()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CCarServicePropertyc34::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CCarServicePropertyc37::~CCarServicePropertyc37()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CCarServicePropertyc37::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}
