/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CHBLogFuncPropSingleC2EP16CHBLogFuncConfig=0x08186f10 _ZTV20CTIMTunerProperty403=0x099e2050 _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN20CTIMTunerProperty403C1Ev=0x0920c944 */
#include "CTIMTunerFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo property403ParameterRange __asm__("d_09d83268");

CTIMTunerProperty403::CTIMTunerProperty403()
    : CHBLogFuncPropSingle(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter((unsigned char)0, property403ParameterRange)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x403;
    m_flags = SUPPORTS_SET;
    m_setParams.append(&m_parameter);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(1, 0);
    m_decMask.resize(1, 0);
}
