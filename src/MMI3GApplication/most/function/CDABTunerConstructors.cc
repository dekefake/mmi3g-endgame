/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV20CDABTunerProperty400=0x099dfc48 _ZN20CDABTunerProperty400C1Ev=0x091fa130 _ZTV20CDABTunerPropertyf09=0x099dfd48 _ZN20CDABTunerPropertyf09C1Ev=0x091fa4d8 _ZN20CHBLogFuncPropSingleC2EP16CHBLogFuncConfig=0x08186f10 _ZTV20CDABTunerPropertyf0c=0x099dfdb8 _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN20CDABTunerPropertyf0cC1Ev=0x091fa6a4 _ZTV20CDABTunerProperty430=0x099dfeb8 _ZN20CDABTunerProperty430C1Ev=0x091fa990 _ZTV20CDABTunerPropertyf07=0x099e014c _ZN20CDABTunerPropertyf07C1Ev=0x091fb214 _ZTV20CDABTunerPropertyf08=0x099e01bc _ZN20CDABTunerPropertyf08C1Ev=0x091fb3bc _ZTV20CDABTunerPropertyfa0=0x099e0534 _ZN20CDABTunerPropertyfa0C1Ev=0x091fc8f4 _ZTV20CDABTunerPropertyfa1=0x099e05a4 _ZN11CHBParaBoolC1Ei=0x0809e614 _ZN20CDABTunerPropertyfa1C1Ev=0x091fca90 */
#include "CDABTunerConstructors.h"
#include "CDABTunerFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo propertyf0cParameterRange __asm__("d_09d82e68");
extern const CHBParaNumberInfo property430ParameterRange __asm__("d_09d82e58");
extern const CHBParaNumberInfo propertyf07ParameterRange __asm__("d_09d82e48");
extern const CHBParaNumberInfo propertyf08ParameterRange __asm__("d_09d82e38");

CDABTunerProperty400::CDABTunerProperty400()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned short)0, uint16Info)
    , m_parameter3((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x400;
    m_flags = SUPPORTS_SET | SUPPORTS_STATUS;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(3);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setParams.append(&m_parameter3);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(3, 0);
    m_setMask.resize(3, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CDABTunerPropertyf09::CDABTunerPropertyf09()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf09;
    m_flags = SUPPORTS_SET;
    m_statusParams.reserve(0);
    m_setParams.reserve(1);
    m_setParams.append(&m_parameter);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(0, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CDABTunerPropertyf0c::CDABTunerPropertyf0c()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, propertyf0cParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf0c;
    m_flags = SUPPORTS_SET | SUPPORTS_STATUS;
    m_statusParams.append(&m_parameter);
    m_setParams.append(&m_parameter);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CDABTunerProperty430::CDABTunerProperty430()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, property430ParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x430;
    m_flags = SUPPORTS_GET | SUPPORTS_SETGET | SUPPORTS_STATUS;
    m_statusParams.append(&m_parameter);
    m_setGetParams.append(&m_parameter);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CDABTunerPropertyf07::CDABTunerPropertyf07()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, propertyf07ParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf07;
    m_flags = SUPPORTS_SET | SUPPORTS_STATUS;
    m_statusParams.append(&m_parameter);
    m_setParams.append(&m_parameter);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CDABTunerPropertyf08::CDABTunerPropertyf08()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, propertyf08ParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf08;
    m_flags = SUPPORTS_SET | SUPPORTS_STATUS;
    m_statusParams.append(&m_parameter);
    m_setParams.append(&m_parameter);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CDABTunerPropertyfa0::CDABTunerPropertyfa0()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xfa0;
    m_flags = SUPPORTS_STATUS;
    m_statusParams.append(&m_parameter);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CDABTunerPropertyfa1::CDABTunerPropertyfa1()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter(0)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xfa1;
    m_flags = SUPPORTS_SET;
    m_setParams.append(&m_parameter);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}
