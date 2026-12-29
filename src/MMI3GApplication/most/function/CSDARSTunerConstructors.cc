/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CHBLogFuncPropSingleC2EP16CHBLogFuncConfig=0x08186f10 _ZTV22CSDARSTunerProperty215=0x099e163c _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN22CSDARSTunerProperty215C1Ev=0x092083e8 _ZN28CHBLogFuncMethodUnclassifiedC2EP16CHBLogFuncConfig=0x08c64c20 _ZTV20CSDARSTunerMethodf50=0x099e19c4 _ZN20CSDARSTunerMethodf50C1Ev=0x09209318 _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV22CSDARSTunerPropertyfa1=0x099e1b5c _ZN22CSDARSTunerPropertyfa1C1Ev=0x09209cd0 _ZN10CHBParaTagC1EjRK17CHBParaNumberInfo=0x0809cf20 _ZTV22CSDARSTunerPropertyfa2=0x099e1bcc _ZN22CSDARSTunerPropertyfa2C1Ev=0x09209ef4 */
#include "CSDARSTunerConstructors.h"
#include "CSDARSTunerFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo property215ParameterRange __asm__("d_09d83258");
extern const CHBParaNumberInfo methodf50Parameter1Range __asm__("d_09d831f8");
extern const CHBParaNumberInfo methodf50Parameter3Range __asm__("d_09d831e8");

CSDARSTunerProperty215::CSDARSTunerProperty215()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, property215ParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x215;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS;
    m_statusParams.append(&m_parameter);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CSDARSTunerMethodf50::CSDARSTunerMethodf50()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, methodf50Parameter1Range)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, methodf50Parameter3Range)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0xf50;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_ABORT | SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(1);
    m_resultParams.append(&m_parameter3);
    m_startParams.reserve(0);
    m_startResultParams.reserve(2);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter2);
    m_abortParams.reserve(1);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(2, 0);
    m_abortMask.resize(1, 0);
}

CSDARSTunerPropertyfa1::CSDARSTunerPropertyfa1()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned short)0, uint16Info)
    , m_parameter2((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xfa1;
    m_flags = SUPPORTS_SETGET | SUPPORTS_STATUS;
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

CSDARSTunerPropertyfa2::CSDARSTunerPropertyfa2()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1(0u, uint32Info)
    , m_parameter2(0u, uint32Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xfa2;
    m_flags = SUPPORTS_STATUS;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(2, 0);
    m_setMask.resize(0, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}
