/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV21CBluetoothProperty200=0x09974084 _ZN21CBluetoothProperty200C1Ev=0x08ff2744 _ZTV21CBluetoothProperty201=0x099740f4 _ZN13CHBParaStreamC1Ej=0x0809b8c0 _ZN21CBluetoothProperty201C1Ev=0x08ff2980 _ZN28CHBLogFuncMethodUnclassifiedC2EP16CHBLogFuncConfig=0x08c64c20 _ZTV19CBluetoothMethod221=0x0997426c _ZN19CBluetoothMethod221C1Ev=0x08ff3060 _ZTV19CBluetoothMethod223=0x09974300 _ZN19CBluetoothMethod223C1Ev=0x08ff33c8 _ZTV21CBluetoothProperty401=0x09974428 _ZN21CBluetoothProperty401C1Ev=0x08ff3c94 _ZN20CHBLogFuncPropSingleC2EP16CHBLogFuncConfig=0x08186f10 _ZTV21CBluetoothProperty402=0x09974498 _ZN13CHBParaStringC1ERK9CHBStringjiPFS0_PKciEPFiS2_PcicEc=0x08c57028 _ZN9CHBStringD1Ev=0x08077774 _ZN21CBluetoothProperty402C1Ev=0x08ff3ef0 _ZTV21CBluetoothProperty423=0x09974508 _ZN11CHBParaBoolC1Ei=0x0809e614 _ZN21CBluetoothProperty423C1Ev=0x08ff40bc _ZTV21CBluetoothProperty424=0x09974578 _ZN21CBluetoothProperty424C1Ev=0x08ff43c8 _ZTV19CBluetoothMethod434=0x0997467c _ZN19CBluetoothMethod434C1Ev=0x08ff499c _ZTV19CBluetoothMethod441=0x09974784 _ZN19CBluetoothMethod441C1Ev=0x08ff4d48 _ZTV19CBluetoothMethod442=0x09974818 _ZN19CBluetoothMethod442C1Ev=0x08ff512c _ZTV21CBluetoothProperty444=0x099748ac _ZN15CHBParaBitFieldC1Ehi=0x08c58670 _ZN21CBluetoothProperty444C1Ev=0x08ff5518 _ZTV19CBluetoothMethod445=0x0997491c _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZN19CBluetoothMethod445C1Ev=0x08ff57e4 _ZTV19CBluetoothMethodc01=0x099749b0 _ZN19CBluetoothMethodc01C1Ev=0x08ff5ca0 _ZTV19CBluetoothMethodc02=0x09974a44 _ZN19CBluetoothMethodc02C1Ev=0x08ff60d8 _ZTV21CBluetoothPropertyc04=0x09974ad8 _ZN21CBluetoothPropertyc04C1Ev=0x08ff6468 _ZTV21CBluetoothPropertyc05=0x09974b48 _ZN21CBluetoothPropertyc05C1Ev=0x08ff6680 _ZTV21CBluetoothPropertyc06=0x09974bb8 _ZN21CBluetoothPropertyc06C1Ev=0x08ff6914 _ZTV19CBluetoothMethodc07=0x09974c28 _ZN19CBluetoothMethodc07C1Ev=0x08ff6b38 _ZTV19CBluetoothMethodc08=0x09974cbc _ZN19CBluetoothMethodc08C1Ev=0x08ff6f8c _ZTV19CBluetoothMethodc09=0x09974d50 _ZN19CBluetoothMethodc09C1Ev=0x08ff7368 _ZTV19CBluetoothMethodc0a=0x09974de4 _ZN19CBluetoothMethodc0aC1Ev=0x08ff7784 _ZTV19CBluetoothMethodc0b=0x09974e78 _ZN19CBluetoothMethodc0bC1Ev=0x08ff7b64 _ZTV21CBluetoothPropertyc0e=0x09974f0c _ZN21CBluetoothPropertyc0eC1Ev=0x08ff7f90 _ZTV19CBluetoothMethodc0f=0x09974f7c _ZN19CBluetoothMethodc0fC1Ev=0x08ff8144 _ZTV21CBluetoothPropertyc10=0x09975010 _ZN21CBluetoothPropertyc10C1Ev=0x08ff84dc _ZTV19CBluetoothMethodc12=0x099750f4 _ZN19CBluetoothMethodc12C1Ev=0x08ff8870 _ZTV19CBluetoothMethodc13=0x09975188 _ZN19CBluetoothMethodc13C1Ev=0x08ff8c58 _ZTV21CBluetoothPropertyc14=0x0997521c _ZN21CBluetoothPropertyc14C1Ev=0x08ff8fec */
#include "CBluetoothConstructors.h"
#include "CBluetoothFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo property200Parameter3Range __asm__("d_09d7cf38");
extern const CHBParaNumberInfo property424ParameterRange __asm__("d_09d7cef8");
extern const CHBParaNumberInfo methodc02ParameterRange __asm__("d_09d7ced8");
extern const CHBParaNumberInfo propertyc04Parameter3Range __asm__("d_09d7cec8");
extern const CHBParaNumberInfo propertyc06Parameter3Range __asm__("d_09d7ceb8");
extern const CHBParaNumberInfo propertyc0eParameterRange __asm__("d_09d7cea8");

CBluetoothProperty200::CBluetoothProperty200()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, property200Parameter3Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x200;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CBluetoothProperty201::CBluetoothProperty201()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3(6)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x201;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CBluetoothMethod221::CBluetoothMethod221()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 0, 60000, mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 0, 0, 0, 0,
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0,
            mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries()))
    , m_parameter(6)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x221;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(1);
    m_startResultParams.append(&m_parameter);
    m_abortParams.reserve(0);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(1, 0);
    m_abortMask.resize(0, 0);
}

CBluetoothMethod223::CBluetoothMethod223()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 0, 60000, mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 0, 0, 0, 0,
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0,
            mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries()))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3(6)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x223;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(1);
    m_startResultParams.append(&m_parameter3);
    m_abortParams.reserve(0);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(1, 0);
    m_abortMask.resize(0, 0);
}

CBluetoothProperty401::CBluetoothProperty401()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3(3)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x401;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(1);
    m_setParams.append(&m_parameter3);
    m_setGetParams.reserve(1);
    m_setGetParams.append(&m_parameter3);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(3, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CBluetoothProperty402::CBluetoothProperty402()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter(CHBString(), 248, 0, 0, 0, '?')
{
    m_20 = 0;
    m_16 = 1;
    m_notifiable = 1;
    m_functionId = 0x402;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter);
    m_setParams.append(&m_parameter);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CBluetoothProperty423::CBluetoothProperty423()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1(0)
    , m_parameter2(6)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4((unsigned char)0, uint8Info)
    , m_parameter5(CHBString(), 255, 0, 0, 0, '?')
{
    m_20 = 0;
    m_16 = 1;
    m_notifiable = 1;
    m_functionId = 0x423;
    m_flags = SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter5);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(3, 0);
    m_setMask.resize(0, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CBluetoothProperty424::CBluetoothProperty424()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, property424ParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x424;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter);
    m_setParams.append(&m_parameter);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CBluetoothMethod434::CBluetoothMethod434()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 0, 60000, mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 0, 0, 0, 0,
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0,
            mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries()))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x434;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(2);
    m_startResultParams.append(&m_parameter2);
    m_startResultParams.append(&m_parameter1);
    m_abortParams.reserve(0);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(2, 0);
    m_abortMask.resize(0, 0);
}

CBluetoothMethod441::CBluetoothMethod441()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 0, 0, mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 0, 0, 0, 0,
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0,
            mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries()))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3(6)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x441;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(1);
    m_startResultParams.append(&m_parameter3);
    m_abortParams.reserve(0);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(1, 0);
    m_abortMask.resize(0, 0);
}

CBluetoothMethod442::CBluetoothMethod442()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 0, 60000, mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 0, 0, 0, 0,
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0,
            mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries()))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3(6)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x442;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(1);
    m_startResultParams.append(&m_parameter3);
    m_abortParams.reserve(0);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(1, 0);
    m_abortMask.resize(0, 0);
}

CBluetoothProperty444::CBluetoothProperty444()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3(6)
    , m_parameter4(16)
    , m_parameter5(1, 0)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x444;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_statusParams.append(&m_parameter5);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(3, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CBluetoothMethod445::CBluetoothMethod445()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 0, 60000, mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 0, 0, 0, 0,
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0,
            mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries()))
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4(6)
    , m_parameter5(1, 0)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x445;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(2);
    m_resultParams.append(&m_parameter4);
    m_resultParams.append(&m_parameter5);
    m_startParams.reserve(0);
    m_startResultParams.reserve(3);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter4);
    m_startResultParams.append(&m_parameter5);
    m_abortParams.reserve(0);
    m_resultMask.resize(2, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(3, 0);
    m_abortMask.resize(0, 0);
}

CBluetoothMethodc01::CBluetoothMethodc01()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 0, 0, mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 0, 0, 0, 0,
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0,
            mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries()))
    , m_parameter1(0)
    , m_parameter2(0)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0xc01;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(1);
    m_resultParams.append(&m_parameter1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(1);
    m_startResultParams.append(&m_parameter2);
    m_abortParams.reserve(0);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(1, 0);
    m_abortMask.resize(0, 0);
}

CBluetoothMethodc02::CBluetoothMethodc02()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 0, 0, mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 0, 0, 0, 0,
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0,
            mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries()))
    , m_parameter((unsigned char)0, methodc02ParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0xc02;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(1);
    m_resultParams.append(&m_parameter);
    m_startParams.reserve(0);
    m_startResultParams.reserve(1);
    m_abortParams.reserve(0);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(1, 0);
    m_abortMask.resize(0, 0);
}

CBluetoothPropertyc04::CBluetoothPropertyc04()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, propertyc04Parameter3Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc04;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter3);
    m_setParams.append(&m_parameter3);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CBluetoothPropertyc05::CBluetoothPropertyc05()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1(4, 0)
    , m_parameter2(4, 0)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc05;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(2);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(2, 0);
    m_setMask.resize(3, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CBluetoothPropertyc06::CBluetoothPropertyc06()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, propertyc06Parameter3Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc06;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter3);
    m_setParams.append(&m_parameter3);
    m_setGetParams.append(&m_parameter3);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CBluetoothMethodc07::CBluetoothMethodc07()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 0, 60000, mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 0, 0, 0, 0,
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0,
            mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries()))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3(6)
    , m_parameter4(CHBString(), 248, 0, 0, 0, '?')
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0xc07;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(2);
    m_startResultParams.append(&m_parameter3);
    m_startResultParams.append(&m_parameter4);
    m_abortParams.reserve(0);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(2, 0);
    m_abortMask.resize(0, 0);
}

CBluetoothMethodc08::CBluetoothMethodc08()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 0, 60000, mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 0, 0, 0, 0,
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0,
            mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries()))
    , m_parameter1(6)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0xc08;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(1);
    m_startResultParams.append(&m_parameter1);
    m_abortParams.reserve(0);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(1, 0);
    m_abortMask.resize(0, 0);
}

CBluetoothMethodc09::CBluetoothMethodc09()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 0, 0, mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 0, 0, 0, 0,
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0,
            mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries()))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3(6)
    , m_parameter4((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0xc09;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(2);
    m_startResultParams.append(&m_parameter3);
    m_startResultParams.append(&m_parameter4);
    m_abortParams.reserve(0);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(2, 0);
    m_abortMask.resize(0, 0);
}

CBluetoothMethodc0a::CBluetoothMethodc0a()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 0, 60000, mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 0, 0, 0, 0,
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0,
            mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries()))
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0xc0a;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(1);
    m_startResultParams.append(&m_parameter1);
    m_abortParams.reserve(0);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(1, 0);
    m_abortMask.resize(0, 0);
}

CBluetoothMethodc0b::CBluetoothMethodc0b()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 0, 60000, mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 0, 0, 0, 0,
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0,
            mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries()))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3(6)
    , m_parameter4(0)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0xc0b;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(2);
    m_startResultParams.append(&m_parameter3);
    m_startResultParams.append(&m_parameter4);
    m_abortParams.reserve(0);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(2, 0);
    m_abortMask.resize(0, 0);
}

CBluetoothPropertyc0e::CBluetoothPropertyc0e()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, propertyc0eParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc0e;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_SETGET | SUPPORTS_STATUS;
    m_statusParams.append(&m_parameter);
    m_setParams.append(&m_parameter);
    m_setGetParams.append(&m_parameter);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CBluetoothMethodc0f::CBluetoothMethodc0f()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 0, 60000, mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 0, 0, 0, 0,
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0,
            mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries()))
    , m_parameter1(60)
    , m_parameter2(6)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0xc0f;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(2);
    m_resultParams.append(&m_parameter2);
    m_resultParams.append(&m_parameter1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(1);
    m_startResultParams.append(&m_parameter2);
    m_abortParams.reserve(0);
    m_resultMask.resize(2, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(1, 0);
    m_abortMask.resize(0, 0);
}

CBluetoothPropertyc10::CBluetoothPropertyc10()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1(CHBString(), 20, 0, 0, 0, '?')
    , m_parameter2(CHBString(), 100, 0, 0, 0, '?')
    , m_parameter3(CHBString(), 20, 0, 0, 0, '?')
{
    m_20 = 0;
    m_16 = 1;
    m_notifiable = 1;
    m_functionId = 0xc10;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter1);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(3, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CBluetoothMethodc12::CBluetoothMethodc12()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 0, 0, mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 0, 0, 0, 0,
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0,
            mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries()))
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned short)0, uint16Info)
    , m_parameter3(6)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0xc12;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(3);
    m_startResultParams.append(&m_parameter3);
    m_startResultParams.append(&m_parameter2);
    m_startResultParams.append(&m_parameter1);
    m_abortParams.reserve(0);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(3, 0);
    m_abortMask.resize(0, 0);
}

CBluetoothMethodc13::CBluetoothMethodc13()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 0, 0, mostConfiguration()->timeout40(),
            mostConfiguration()->retries40(), mostConfiguration()->timeout41(), mostConfiguration()->retries41(),
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 0, 0, 0, 0,
            mostConfiguration()->busyTimeout(), mostConfiguration()->maxBusyRetries(), 0, 0,
            mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries()))
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0xc13;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(2);
    m_startResultParams.append(&m_parameter2);
    m_startResultParams.append(&m_parameter1);
    m_abortParams.reserve(0);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(2, 0);
    m_abortMask.resize(0, 0);
}

CBluetoothPropertyc14::CBluetoothPropertyc14()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1(6)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4(60)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc14;
    m_flags = SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter4);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(2, 0);
    m_setMask.resize(0, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}
