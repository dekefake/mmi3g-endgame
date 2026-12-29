/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN28CHBLogFuncMethodUnclassifiedC2EP16CHBLogFuncConfig=0x08c64c20 _ZTV26CDTCPControlPacketFunction=0x09970f5c _ZN13CHBParaStreamC1Ev=0x0809b87c _ZN26CDTCPControlPacketFunctionC1Ev=0x08fe4670 _ZTV19CDTCPStatusFunction=0x09970ff0 _ZN19CDTCPStatusFunctionC1Ev=0x08fe4a50 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV25CDTCPCipherStatusFunction=0x09971084 _ZN25CDTCPCipherStatusFunctionC1Ev=0x08fe4e30 _ZTV17CDTCPInfoFunction=0x099710f4 _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZN17CDTCPInfoFunctionC1Ev=0x08fe5134 _ZTV16CDTCPFunction125=0x09971164 _ZN16CDTCPFunction125C1Ev=0x08fe5404 */
#include "CDTCPFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo CDTCPCipherStatusFunctionParameter2Range __asm__("d_09d7cce4");
extern const CHBParaNumberInfo CDTCPCipherStatusFunctionParameter4Range __asm__("d_09d7ccd4");
extern const CHBParaNumberInfo CDTCPInfoFunctionParameter2Range __asm__("d_09d7ccc4");
extern const CHBParaNumberInfo function125Parameter5Range __asm__("d_09d7ccb4");

CDTCPControlPacketFunction::CDTCPControlPacketFunction()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3()
    , m_parameter4((unsigned char)0, uint8Info)
    , m_parameter5((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x121;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(3);
    m_resultParams.append(&m_parameter4);
    m_resultParams.append(&m_parameter5);
    m_resultParams.append(&m_parameter3);
    m_startParams.reserve(0);
    m_startResultParams.reserve(3);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter2);
    m_startResultParams.append(&m_parameter3);
    m_abortParams.reserve(0);
    m_resultMask.resize(3, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(3, 0);
    m_abortMask.resize(0, 0);
}

CDTCPStatusFunction::CDTCPStatusFunction()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3()
    , m_parameter4((unsigned char)0, uint8Info)
    , m_parameter5((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x122;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(3);
    m_resultParams.append(&m_parameter4);
    m_resultParams.append(&m_parameter5);
    m_resultParams.append(&m_parameter3);
    m_startParams.reserve(0);
    m_startResultParams.reserve(3);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter2);
    m_startResultParams.append(&m_parameter3);
    m_abortParams.reserve(0);
    m_resultMask.resize(3, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(3, 0);
    m_abortMask.resize(0, 0);
}

CDTCPCipherStatusFunction::CDTCPCipherStatusFunction()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, CDTCPCipherStatusFunctionParameter2Range)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4((unsigned char)0, CDTCPCipherStatusFunctionParameter4Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x123;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(4);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getParams.append(&m_parameter1);
    m_getMask.resize(4, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CDTCPInfoFunction::CDTCPInfoFunction()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, CDTCPInfoFunctionParameter2Range)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4((unsigned short)0, uint16Info)
    , m_parameter5((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x124;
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
    m_getParams.append(&m_parameter1);
    m_getMask.resize(5, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CDTCPFunction125::CDTCPFunction125()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4((unsigned char)0, uint8Info)
    , m_parameter5((unsigned char)0, function125Parameter5Range)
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
