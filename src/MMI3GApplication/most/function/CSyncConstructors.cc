/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV21CSyncDataInfoFunction=0x09970e58 _ZN21CSyncDataInfoFunctionC1Ev=0x08fe418c _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZTV16CSyncFunction124=0x09981334 _ZN16CSyncFunction124C1Ev=0x0903dbb4 _ZN28CHBLogFuncMethodUnclassifiedC2EP16CHBLogFuncConfig=0x08c64c20 _ZTV16CSyncFunction125=0x099813a4 _ZN16CSyncFunction125C1Ev=0x0903de84 _ZTV16CSyncFunction105=0x099814cc _ZN13CHBParaStreamC1Ej=0x0809b8c0 _ZN16CSyncFunction105C1Ev=0x0903e558 _ZTV23CSyncSourceInfoFunction=0x09981560 _ZN13CHBParaStreamC1Ev=0x0809b87c _ZN23CSyncSourceInfoFunctionC1Ev=0x0903e8bc _ZTV21CSyncAllocateFunction=0x099815d0 _ZN21CSyncAllocateFunctionC1Ev=0x0903eb28 _ZTV21CSyncSinkInfoFunction=0x099816f8 _ZN21CSyncSinkInfoFunctionC1Ev=0x0903f15c _ZTV20CSyncConnectFunction=0x09981768 _ZN20CSyncConnectFunctionC1Ev=0x0903f3c8 _ZTV21CSyncSinkNameFunction=0x09981890 _ZN21CSyncSinkNameFunctionC1Ev=0x0903f9d4 _ZTV16CSyncFunctionF00=0x09981900 _ZN13CHBParaStringC1ERK9CHBStringjiPFS0_PKciEPFiS2_PcicEc=0x08c57028 _ZN9CHBStringD1Ev=0x08077774 _ZN16CSyncFunctionF00C1Ev=0x0903fbec _ZTV16CSyncFunctionFE1=0x09981970 _ZN16CSyncFunctionFE1C1Ev=0x0903fddc _ZTV16CSyncFunctionFE2=0x09981a04 _ZN16CSyncFunctionFE2C1Ev=0x090401f0 _ZTV16CSyncFunctionFE3=0x09981a98 _ZN16CSyncFunctionFE3C1Ev=0x09040564 _ZTV16CSyncFunctionFE4=0x09981b2c _ZN16CSyncFunctionFE4C1Ev=0x090408f4 */
#include "CSyncConstructors.h"
#include "CSyncFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo function124Parameter4Range __asm__("d_09d7d9f4");
extern const CHBParaNumberInfo function125Parameter5Range __asm__("d_09d7d9e4");
extern const CHBParaNumberInfo CSyncSourceInfoFunctionParameter1Range __asm__("d_09d7d9d4");
extern const CHBParaNumberInfo CSyncSinkInfoFunctionParameter1Range __asm__("d_09d7d9c4");
extern const CHBParaNumberInfo functionFE1Parameter3Range __asm__("d_09d7d9b4");
extern const CHBParaNumberInfo functionFE2Parameter2Range __asm__("d_09d7d9a4");
extern const CHBParaNumberInfo functionFE3Parameter5Range __asm__("d_09d7d994");
extern const CHBParaNumberInfo functionFE4Parameter2Range __asm__("d_09d7d984");

CSyncDataInfoFunction::CSyncDataInfoFunction()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x116;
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

CSyncFunction124::CSyncFunction124()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned short)0, uint16Info)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4((unsigned char)0, function124Parameter4Range)
    , m_parameter5((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x124;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(5);
    m_statusParams.append(&m_parameter5);
    m_statusParams.append(&m_parameter4);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter1);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getParams.append(&m_parameter5);
    m_getMask.resize(5, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CSyncFunction125::CSyncFunction125()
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

CSyncFunction105::CSyncFunction105()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3(60)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x105;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(2);
    m_resultParams.append(&m_parameter1);
    m_resultParams.append(&m_parameter2);
    m_startParams.reserve(0);
    m_startResultParams.reserve(2);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter3);
    m_abortParams.reserve(0);
    m_resultMask.resize(2, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(2, 0);
    m_abortMask.resize(0, 0);
}

CSyncSourceInfoFunction::CSyncSourceInfoFunction()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, CSyncSourceInfoFunctionParameter1Range)
    , m_parameter2()
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x100;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getParams.append(&m_parameter3);
    m_getMask.resize(3, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CSyncAllocateFunction::CSyncAllocateFunction()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3(60)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x101;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(3);
    m_resultParams.append(&m_parameter1);
    m_resultParams.append(&m_parameter2);
    m_resultParams.append(&m_parameter3);
    m_startParams.reserve(0);
    m_startResultParams.reserve(1);
    m_startResultParams.append(&m_parameter1);
    m_abortParams.reserve(0);
    m_resultMask.resize(3, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(1, 0);
    m_abortMask.resize(0, 0);
}

CSyncSinkInfoFunction::CSyncSinkInfoFunction()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, CSyncSinkInfoFunctionParameter1Range)
    , m_parameter2()
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x110;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getParams.append(&m_parameter3);
    m_getMask.resize(3, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CSyncConnectFunction::CSyncConnectFunction()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2(60)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x111;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(1);
    m_resultParams.append(&m_parameter3);
    m_startParams.reserve(0);
    m_startResultParams.reserve(3);
    m_startResultParams.append(&m_parameter3);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter2);
    m_abortParams.reserve(0);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(3, 0);
    m_abortMask.resize(0, 0);
}

CSyncSinkNameFunction::CSyncSinkNameFunction()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x116;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter1);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(2, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CSyncFunctionF00::CSyncFunctionF00()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter(CHBString(), 50, 0, 0, 0, '?')
{
    m_20 = 0;
    m_16 = 1;
    m_notifiable = 1;
    m_functionId = 0xf00;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS;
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

CSyncFunctionFE1::CSyncFunctionFE1()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, functionFE1Parameter3Range)
    , m_parameter4((unsigned char)0, uint8Info)
    , m_parameter5()
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0xfe1;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(5);
    m_resultParams.append(&m_parameter1);
    m_resultParams.append(&m_parameter3);
    m_resultParams.append(&m_parameter4);
    m_resultParams.append(&m_parameter2);
    m_resultParams.append(&m_parameter5);
    m_startParams.reserve(0);
    m_startResultParams.reserve(3);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter3);
    m_startResultParams.append(&m_parameter4);
    m_abortParams.reserve(0);
    m_resultMask.resize(5, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(3, 0);
    m_abortMask.resize(0, 0);
}

CSyncFunctionFE2::CSyncFunctionFE2()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, functionFE2Parameter2Range)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0xfe2;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(3);
    m_resultParams.append(&m_parameter1);
    m_resultParams.append(&m_parameter2);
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

CSyncFunctionFE3::CSyncFunctionFE3()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3(60)
    , m_parameter4((unsigned char)0, uint8Info)
    , m_parameter5((unsigned char)0, functionFE3Parameter5Range)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0xfe3;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(4);
    m_resultParams.append(&m_parameter1);
    m_resultParams.append(&m_parameter5);
    m_resultParams.append(&m_parameter4);
    m_resultParams.append(&m_parameter2);
    m_startParams.reserve(0);
    m_startResultParams.reserve(4);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter5);
    m_startResultParams.append(&m_parameter4);
    m_startResultParams.append(&m_parameter3);
    m_abortParams.reserve(0);
    m_resultMask.resize(4, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(4, 0);
    m_abortMask.resize(0, 0);
}

CSyncFunctionFE4::CSyncFunctionFE4()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, functionFE4Parameter2Range)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0xfe4;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(3);
    m_resultParams.append(&m_parameter1);
    m_resultParams.append(&m_parameter2);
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
