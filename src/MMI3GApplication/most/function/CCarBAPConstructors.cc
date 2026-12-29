/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV18CCarBAPFunction43b=0x099dd5e0 _ZN18CCarBAPFunction43bC1Ev=0x091e2af8 */
#include "CCarBAPFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo function43bParameter1Range __asm__("d_09d817d8");

CCarBAPFunction43b::CCarBAPFunction43b()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, function43bParameter1Range)
    , m_parameter2((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x43b;
    m_flags = SUPPORTS_SET | SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(2);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(2, 0);
    m_setMask.resize(3, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}
