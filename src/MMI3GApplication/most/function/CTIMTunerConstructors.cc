/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN28CHBLogFuncMethodUnclassifiedC2EP16CHBLogFuncConfig=0x08c64c20 _ZTV18CTIMTunerMethod202=0x099e1df4 _ZN18CTIMTunerMethod202C1Ev=0x0920c094 _ZN20CHBLogFuncPropSingleC2EP16CHBLogFuncConfig=0x08186f10 _ZTV20CTIMTunerProperty403=0x099e2050 _ZN20CTIMTunerProperty403C1Ev=0x0920c944 */
#include "CTIMTunerConstructors.h"
#include "CTIMTunerFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo method202Parameter1Range __asm__("d_09d83318");
extern const CHBParaNumberInfo method202Parameter3Range __asm__("d_09d83308");
extern const CHBParaNumberInfo property403ParameterRange __asm__("d_09d83268");

CTIMTunerMethod202::CTIMTunerMethod202()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, method202Parameter1Range)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, method202Parameter3Range)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x202;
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
