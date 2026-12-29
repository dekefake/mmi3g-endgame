/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV32CInfotainmentRecorderPropertyd00=0x095e194c _ZN13CHBParaStreamC1Ej=0x0809b8c0 _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN32CInfotainmentRecorderPropertyd00C1Ev=0x08751994 _ZTV32CInfotainmentRecorderPropertyd01=0x095e19bc _ZN13CHBParaStringC1ERK9CHBStringjiPFS0_PKciEPFiS2_PcicEc=0x08c57028 _ZN9CHBStringD1Ev=0x08077774 _ZN32CInfotainmentRecorderPropertyd01C1Ev=0x08751bc4 _ZTV32CInfotainmentRecorderPropertyd02=0x095e1a2c _ZN32CInfotainmentRecorderPropertyd02C1Ev=0x08751e84 _ZTV32CInfotainmentRecorderPropertyd03=0x095e1a9c _ZN32CInfotainmentRecorderPropertyd03C1Ev=0x0875214c _ZTV32CInfotainmentRecorderPropertyd06=0x095e1bec _ZN32CInfotainmentRecorderPropertyd06C1Ev=0x08752944 _ZTV32CInfotainmentRecorderPropertyd08=0x095e1ccc _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZN32CInfotainmentRecorderPropertyd08C1Ev=0x08752cec _ZTV32CInfotainmentRecorderPropertyd0a=0x095e1dac _ZN32CInfotainmentRecorderPropertyd0aC1Ev=0x08753208 _ZTV32CInfotainmentRecorderPropertyd0b=0x095e1e1c _ZN11CHBParaBoolC1Ei=0x0809e614 _ZN32CInfotainmentRecorderPropertyd0bC1Ev=0x087533dc _ZTV32CInfotainmentRecorderPropertyd0c=0x095e1e8c _ZN32CInfotainmentRecorderPropertyd0cC1Ev=0x08753708 _ZTV32CInfotainmentRecorderPropertyd0f=0x095e1f6c _ZN32CInfotainmentRecorderPropertyd0fC1Ev=0x08753d74 _ZTV32CInfotainmentRecorderPropertyd0d=0x095e1fdc _ZN32CInfotainmentRecorderPropertyd0dC1Ev=0x087540c4 _ZTV32CInfotainmentRecorderPropertyd10=0x095e204c _ZN32CInfotainmentRecorderPropertyd10C1Ev=0x08754414 _ZTV32CInfotainmentRecorderPropertyd13=0x095e212c _ZN10CHBParaTagC1EjRK17CHBParaNumberInfo=0x0809cf20 _ZN32CInfotainmentRecorderPropertyd13C1Ev=0x087547bc */
#include "CInfotainmentRecorderConstructors.h"
#include "CInfotainmentRecorderFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo propertyd01Parameter2Range __asm__("d_09cf6f18");
extern const CHBParaNumberInfo propertyd01Parameter3Range __asm__("d_09cf6f08");
extern const CHBParaNumberInfo propertyd01Parameter4Range __asm__("d_09cf6ef8");
extern const CHBParaNumberInfo propertyd02Parameter3Range __asm__("d_09cf6ee8");
extern const CHBParaNumberInfo propertyd02Parameter4Range __asm__("d_09cf6ed8");
extern const CHBParaNumberInfo propertyd02Parameter5Range __asm__("d_09cf6ec8");
extern const CHBParaNumberInfo propertyd0aParameterRange __asm__("d_09cf6eb8");
extern const CHBParaNumberInfo propertyd0bParameter5Range __asm__("d_09cf6ea8");
extern const CHBParaNumberInfo propertyd0bParameter6Range __asm__("d_09cf6e98");
extern const CHBParaNumberInfo propertyd0cParameter1Range __asm__("d_09cf6e88");

CInfotainmentRecorderPropertyd00::CInfotainmentRecorderPropertyd00()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1(16)
    , m_parameter2((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xd00;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter1);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getParams.append(&m_parameter2);
    m_getMask.resize(2, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CInfotainmentRecorderPropertyd01::CInfotainmentRecorderPropertyd01()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1(CHBString(), 10, 0, 0, 0, '?')
    , m_parameter2((unsigned char)1, propertyd01Parameter2Range)
    , m_parameter3((unsigned char)1, propertyd01Parameter3Range)
    , m_parameter4((unsigned char)0, propertyd01Parameter4Range)
{
    m_20 = 0;
    m_16 = 1;
    m_notifiable = 0;
    m_functionId = 0xd01;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(4);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(4, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CInfotainmentRecorderPropertyd02::CInfotainmentRecorderPropertyd02()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)1, propertyd02Parameter3Range)
    , m_parameter4((unsigned char)1, propertyd02Parameter4Range)
    , m_parameter5((unsigned char)0, propertyd02Parameter5Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 0;
    m_functionId = 0xd02;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(5);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_statusParams.append(&m_parameter5);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(5, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CInfotainmentRecorderPropertyd03::CInfotainmentRecorderPropertyd03()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 0;
    m_functionId = 0xd03;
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

CInfotainmentRecorderPropertyd06::CInfotainmentRecorderPropertyd06()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xd06;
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

CInfotainmentRecorderPropertyd08::CInfotainmentRecorderPropertyd08()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), mostConfiguration()->timeout(),
            mostConfiguration()->methodTimeout(), mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), mostConfiguration()->timeout7(),
            mostConfiguration()->retries7(), mostConfiguration()->timeout6(), mostConfiguration()->retries6(),
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0, 0, 0))
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2(128)
{
    m_20 = 0;
    m_16 = 1;
    m_notifiable = 0;
    m_functionId = 0xd08;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(2);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setGetParams.reserve(0);
    m_getParams.reserve(2);
    m_getParams.append(&m_parameter1);
    m_getParams.append(&m_parameter2);
    m_getMask.resize(2, 0);
    m_setMask.resize(4, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CInfotainmentRecorderPropertyd0a::CInfotainmentRecorderPropertyd0a()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, propertyd0aParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xd0a;
    m_flags = SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(1, 0);
    m_setMask.resize(0, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CInfotainmentRecorderPropertyd0b::CInfotainmentRecorderPropertyd0b()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3(255)
    , m_parameter4(0)
    , m_parameter5((unsigned short)1, propertyd0bParameter5Range)
    , m_parameter6((unsigned char)0, propertyd0bParameter6Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xd0b;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(4);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter4);
    m_setParams.append(&m_parameter2);
    m_setParams.append(&m_parameter3);
    m_setGetParams.reserve(0);
    m_getParams.reserve(2);
    m_getParams.append(&m_parameter5);
    m_getParams.append(&m_parameter6);
    m_getMask.resize(1, 0);
    m_setMask.resize(6, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CInfotainmentRecorderPropertyd0c::CInfotainmentRecorderPropertyd0c()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, propertyd0cParameter1Range)
    , m_parameter2(0)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4(255)
    , m_parameter5((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xd0c;
    m_flags = SUPPORTS_SET | SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(4);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter5);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(4);
    m_setParams.append(&m_parameter5);
    m_setParams.append(&m_parameter2);
    m_setParams.append(&m_parameter3);
    m_setParams.append(&m_parameter4);
    m_setGetParams.reserve(4);
    m_setGetParams.append(&m_parameter5);
    m_setGetParams.append(&m_parameter2);
    m_setGetParams.append(&m_parameter3);
    m_setGetParams.append(&m_parameter4);
    m_getParams.reserve(0);
    m_getMask.resize(4, 0);
    m_setMask.resize(8, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CInfotainmentRecorderPropertyd0f::CInfotainmentRecorderPropertyd0f()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), mostConfiguration()->timeout(),
            mostConfiguration()->methodTimeout(), mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), mostConfiguration()->timeout7(),
            mostConfiguration()->retries7(), mostConfiguration()->timeout6(), mostConfiguration()->retries6(),
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0, 0, 0))
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2(128)
{
    m_20 = 0;
    m_16 = 1;
    m_notifiable = 0;
    m_functionId = 0xd0f;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(2);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setGetParams.reserve(0);
    m_getParams.reserve(2);
    m_getParams.append(&m_parameter1);
    m_getParams.append(&m_parameter2);
    m_getMask.resize(2, 0);
    m_setMask.resize(4, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CInfotainmentRecorderPropertyd0d::CInfotainmentRecorderPropertyd0d()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), mostConfiguration()->timeout(),
            mostConfiguration()->methodTimeout(), mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), mostConfiguration()->timeout7(),
            mostConfiguration()->retries7(), mostConfiguration()->timeout6(), mostConfiguration()->retries6(),
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0, 0, 0))
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2(128)
{
    m_20 = 0;
    m_16 = 1;
    m_notifiable = 0;
    m_functionId = 0xd0d;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(2);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setGetParams.reserve(0);
    m_getParams.reserve(2);
    m_getParams.append(&m_parameter1);
    m_getParams.append(&m_parameter2);
    m_getMask.resize(2, 0);
    m_setMask.resize(4, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CInfotainmentRecorderPropertyd10::CInfotainmentRecorderPropertyd10()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xd10;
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

CInfotainmentRecorderPropertyd13::CInfotainmentRecorderPropertyd13()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), mostConfiguration()->timeout(),
            mostConfiguration()->methodTimeout(), mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), mostConfiguration()->timeout7(),
            mostConfiguration()->retries7(), mostConfiguration()->timeout6(), mostConfiguration()->retries6(),
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0, 0, 0))
    , m_parameter1(0u, uint32Info)
    , m_parameter2(4092)
{
    m_20 = 0;
    m_16 = 1;
    m_notifiable = 0;
    m_functionId = 0xd13;
    m_flags = SUPPORTS_SET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(2);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(2, 0);
    m_setMask.resize(2, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}
