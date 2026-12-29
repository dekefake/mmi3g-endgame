/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN28CHBLogFuncMethodUnclassifiedC2EP16CHBLogFuncConfig=0x08c64c20 _ZTV19CUsbSourceMethod111=0x09728124 _ZN13CHBParaStreamC1Ej=0x0809b8c0 _ZN19CUsbSourceMethod111C1Ev=0x089efdc4 */
#include "CUsbSourceFunctions.h"
#include "CHBParaNumberInfos.h"

CUsbSourceMethod111::CUsbSourceMethod111()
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
