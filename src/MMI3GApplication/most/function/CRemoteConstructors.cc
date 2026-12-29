/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV18CRemoteProperty200=0x099e2b9c _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZN18CRemoteProperty200C1Ev=0x09211dfc _ZN13CHBParaStreamC1Ej=0x0809b8c0 _ZTV18CRemoteProperty401=0x099e2dc8 _ZN18CRemoteProperty401C1Ev=0x09212724 _ZTV18CRemoteProperty423=0x099e2e38 _ZN18CRemoteProperty423C1Ev=0x09212934 _ZTV18CRemoteProperty460=0x099e2ea8 _ZN10CHBParaTagC1EaRK17CHBParaNumberInfo=0x0809c8cc _ZN18CRemoteProperty460C1Ev=0x09212b04 _ZTV18CRemoteProperty461=0x099e2f18 _ZN18CRemoteProperty461C1Ev=0x09212ce0 _ZN28CHBLogFuncMethodUnclassifiedC2EP16CHBLogFuncConfig=0x08c64c20 _ZTV18CRemoteProperty462=0x099e2f88 _ZN10CHBParaTagC1EjRK17CHBParaNumberInfo=0x0809cf20 _ZN18CRemoteProperty462C1Ev=0x09212f4c _ZTV18CRemoteProperty463=0x099e301c _ZN18CRemoteProperty463C1Ev=0x092132c4 _ZTV18CRemoteProperty465=0x099e3120 _ZN18CRemoteProperty465C1Ev=0x092136c0 _ZTV18CRemoteProperty466=0x099e3190 _ZN18CRemoteProperty466C1Ev=0x09213894 _ZTV18CRemoteProperty4E0=0x099e3200 _ZN18CRemoteProperty4E0C1Ev=0x09213ab0 _ZTV18CRemotePropertyCFF=0x099e32e0 _ZN18CRemotePropertyCFFC1Ev=0x09213fb0 _ZTV18CRemotePropertyE00=0x099e3350 _ZN18CRemotePropertyE00C1Ev=0x09214204 _ZTV18CRemotePropertyF20=0x099e33c0 _ZN18CRemotePropertyF20C1Ev=0x092144b8 _ZTV18CRemotePropertyF21=0x099e3430 _ZN18CRemotePropertyF21C1Ev=0x09214694 _ZTV18CRemotePropertyF22=0x099e34a0 _ZN18CRemotePropertyF22C1Ev=0x09214868 _ZTV18CRemotePropertyF23=0x099e3510 _ZN18CRemotePropertyF23C1Ev=0x09214a3c _ZTV18CRemotePropertyF24=0x099e3580 _ZN18CRemotePropertyF24C1Ev=0x09214c10 _ZTV18CRemotePropertyF25=0x099e35f0 _ZN18CRemotePropertyF25C1Ev=0x09214de4 _ZTV18CRemotePropertyF26=0x099e3660 _ZN18CRemotePropertyF26C1Ev=0x09214fb8 _ZTV18CRemotePropertyF27=0x099e36d0 _ZN18CRemotePropertyF27C1Ev=0x0921518c _ZTV18CRemotePropertyF28=0x099e3740 _ZN18CRemotePropertyF28C1Ev=0x09215360 _ZTV18CRemotePropertyF29=0x099e37b0 _ZN18CRemotePropertyF29C1Ev=0x09215534 _ZTV18CRemotePropertyF30=0x099e3820 _ZN18CRemotePropertyF30C1Ev=0x09215708 _ZTV18CRemotePropertyF31=0x099e3890 _ZN18CRemotePropertyF31C1Ev=0x092158e4 _ZTV18CRemotePropertyF32=0x099e3900 _ZN18CRemotePropertyF32C1Ev=0x09215ab0 _ZTV18CRemotePropertyF33=0x099e3970 _ZN18CRemotePropertyF33C1Ev=0x09215c7c _ZTV18CRemotePropertyF34=0x099e39e0 _ZN18CRemotePropertyF34C1Ev=0x09215f30 _ZTV18CRemotePropertyF50=0x099e3a50 _ZN18CRemotePropertyF50C1Ev=0x092161e4 */
#include "CRemoteConstructors.h"
#include "CRemoteFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo property200Parameter1Range __asm__("d_09d83494");
extern const CHBParaNumberInfo property200Parameter2Range __asm__("d_09d83484");
extern const CHBParaNumberInfo property461Parameter1Range __asm__("d_09d83464");
extern const CHBParaNumberInfo property461Parameter2Range __asm__("d_09d83454");
extern const CHBParaNumberInfo property462Parameter2Range __asm__("d_09d83444");
extern const CHBParaNumberInfo property462Parameter4Range __asm__("d_09d83434");
extern const CHBParaNumberInfo property465ParameterRange __asm__("d_09d83424");
extern const CHBParaNumberInfo property466Parameter1Range __asm__("d_09d83414");
extern const CHBParaNumberInfo property466Parameter2Range __asm__("d_09d83404");
extern const CHBParaNumberInfo propertyF20ParameterRange __asm__("d_09d833f4");
extern const CHBParaNumberInfo propertyF30ParameterRange __asm__("d_09d833e4");
extern const CHBParaNumberInfo propertyF50ParameterRange __asm__("d_09d833d4");

CRemoteProperty200::CRemoteProperty200()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned short)1, property200Parameter1Range)
    , m_parameter2((unsigned char)0, property200Parameter2Range)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x200;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(2);
    m_getParams.append(&m_parameter1);
    m_getParams.append(&m_parameter2);
    m_getMask.resize(3, 0);
    m_setMask.resize(2, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemoteProperty401::CRemoteProperty401()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1(80)
    , m_parameter2(80)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x401;
    m_flags = SUPPORTS_SET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(1);
    m_setParams.append(&m_parameter1);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemoteProperty423::CRemoteProperty423()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter(256)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x423;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemoteProperty460::CRemoteProperty460()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((signed char)-128, int8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x460;
    m_flags = SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(1);
    m_setGetParams.append(&m_parameter);
    m_getParams.reserve(0);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemoteProperty461::CRemoteProperty461()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, property461Parameter1Range)
    , m_parameter2((unsigned char)0, property461Parameter2Range)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x461;
    m_flags = SUPPORTS_GET | SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(0);
    m_setGetParams.reserve(3);
    m_setGetParams.append(&m_parameter1);
    m_setGetParams.append(&m_parameter2);
    m_setGetParams.append(&m_parameter3);
    m_getParams.reserve(1);
    m_getMask.resize(3, 0);
    m_setMask.resize(4, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemoteProperty462::CRemoteProperty462()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, property462Parameter2Range)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4((unsigned char)0, property462Parameter4Range)
    , m_parameter5(0u, uint32Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x462;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_START | SUPPORTS_ERROR;
    m_resultParams.reserve(0);
    m_startParams.reserve(5);
    m_startParams.append(&m_parameter1);
    m_startParams.append(&m_parameter2);
    m_startParams.append(&m_parameter3);
    m_startParams.append(&m_parameter4);
    m_startParams.append(&m_parameter5);
    m_startResultParams.reserve(0);
    m_abortParams.reserve(0);
    m_resultMask.resize(0, 0);
    m_startMask.resize(5, 0);
    m_startMask.resize(0, 0);
    m_abortMask.resize(0, 0);
}

CRemoteProperty463::CRemoteProperty463()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x463;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(1);
    m_setParams.append(&m_parameter);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(2, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemoteProperty465::CRemoteProperty465()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, property465ParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x465;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemoteProperty466::CRemoteProperty466()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, property466Parameter1Range)
    , m_parameter2((unsigned char)0, property466Parameter2Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x466;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(2, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemoteProperty4E0::CRemoteProperty4E0()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2(80)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x4e0;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(2);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getParams.append(&m_parameter1);
    m_getMask.resize(2, 0);
    m_setMask.resize(3, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemotePropertyCFF::CRemotePropertyCFF()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xcff;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(3, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemotePropertyE00::CRemotePropertyE00()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xe00;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(3, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemotePropertyF20::CRemotePropertyF20()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, propertyF20ParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf20;
    m_flags = SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(1);
    m_setGetParams.append(&m_parameter);
    m_getParams.reserve(0);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemotePropertyF21::CRemotePropertyF21()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf21;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemotePropertyF22::CRemotePropertyF22()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((signed char)-128, int8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf22;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemotePropertyF23::CRemotePropertyF23()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((signed char)-128, int8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf23;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemotePropertyF24::CRemotePropertyF24()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((signed char)-128, int8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf24;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemotePropertyF25::CRemotePropertyF25()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((signed char)-128, int8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf25;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemotePropertyF26::CRemotePropertyF26()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf26;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemotePropertyF27::CRemotePropertyF27()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf27;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemotePropertyF28::CRemotePropertyF28()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf28;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemotePropertyF29::CRemotePropertyF29()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf29;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemotePropertyF30::CRemotePropertyF30()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, propertyF30ParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf30;
    m_flags = SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(1);
    m_setGetParams.append(&m_parameter);
    m_getParams.reserve(0);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemotePropertyF31::CRemotePropertyF31()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter(10)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf31;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemotePropertyF32::CRemotePropertyF32()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter(20)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf32;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemotePropertyF33::CRemotePropertyF33()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf33;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(3, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemotePropertyF34::CRemotePropertyF34()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf34;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(3, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CRemotePropertyF50::CRemotePropertyF50()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, propertyF50ParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf50;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(1);
    m_setParams.append(&m_parameter);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(2, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}
