/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN23CGeneralDeviceMethod120D1Ev=0x0843e9c0 _ZN23CGeneralDeviceMethod120D0Ev=0x0843ea1c _ZTV23CGeneralDeviceMethod120=0x0951a698 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN23CGeneralDeviceMethod1205resetEv=0x0843ea80 _ZN23CGeneralDeviceMethod12010initParamsEP16CHBMethodSession=0x0843eb44 _ZN23CGeneralDeviceMethod125D1Ev=0x0843ed88 _ZN23CGeneralDeviceMethod125D0Ev=0x0843ee20 _ZTV23CGeneralDeviceMethod125=0x0951a72c _ZN23CGeneralDeviceMethod1255resetEv=0x0843eec0 _ZN23CGeneralDeviceMethod12510initParamsEP16CHBMethodSession=0x0843efc0 _ZN25CGeneralDeviceProperty123D1Ev=0x0843f188 _ZN25CGeneralDeviceProperty123D0Ev=0x0843f1f8 _ZTV25CGeneralDeviceProperty123=0x0951a7c0 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN25CGeneralDeviceProperty1235resetEv=0x0843f270 */
#include "CGeneralDeviceFunctions.h"

CGeneralDeviceMethod120::~CGeneralDeviceMethod120()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CGeneralDeviceMethod120::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

void CGeneralDeviceMethod120::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CGeneralDeviceMethod125::~CGeneralDeviceMethod125()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CGeneralDeviceMethod125::reset()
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

void CGeneralDeviceMethod125::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CGeneralDeviceProperty123::~CGeneralDeviceProperty123()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CGeneralDeviceProperty123::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}
