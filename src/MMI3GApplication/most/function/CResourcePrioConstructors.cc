/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZN28CHBLogFuncMethodUnclassifiedC2EP16CHBLogFuncConfig=0x08c64c20 _ZTV22CResourcePrioMethodd80=0x09553fdc _ZN11CHBParaBoolC1Ei=0x0809e614 _ZN10CHBParaTagC1EjRK17CHBParaNumberInfo=0x0809cf20 _ZN13CHBParaStreamC1Ev=0x0809b87c _ZN22CResourcePrioMethodd80C1Ev=0x0853dc58 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV24CResourcePrioPropertyd82=0x09554104 _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN24CResourcePrioPropertyd82C1Ev=0x0853e2c8 */
#include "CResourcePrioConstructors.h"
#include "CResourcePrioFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo methodd80Parameter4Range __asm__("d_09cdfca8");
extern const CHBParaNumberInfo propertyd82Parameter1Range __asm__("d_09cdfc98");
extern const CHBParaNumberInfo propertyd82Parameter2Range __asm__("d_09cdfc88");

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

CResourcePrioPropertyd82::CResourcePrioPropertyd82()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, propertyd82Parameter1Range)
    , m_parameter2((unsigned short)1, propertyd82Parameter2Range)
    , m_parameter3(0u, uint32Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xd82;
    m_flags = SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter1);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(0);
    m_getMask.resize(3, 0);
    m_setMask.resize(0, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}
