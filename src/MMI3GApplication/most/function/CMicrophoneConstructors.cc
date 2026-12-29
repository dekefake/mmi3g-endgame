/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV22CMicrophoneFunction113=0x09976ae0 _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN11CHBParaBoolC1Ei=0x0809e614 _ZN22CMicrophoneFunction113C1Ev=0x09003da8 _ZN10CHBParaTagC1EiRK17CHBParaNumberInfo=0x0809cdf4 _ZTV22CMicrophoneFunctionc21=0x09976be4 _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZN22CMicrophoneFunctionc21C1Ev=0x090042ec */
#include "CMicrophoneFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo functionc21Parameter2Range __asm__("d_09d7cfb8");

CMicrophoneFunction113::CMicrophoneFunction113()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2(0)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x113;
    m_flags = SUPPORTS_GET | SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(0);
    m_setGetParams.reserve(2);
    m_setGetParams.append(&m_parameter1);
    m_setGetParams.append(&m_parameter2);
    m_getParams.reserve(1);
    m_getParams.append(&m_parameter1);
    m_getMask.resize(2, 0);
    m_setMask.resize(3, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CMicrophoneFunctionc21::CMicrophoneFunctionc21()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((int)-2147483647, functionc21Parameter2Range)
    , m_parameter3((int)-2147483647, functionc21Parameter2Range)
    , m_parameter4((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc21;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(4);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter2);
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
