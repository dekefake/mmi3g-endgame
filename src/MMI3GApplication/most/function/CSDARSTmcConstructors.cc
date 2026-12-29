/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CHBLogFuncPropSingleC2EP16CHBLogFuncConfig=0x08186f10 _ZTV20CSDARSTmcProperty215=0x094187bc _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN20CSDARSTmcProperty215C1Ev=0x081f8c40 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV20CSDARSTmcProperty882=0x09418954 _ZN11CHBParaBoolC1Ei=0x0809e614 _ZN10CHBParaTagC1EjRK17CHBParaNumberInfo=0x0809cf20 _ZN20CSDARSTmcProperty882C1Ev=0x081f98b4 */
#include "CSDARSTmcFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo property215ParameterRange __asm__("d_09a76e00");

CSDARSTmcProperty215::CSDARSTmcProperty215()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, property215ParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x215;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.append(&m_parameter);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}

CSDARSTmcProperty882::CSDARSTmcProperty882()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1(0)
    , m_parameter2(0u, uint32Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x882;
    m_flags = SUPPORTS_STATUS | SUPPORTS_ERROR;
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
