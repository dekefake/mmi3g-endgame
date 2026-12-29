/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CHBLogFuncPropSingleC2EP16CHBLogFuncConfig=0x08186f10 _ZTV17CTVSourceFunction=0x0997b690 _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN17CTVSourceFunctionC1Ev=0x09020a60 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV22CTVAudioFormatFunction=0x0997b794 _ZN22CTVAudioFormatFunctionC1Ev=0x09020eb8 _ZTV18CTVFixModeFunction=0x0997b804 _ZN11CHBParaBoolC1Ei=0x0809e614 _ZN18CTVFixModeFunctionC1Ev=0x090210cc _ZTV17CTVAvNormFunction=0x0997b874 _ZN17CTVAvNormFunctionC1Ev=0x090212dc _ZTV26CTVNormAreaSubListFunction=0x0997b8e4 _ZN13CHBParaStreamC1Ev=0x0809b87c _ZN26CTVNormAreaSubListFunctionC1Ev=0x090214f0 _ZN28CHBLogFuncMethodUnclassifiedC2EP16CHBLogFuncConfig=0x08c64c20 _ZTV17CTVTuneToFunction=0x0997b9c8 _ZN10CHBParaTagC1EjRK17CHBParaNumberInfo=0x0809cf20 _ZN17CTVTuneToFunctionC1Ev=0x090216fc _ZTV23CTVTerminalModeFunction=0x0997bacc _ZN23CTVTerminalModeFunctionC1Ev=0x090221c8 _ZTV25CTVKeyPanelStatusFunction=0x0997bb3c _ZN25CTVKeyPanelStatusFunctionC1Ev=0x090223f0 _ZTV19CTVNormAreaFunction=0x0997bbac _ZN19CTVNormAreaFunctionC1Ev=0x090225cc _ZTV19CTVNormListFunction=0x0997bc1c _ZN19CTVNormListFunctionC1Ev=0x090227e0 _ZTV18CTVEpgModeFunction=0x0997bd20 _ZN18CTVEpgModeFunctionC1Ev=0x09022ce0 _ZTV22CTVEpgProgressFunction=0x0997bd90 _ZN22CTVEpgProgressFunctionC1Ev=0x09022ef4 _ZTV14CTVFunctiond30=0x0997bee4 _ZN14CTVFunctiond30C1Ev=0x09023b44 _ZTV25CTVPresetKeyPanelFunction=0x0997bf54 _ZN25CTVPresetKeyPanelFunctionC1Ev=0x09023dbc _ZTV14CTVFunctiond32=0x0997bfc4 _ZN10CHBParaTagC1EaRK17CHBParaNumberInfo=0x0809c8cc _ZN14CTVFunctiond32C1Ev=0x09023f98 _ZTV18CTVEwsListFunction=0x0997c034 _ZN18CTVEwsListFunctionC1Ev=0x09024218 */
#include "CTVConstructors.h"
#include "CTVFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo CTVSourceFunctionParameterRange __asm__("d_09d7d6a8");
extern const CHBParaNumberInfo CTVAvNormFunctionParameterRange __asm__("d_09d7d688");
extern const CHBParaNumberInfo CTVTuneToFunctionParameter2Range __asm__("d_09d7d658");
extern const CHBParaNumberInfo CTVTerminalModeFunctionParameter1Range __asm__("d_09d7d5e8");
extern const CHBParaNumberInfo CTVTerminalModeFunctionParameter2Range __asm__("d_09d7d5d8");
extern const CHBParaNumberInfo CTVKeyPanelStatusFunctionParameterRange __asm__("d_09d7d5c8");
extern const CHBParaNumberInfo CTVNormAreaFunctionParameterRange __asm__("d_09d7d5b8");
extern const CHBParaNumberInfo CTVPresetKeyPanelFunctionParameterRange __asm__("d_09d7d588");

CTVSourceFunction::CTVSourceFunction()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, CTVSourceFunctionParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x20a;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CTVAudioFormatFunction::CTVAudioFormatFunction()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc00;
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

CTVFixModeFunction::CTVFixModeFunction()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter(0)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc01;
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

CTVAvNormFunction::CTVAvNormFunction()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, CTVAvNormFunctionParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc02;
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

CTVNormAreaSubListFunction::CTVNormAreaSubListFunction()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter()
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc03;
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

CTVTuneToFunction::CTVTuneToFunction()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1(0)
    , m_parameter2(0u, CTVTuneToFunctionParameter2Range)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0xc05;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_ABORT | SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(1);
    m_resultParams.append(&m_parameter1);
    m_startParams.reserve(0);
    m_startResultParams.reserve(2);
    m_startResultParams.append(&m_parameter2);
    m_startResultParams.append(&m_parameter3);
    m_abortParams.reserve(1);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(2, 0);
    m_abortMask.resize(1, 0);
}

CTVTerminalModeFunction::CTVTerminalModeFunction()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, CTVTerminalModeFunctionParameter1Range)
    , m_parameter2((unsigned char)0, CTVTerminalModeFunctionParameter2Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc07;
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

CTVKeyPanelStatusFunction::CTVKeyPanelStatusFunction()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, CTVKeyPanelStatusFunctionParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc08;
    m_flags = SUPPORTS_SET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(1);
    m_setParams.append(&m_parameter);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CTVNormAreaFunction::CTVNormAreaFunction()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)1, CTVNormAreaFunctionParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xd22;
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

CTVNormListFunction::CTVNormListFunction()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter()
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xd23;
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

CTVEpgModeFunction::CTVEpgModeFunction()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter(0)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc0a;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(1);
    m_setParams.append(&m_parameter);
    m_setGetParams.reserve(1);
    m_setGetParams.append(&m_parameter);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(3, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CTVEpgProgressFunction::CTVEpgProgressFunction()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc0b;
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

CTVFunctiond30::CTVFunctiond30()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xd30;
    m_flags = SUPPORTS_SET | SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(3);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setParams.append(&m_parameter3);
    m_setGetParams.reserve(3);
    m_setGetParams.append(&m_parameter1);
    m_setGetParams.append(&m_parameter2);
    m_setGetParams.append(&m_parameter3);
    m_getParams.reserve(0);
    m_getMask.resize(3, 0);
    m_setMask.resize(6, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CTVPresetKeyPanelFunction::CTVPresetKeyPanelFunction()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, CTVPresetKeyPanelFunctionParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xd35;
    m_flags = SUPPORTS_SET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(1);
    m_setParams.append(&m_parameter);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CTVFunctiond32::CTVFunctiond32()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((signed char)-128, int8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xd32;
    m_flags = SUPPORTS_SET | SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(3);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setParams.append(&m_parameter3);
    m_setGetParams.reserve(3);
    m_setGetParams.append(&m_parameter1);
    m_setGetParams.append(&m_parameter2);
    m_setGetParams.append(&m_parameter3);
    m_getParams.reserve(0);
    m_getMask.resize(3, 0);
    m_setMask.resize(6, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CTVEwsListFunction::CTVEwsListFunction()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter()
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xd36;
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
