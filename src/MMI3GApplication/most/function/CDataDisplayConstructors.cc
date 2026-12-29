/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV23CDataDisplayProperty300=0x099e06e0 _ZN23CDataDisplayProperty300C1Ev=0x09201bd4 _ZTV23CDataDisplayProperty302=0x099e0750 _ZN13CHBParaStringC1ERK9CHBStringjiPFS0_PKciEPFiS2_PcicEc=0x08c57028 _ZN9CHBStringD1Ev=0x08077774 _ZN23CDataDisplayProperty302C1Ev=0x09201e64 _ZTV23CDataDisplayProperty330=0x099e07c0 _ZN23CDataDisplayProperty330C1Ev=0x09202298 _ZTV23CDataDisplayProperty332=0x099e0830 _ZN23CDataDisplayProperty332C1Ev=0x092024f4 _ZTV23CDataDisplayProperty3e0=0x099e0a60 _ZN11CHBParaBoolC1Ei=0x0809e614 _ZN23CDataDisplayProperty3e0C1Ev=0x09202e9c _ZTV23CDataDisplayProperty390=0x099e0bb0 _ZN13CHBParaStreamC1Ej=0x0809b8c0 _ZN23CDataDisplayProperty390C1Ev=0x0920355c _ZTV23CDataDisplayProperty394=0x099e0c20 _ZN23CDataDisplayProperty394C1Ev=0x0920380c */
#include "CDataDisplayConstructors.h"
#include "CDataDisplayFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo property300Parameter1Range __asm__("d_09d83028");
extern const CHBParaNumberInfo property300Parameter2Range __asm__("d_09d83018");
extern const CHBParaNumberInfo property300Parameter3Range __asm__("d_09d83008");
extern const CHBParaNumberInfo property300Parameter4Range __asm__("d_09d82ff8");
extern const CHBParaNumberInfo property302Parameter1Range __asm__("d_09d82fe8");
extern const CHBParaNumberInfo property302Parameter6Range __asm__("d_09d82fd8");
extern const CHBParaNumberInfo property302Parameter11Range __asm__("d_09d82fc8");
extern const CHBParaNumberInfo property330Parameter1Range __asm__("d_09d82fb8");
extern const CHBParaNumberInfo property332Parameter1Range __asm__("d_09d82fa8");
extern const CHBParaNumberInfo property332Parameter2Range __asm__("d_09d82f98");
extern const CHBParaNumberInfo property332Parameter3Range __asm__("d_09d82f88");
extern const CHBParaNumberInfo property3e0Parameter2Range __asm__("d_09d82f58");
extern const CHBParaNumberInfo property390Parameter2Range __asm__("d_09d82f18");
extern const CHBParaNumberInfo property394Parameter2Range __asm__("d_09d82f08");
extern const CHBParaNumberInfo property394Parameter3Range __asm__("d_09d82ef8");

CDataDisplayProperty300::CDataDisplayProperty300()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, property300Parameter1Range)
    , m_parameter2((unsigned char)0, property300Parameter2Range)
    , m_parameter3((unsigned char)0, property300Parameter3Range)
    , m_parameter4((unsigned char)0, property300Parameter4Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x300;
    m_flags = SUPPORTS_SET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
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

CDataDisplayProperty302::CDataDisplayProperty302()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, property302Parameter1Range)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4(CHBString(), 4, 0, 0, 0, '?')
    , m_parameter5((unsigned char)0, uint8Info)
    , m_parameter6((unsigned char)0, property302Parameter6Range)
    , m_parameter7((unsigned char)0, uint8Info)
    , m_parameter8((unsigned char)0, uint8Info)
    , m_parameter9((unsigned char)0, uint8Info)
    , m_parameter10((unsigned char)0, uint8Info)
    , m_parameter11((unsigned char)0, property302Parameter11Range)
{
    m_20 = 0;
    m_16 = 1;
    m_notifiable = 1;
    m_functionId = 0x302;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(11);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_statusParams.append(&m_parameter5);
    m_statusParams.append(&m_parameter6);
    m_statusParams.append(&m_parameter7);
    m_statusParams.append(&m_parameter8);
    m_statusParams.append(&m_parameter9);
    m_statusParams.append(&m_parameter10);
    m_statusParams.append(&m_parameter11);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(11, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CDataDisplayProperty330::CDataDisplayProperty330()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, property330Parameter1Range)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x330;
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

CDataDisplayProperty332::CDataDisplayProperty332()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, property332Parameter1Range)
    , m_parameter2((unsigned char)0, property332Parameter2Range)
    , m_parameter3((unsigned char)0, property332Parameter3Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x332;
    m_flags = SUPPORTS_SET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(2);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(3, 0);
    m_setMask.resize(2, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CDataDisplayProperty3e0::CDataDisplayProperty3e0()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)1, property3e0Parameter2Range)
    , m_parameter3(0)
    , m_parameter4(CHBString(), 94, 0, 0, 0, '?')
{
    m_20 = 0;
    m_16 = 1;
    m_notifiable = 0;
    m_functionId = 0x3e0;
    m_flags = SUPPORTS_SET | SUPPORTS_ERROR;
    m_statusParams.reserve(0);
    m_setParams.reserve(4);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setParams.append(&m_parameter3);
    m_setParams.append(&m_parameter4);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(0, 0);
    m_setMask.resize(4, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CDataDisplayProperty390::CDataDisplayProperty390()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)1, property390Parameter2Range)
    , m_parameter3(0)
    , m_parameter4(6)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 0;
    m_functionId = 0x390;
    m_flags = SUPPORTS_SET | SUPPORTS_ERROR;
    m_statusParams.reserve(0);
    m_setParams.reserve(4);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setParams.append(&m_parameter3);
    m_setParams.append(&m_parameter4);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(0, 0);
    m_setMask.resize(4, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CDataDisplayProperty394::CDataDisplayProperty394()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, property394Parameter2Range)
    , m_parameter3((unsigned char)0, property394Parameter3Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 0;
    m_functionId = 0x394;
    m_flags = SUPPORTS_SET | SUPPORTS_ERROR;
    m_statusParams.reserve(0);
    m_setParams.reserve(3);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setParams.append(&m_parameter3);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(0, 0);
    m_setMask.resize(3, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}
