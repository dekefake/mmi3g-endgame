/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV20CTMCTunerProperty100=0x0940ae3c _ZN13CHBParaStreamC1Ev=0x0809b87c _ZN20CTMCTunerProperty100C1Ev=0x081b8620 _ZN20CHBLogFuncPropSingleC2EP16CHBLogFuncConfig=0x08186f10 _ZTV20CTMCTunerProperty202=0x0940aeac _ZN11CHBParaBoolC1Ei=0x0809e614 _ZN20CTMCTunerProperty202C1Ev=0x081b888c _ZTV20CTMCTunerProperty205=0x0940b004 _ZN13CHBParaStreamC1Ej=0x0809b8c0 _ZN20CTMCTunerProperty205C1Ev=0x081b8a3c _ZTV20CTMCTunerProperty206=0x0940b074 _ZN20CTMCTunerProperty206C1Ev=0x081b8c08 _ZTV20CTMCTunerPropertyc18=0x0940b0e4 _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZN20CTMCTunerPropertyc18C1Ev=0x081b8da4 */
#include "CTMCTunerFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo property100Parameter1Range __asm__("d_09a75e9c");
extern const CHBParaNumberInfo property206ParameterRange __asm__("d_09a75e5c");

CTMCTunerProperty100::CTMCTunerProperty100()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, property100Parameter1Range)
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

CTMCTunerProperty202::CTMCTunerProperty202()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter(0)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x202;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter);
    m_setParams.append(&m_parameter);
    m_setGetParams.append(&m_parameter);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CTMCTunerProperty205::CTMCTunerProperty205()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter(64)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x205;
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

CTMCTunerProperty206::CTMCTunerProperty206()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, property206ParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x206;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CTMCTunerPropertyc18::CTMCTunerPropertyc18()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc18;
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
