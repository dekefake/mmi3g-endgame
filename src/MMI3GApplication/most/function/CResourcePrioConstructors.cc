/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZN28CHBLogFuncMethodUnclassifiedC2EP16CHBLogFuncConfig=0x08c64c20 _ZTV22CResourcePrioMethodd80=0x09553fdc _ZN11CHBParaBoolC1Ei=0x0809e614 _ZN10CHBParaTagC1EjRK17CHBParaNumberInfo=0x0809cf20 _ZN13CHBParaStreamC1Ev=0x0809b87c _ZN22CResourcePrioMethodd80C1Ev=0x0853dc58 */
#include "CResourcePrioFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo methodd80Parameter4Range __asm__("d_09cdfca8");

CResourcePrioMethodd80::CResourcePrioMethodd80()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1(0)
    , m_parameter2(0u, uint32Info)
    , m_parameter3()
    , m_parameter4((unsigned short)1, methodd80Parameter4Range)
    , m_parameter5((unsigned short)1, methodd80Parameter4Range)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0xd80;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(1);
    m_resultParams.append(&m_parameter2);
    m_startParams.reserve(0);
    m_startResultParams.reserve(4);
    m_startResultParams.append(&m_parameter5);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter4);
    m_startResultParams.append(&m_parameter3);
    m_abortParams.reserve(0);
    m_resultMask.resize(1, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(4, 0);
    m_abortMask.resize(0, 0);
}
