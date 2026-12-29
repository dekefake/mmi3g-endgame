/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN23CDataDisplayProperty300D1Ev=0x09201d2c _ZN23CDataDisplayProperty300D0Ev=0x09201d9c _ZTV23CDataDisplayProperty300=0x099e06e0 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN23CDataDisplayProperty3005resetEv=0x09201e14 _ZN23CDataDisplayProperty302D1Ev=0x0920207c _ZN23CDataDisplayProperty302D0Ev=0x0920213c _ZTV23CDataDisplayProperty302=0x099e0750 _ZN13CHBParaStringD1Ev=0x08c57098 _ZN23CDataDisplayProperty3025resetEv=0x09202204 _ZN23CDataDisplayProperty336D1Ev=0x09202858 _ZN23CDataDisplayProperty336D0Ev=0x092028a8 _ZTV23CDataDisplayProperty336=0x099e08a0 _ZN23CDataDisplayProperty3365resetEv=0x09202900 _ZN23CDataDisplayProperty3dcD1Ev=0x09202a4c _ZN23CDataDisplayProperty3dcD0Ev=0x09202ab0 _ZTV23CDataDisplayProperty3dc=0x099e0910 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN23CDataDisplayProperty3dc5resetEv=0x09202b1c _ZN23CDataDisplayProperty3deD1Ev=0x09202c58 _ZN23CDataDisplayProperty3deD0Ev=0x09202ca8 _ZTV23CDataDisplayProperty3de=0x099e0980 _ZN23CDataDisplayProperty3de5resetEv=0x09202d00 _ZN23CDataDisplayProperty3daD1Ev=0x09202e00 _ZN23CDataDisplayProperty3daD0Ev=0x09202e40 _ZTV23CDataDisplayProperty3da=0x099e09f0 _ZN23CDataDisplayProperty3da5resetEv=0x09202e88 _ZN23CDataDisplayProperty3e0D1Ev=0x09203014 _ZN23CDataDisplayProperty3e0D0Ev=0x09203094 _ZTV23CDataDisplayProperty3e0=0x099e0a60 _ZN11CHBParaBoolD1Ev=0x0809e644 _ZN23CDataDisplayProperty3e05resetEv=0x0920311c _ZN23CDataDisplayProperty3e2D1Ev=0x0920326c _ZN23CDataDisplayProperty3e2D0Ev=0x092032bc _ZTV23CDataDisplayProperty3e2=0x099e0ad0 _ZN23CDataDisplayProperty3e25resetEv=0x09203314 _ZN23CDataDisplayProperty3e4D1Ev=0x09203460 _ZN23CDataDisplayProperty3e4D0Ev=0x092034bc _ZTV23CDataDisplayProperty3e4=0x099e0b40 _ZN23CDataDisplayProperty3e45resetEv=0x09203520 _ZN23CDataDisplayProperty390D1Ev=0x092036b4 _ZN23CDataDisplayProperty390D0Ev=0x09203734 _ZTV23CDataDisplayProperty390=0x099e0bb0 _ZN23CDataDisplayProperty3905resetEv=0x092037bc _ZN23CDataDisplayProperty405D1Ev=0x09203b64 _ZN23CDataDisplayProperty405D0Ev=0x09203bb4 _ZTV23CDataDisplayProperty405=0x099e0c90 _ZN23CDataDisplayProperty4055resetEv=0x09203c0c */
#include "CDataDisplayFunctions.h"

CDataDisplayProperty300::~CDataDisplayProperty300()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CDataDisplayProperty300::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

CDataDisplayProperty302::~CDataDisplayProperty302()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CDataDisplayProperty302::reset()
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
}

CDataDisplayProperty336::~CDataDisplayProperty336()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CDataDisplayProperty336::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CDataDisplayProperty3dc::~CDataDisplayProperty3dc()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CDataDisplayProperty3dc::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CDataDisplayProperty3de::~CDataDisplayProperty3de()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CDataDisplayProperty3de::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CDataDisplayProperty3da::~CDataDisplayProperty3da()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CDataDisplayProperty3da::reset()
{
    CHBLogFuncBase::reset();
}

CDataDisplayProperty3e0::~CDataDisplayProperty3e0()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CDataDisplayProperty3e0::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

CDataDisplayProperty3e2::~CDataDisplayProperty3e2()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CDataDisplayProperty3e2::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CDataDisplayProperty3e4::~CDataDisplayProperty3e4()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CDataDisplayProperty3e4::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CDataDisplayProperty390::~CDataDisplayProperty390()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CDataDisplayProperty390::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

CDataDisplayProperty405::~CDataDisplayProperty405()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CDataDisplayProperty405::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}
