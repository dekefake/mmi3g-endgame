/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN28CHBLogFuncMethodUnclassifiedC2EP16CHBLogFuncConfig=0x08c64c20 _ZTV21CMediaPlayerMethod111=0x099e0d40 _ZN13CHBParaStreamC1Ej=0x0809b8c0 _ZN21CMediaPlayerMethod111C1Ev=0x0920476c _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV23CMediaPlayerPropertycff=0x099e0e68 _ZN23CMediaPlayerPropertycffC1Ev=0x09204d08 _ZN20CHBLogFuncPropSingleC2EP16CHBLogFuncConfig=0x08186f10 _ZTV23CMediaPlayerPropertycfd=0x099e0ed8 _ZN23CMediaPlayerPropertycfdC1Ev=0x09204f5c _ZTV23CMediaPlayerPropertycfe=0x099e0f48 _ZN23CMediaPlayerPropertycfeC1Ev=0x092050f8 _ZTV23CMediaPlayerPropertycec=0x099e0fb8 _ZN23CMediaPlayerPropertycecC1Ev=0x0920534c _ZTV23CMediaPlayerPropertycdf=0x099e1028 _ZN23CMediaPlayerPropertycdfC1Ev=0x0920556c _ZTV23CMediaPlayerPropertycde=0x099e1098 _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZN23CMediaPlayerPropertycdeC1Ev=0x09205778 _ZTV23CMediaPlayerPropertycdd=0x099e1108 _ZN10CHBParaTagC1EjRK17CHBParaNumberInfo=0x0809cf20 _ZN23CMediaPlayerPropertycddC1Ev=0x09205ab0 _ZTV23CMediaPlayerProperty461=0x099e1178 _ZN23CMediaPlayerProperty461C1Ev=0x09205cdc _ZTV21CMediaPlayerMethod462=0x099e11e8 _ZN21CMediaPlayerMethod462C1Ev=0x09205f48 _ZTV23CMediaPlayerProperty463=0x099e127c _ZN23CMediaPlayerProperty463C1Ev=0x092062bc _ZTV23CMediaPlayerProperty465=0x099e12ec _ZN23CMediaPlayerProperty465C1Ev=0x09206498 _ZTV23CMediaPlayerProperty460=0x099e135c _ZN23CMediaPlayerProperty460C1Ev=0x0920666c _ZTV23CMediaPlayerProperty466=0x099e13cc _ZN23CMediaPlayerProperty466C1Ev=0x09206848 _ZTV23CMediaPlayerProperty114=0x099e143c _ZN13CHBParaStringC1ERK9CHBStringjiPFS0_PKciEPFiS2_PcicEc=0x08c57028 _ZN9CHBStringD1Ev=0x08077774 _ZN23CMediaPlayerProperty114C1Ev=0x09206a64 _ZTV23CMediaPlayerProperty110=0x099e14ac _ZN23CMediaPlayerProperty110C1Ev=0x09206cbc */
#include "CMediaPlayerConstructors.h"
#include "CMediaPlayerFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo propertycfdParameterRange __asm__("d_09d83138");
extern const CHBParaNumberInfo propertycecParameter1Range __asm__("d_09d83128");
extern const CHBParaNumberInfo propertycecParameter2Range __asm__("d_09d83118");
extern const CHBParaNumberInfo propertycdfParameter1Range __asm__("d_09d83108");
extern const CHBParaNumberInfo propertycdeParameter2Range __asm__("d_09d830f8");
extern const CHBParaNumberInfo propertycdeParameter4Range __asm__("d_09d830e8");
extern const CHBParaNumberInfo propertycddParameter1Range __asm__("d_09d830d8");
extern const CHBParaNumberInfo propertycddParameter2Range __asm__("d_09d830c8");
extern const CHBParaNumberInfo property461Parameter1Range __asm__("d_09d830b8");
extern const CHBParaNumberInfo property461Parameter2Range __asm__("d_09d830a8");
extern const CHBParaNumberInfo method462Parameter4Range __asm__("d_09d83098");
extern const CHBParaNumberInfo property463ParameterRange __asm__("d_09d83088");
extern const CHBParaNumberInfo property465ParameterRange __asm__("d_09d83078");
extern const CHBParaNumberInfo property460ParameterRange __asm__("d_09d83068");
extern const CHBParaNumberInfo property466Parameter1Range __asm__("d_09d83058");
extern const CHBParaNumberInfo property466Parameter2Range __asm__("d_09d83048");
extern const CHBParaNumberInfo property110Parameter2Range __asm__("d_09d83038");

CMediaPlayerMethod111::CMediaPlayerMethod111()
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

CMediaPlayerPropertycff::CMediaPlayerPropertycff()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xcff;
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

CMediaPlayerPropertycfd::CMediaPlayerPropertycfd()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, propertycfdParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xcfd;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CMediaPlayerPropertycfe::CMediaPlayerPropertycfe()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xcfe;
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

CMediaPlayerPropertycec::CMediaPlayerPropertycec()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)1, propertycecParameter1Range)
    , m_parameter2((unsigned char)0, propertycecParameter2Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xcec;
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

CMediaPlayerPropertycdf::CMediaPlayerPropertycdf()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, propertycdfParameter1Range)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xcdf;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CMediaPlayerPropertycde::CMediaPlayerPropertycde()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, propertycdeParameter2Range)
    , m_parameter3((unsigned short)0, uint16Info)
    , m_parameter4((unsigned short)0, propertycdeParameter4Range)
    , m_parameter5(65489)
    , m_parameter6(40)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xcde;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(6);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_statusParams.append(&m_parameter5);
    m_statusParams.append(&m_parameter6);
    m_setParams.reserve(6);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setParams.append(&m_parameter3);
    m_setParams.append(&m_parameter4);
    m_setParams.append(&m_parameter5);
    m_setParams.append(&m_parameter6);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(6, 0);
    m_setMask.resize(7, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CMediaPlayerPropertycdd::CMediaPlayerPropertycdd()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, propertycddParameter1Range)
    , m_parameter2(1u, propertycddParameter2Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xcdd;
    m_flags = SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(0);
    m_setGetParams.reserve(2);
    m_setGetParams.append(&m_parameter1);
    m_setGetParams.append(&m_parameter2);
    m_getParams.reserve(0);
    m_getMask.resize(2, 0);
    m_setMask.resize(2, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CMediaPlayerProperty461::CMediaPlayerProperty461()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, property461Parameter1Range)
    , m_parameter2((unsigned char)0, property461Parameter2Range)
    , m_parameter3((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x461;
    m_flags = SUPPORTS_GET | SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(0);
    m_setGetParams.reserve(3);
    m_setGetParams.append(&m_parameter1);
    m_setGetParams.append(&m_parameter2);
    m_setGetParams.append(&m_parameter3);
    m_getParams.reserve(1);
    m_getMask.resize(3, 0);
    m_setMask.resize(4, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CMediaPlayerMethod462::CMediaPlayerMethod462()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4((unsigned char)0, method462Parameter4Range)
    , m_parameter5(0u, uint32Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x462;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_START | SUPPORTS_ERROR;
    m_resultParams.reserve(0);
    m_startParams.reserve(5);
    m_startParams.append(&m_parameter1);
    m_startParams.append(&m_parameter2);
    m_startParams.append(&m_parameter3);
    m_startParams.append(&m_parameter4);
    m_startParams.append(&m_parameter5);
    m_startResultParams.reserve(0);
    m_abortParams.reserve(0);
    m_resultMask.resize(0, 0);
    m_startMask.resize(5, 0);
    m_startMask.resize(0, 0);
    m_abortMask.resize(0, 0);
}

CMediaPlayerProperty463::CMediaPlayerProperty463()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)1, property463ParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x463;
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

CMediaPlayerProperty465::CMediaPlayerProperty465()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, property465ParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x465;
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

CMediaPlayerProperty460::CMediaPlayerProperty460()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)1, property460ParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x460;
    m_flags = SUPPORTS_SETGET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter);
    m_setParams.reserve(0);
    m_setGetParams.reserve(1);
    m_setGetParams.append(&m_parameter);
    m_getParams.reserve(0);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CMediaPlayerProperty466::CMediaPlayerProperty466()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, property466Parameter1Range)
    , m_parameter2((unsigned char)0, property466Parameter2Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x466;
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

CMediaPlayerProperty114::CMediaPlayerProperty114()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2(CHBString(), 11, 0, 0, 0, '?')
{
    m_20 = 0;
    m_16 = 1;
    m_notifiable = 1;
    m_functionId = 0x114;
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

CMediaPlayerProperty110::CMediaPlayerProperty110()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, property110Parameter2Range)
    , m_parameter3(66)
    , m_parameter4((unsigned char)0, uint8Info)
    , m_parameter5((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x110;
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
