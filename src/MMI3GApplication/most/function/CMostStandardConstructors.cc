/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV24CMostStandardProperty100=0x0986b5d4 _ZN13CHBParaStreamC1Ev=0x0809b87c _ZN24CMostStandardProperty100C1Ev=0x08e424fc _ZN28CHBLogFuncMethodUnclassifiedC2EP16CHBLogFuncConfig=0x08c64c20 _ZTV22CMostStandardMethod101=0x0986b644 _ZN13CHBParaStreamC1Ej=0x0809b8c0 _ZN22CMostStandardMethod101C1Ev=0x08e42768 _ZTV24CMostStandardProperty104=0x0986b76c _ZN13CHBParaStringC1ERK9CHBStringjiPFS0_PKciEPFiS2_PcicEc=0x08c57028 _ZN9CHBStringD1Ev=0x08077774 _ZN24CMostStandardProperty104C1Ev=0x08e42d04 _ZTV22CMostStandardMethod105=0x0986b7dc _ZN22CMostStandardMethod105C1Ev=0x08e42f5c _ZTV22CMostStandardMethodfe1=0x0986b904 _ZN22CMostStandardMethodfe1C1Ev=0x08e434f8 _ZTV22CMostStandardMethodfe2=0x0986b998 _ZN22CMostStandardMethodfe2C1Ev=0x08e43888 _ZTV22CMostStandardMethodfe3=0x0986ba2c _ZN22CMostStandardMethodfe3C1Ev=0x08e43b9c _ZTV22CMostStandardMethodfe4=0x0986bac0 _ZN22CMostStandardMethodfe4C1Ev=0x08e43f2c _ZTV24CMostStandardPropertyfe5=0x0986bb54 _ZN24CMostStandardPropertyfe5C1Ev=0x08e44240 */
#include "CMostStandardConstructors.h"
#include "CMostStandardFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo property100Parameter2Range __asm__("d_09d111bc");
extern const CHBParaNumberInfo methodfe1Parameter3Range __asm__("d_09d111ac");
extern const CHBParaNumberInfo methodfe2Parameter2Range __asm__("d_09d1119c");
extern const CHBParaNumberInfo methodfe3Parameter5Range __asm__("d_09d1118c");
extern const CHBParaNumberInfo methodfe4Parameter2Range __asm__("d_09d1117c");

CMostStandardProperty100::CMostStandardProperty100()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, property100Parameter2Range)
    , m_parameter3()
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 0;
    m_functionId = 0x100;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getParams.append(&m_parameter1);
    m_getMask.resize(3, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CMostStandardMethod101::CMostStandardMethod101()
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

CMostStandardProperty104::CMostStandardProperty104()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2(CHBString(), 11, 0, 0, 0, '?')
{
    m_20 = 0;
    m_16 = 1;
    m_notifiable = 0;
    m_functionId = 0x104;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getParams.append(&m_parameter1);
    m_getMask.resize(2, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CMostStandardMethod105::CMostStandardMethod105()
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

CMostStandardMethodfe1::CMostStandardMethodfe1()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, methodfe1Parameter3Range)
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

CMostStandardMethodfe2::CMostStandardMethodfe2()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, methodfe2Parameter2Range)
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

CMostStandardMethodfe3::CMostStandardMethodfe3()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3(60)
    , m_parameter4((unsigned char)0, uint8Info)
    , m_parameter5((unsigned char)0, methodfe3Parameter5Range)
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

CMostStandardMethodfe4::CMostStandardMethodfe4()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, methodfe4Parameter2Range)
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

CMostStandardPropertyfe5::CMostStandardPropertyfe5()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1()
    , m_parameter2((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xfe5;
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
