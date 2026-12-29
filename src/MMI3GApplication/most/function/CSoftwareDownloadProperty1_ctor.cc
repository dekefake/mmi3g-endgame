/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN13CHBParaStreamC1Ev=0x0809b87c _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZN26CSoftwareDownloadProperty1C1Ev=0x087621c4 _ZTV26CSoftwareDownloadProperty1=0x095e45f4 */
#include "CHBParaNumberInfos.h"
#include "CSoftwareDownloadFunctions.h"

extern const CHBParaNumberInfo property1Parameter2Range __asm__("d_09cf7678");

CSoftwareDownloadProperty1::CSoftwareDownloadProperty1()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, property1Parameter2Range)
{
    m_20 = 0;
    m_16 = 1;
    m_notifiable = 1;
    m_functionId = 0;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getMask.resize(1, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}
