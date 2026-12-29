/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN28CHBLogFuncMethodUnclassifiedC2EP16CHBLogFuncConfig=0x08c64c20 _ZTV23CGeneralDeviceMethod125=0x0951a72c _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZN23CGeneralDeviceMethod125C1Ev=0x0843ebc8 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV25CGeneralDeviceProperty123=0x0951a7c0 _ZN25CGeneralDeviceProperty123C1Ev=0x0843f02c */
#include "CGeneralDeviceFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo method125Parameter5Range __asm__("d_09cdc278");
extern const CHBParaNumberInfo property123Parameter1Range __asm__("d_09cdc268");
extern const CHBParaNumberInfo property123Parameter3Range __asm__("d_09cdc258");

CGeneralDeviceMethod125::CGeneralDeviceMethod125()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4((unsigned char)0, uint8Info)
    , m_parameter5((unsigned char)0, method125Parameter5Range)
    , m_parameter6((unsigned char)0, uint8Info)
    , m_parameter7((unsigned short)0, uint16Info)
    , m_parameter8((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x125;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(2);
    m_resultParams.append(&m_parameter1);
    m_resultParams.append(&m_parameter2);
    m_startParams.reserve(0);
    m_startResultParams.reserve(8);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter2);
    m_startResultParams.append(&m_parameter3);
    m_startResultParams.append(&m_parameter4);
    m_startResultParams.append(&m_parameter5);
    m_startResultParams.append(&m_parameter6);
    m_startResultParams.append(&m_parameter7);
    m_startResultParams.append(&m_parameter8);
    m_abortParams.reserve(0);
    m_resultMask.resize(2, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(8, 0);
    m_abortMask.resize(0, 0);
}

CGeneralDeviceProperty123::CGeneralDeviceProperty123()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, property123Parameter1Range)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, property123Parameter3Range)
    , m_parameter4((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x123;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(4);
    m_statusParams.append(&m_parameter4);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getParams.append(&m_parameter4);
    m_getMask.resize(4, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}
