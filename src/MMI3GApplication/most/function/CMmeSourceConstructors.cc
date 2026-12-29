/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBParaTagC1EhRK17CHBParaNumberInfo=0x0809ca50 _ZN26CHBLogFuncPropUnclassifiedC2EP16CHBLogFuncConfig=0x08186ecc _ZTV21CMmeSourceProperty116=0x095452fc _ZN21CMmeSourceProperty116C1Ev=0x084fb940 _ZN28CHBLogFuncMethodUnclassifiedC2EP16CHBLogFuncConfig=0x08c64c20 _ZTV19CMmeSourceMethod121=0x09545400 _ZN13CHBParaStreamC1Ev=0x0809b87c _ZN19CMmeSourceMethod121C1Ev=0x084fbe24 _ZTV19CMmeSourceMethod122=0x09545494 _ZN19CMmeSourceMethod122C1Ev=0x084fc1a4 _ZTV21CMmeSourceProperty123=0x09545528 _ZN21CMmeSourceProperty123C1Ev=0x084fc524 _ZTV21CMmeSourceProperty124=0x09545598 _ZN10CHBParaTagC1EtRK17CHBParaNumberInfo=0x0809cc98 _ZN21CMmeSourceProperty124C1Ev=0x084fc7b8 _ZTV19CMmeSourceMethod125=0x09545608 _ZN19CMmeSourceMethod125C1Ev=0x084fca88 */
#include "CMmeSourceFunctions.h"
#include "CHBParaNumberInfos.h"

extern const CHBParaNumberInfo property123Parameter2Range __asm__("d_09cdef80");
extern const CHBParaNumberInfo property123Parameter4Range __asm__("d_09cdef70");
extern const CHBParaNumberInfo property124Parameter2Range __asm__("d_09cdef60");
extern const CHBParaNumberInfo method125Parameter5Range __asm__("d_09cdef50");

CMmeSourceProperty116::CMmeSourceProperty116()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x116;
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

CMmeSourceMethod121::CMmeSourceMethod121()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3()
    , m_parameter4((unsigned char)0, uint8Info)
    , m_parameter5((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x121;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(3);
    m_resultParams.append(&m_parameter4);
    m_resultParams.append(&m_parameter5);
    m_resultParams.append(&m_parameter3);
    m_startParams.reserve(0);
    m_startResultParams.reserve(3);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter2);
    m_startResultParams.append(&m_parameter3);
    m_abortParams.reserve(0);
    m_resultMask.resize(3, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(3, 0);
    m_abortMask.resize(0, 0);
}

CMmeSourceMethod122::CMmeSourceMethod122()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3()
    , m_parameter4((unsigned char)0, uint8Info)
    , m_parameter5((unsigned char)0, uint8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x122;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(3);
    m_resultParams.append(&m_parameter4);
    m_resultParams.append(&m_parameter5);
    m_resultParams.append(&m_parameter3);
    m_startParams.reserve(0);
    m_startResultParams.reserve(3);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter2);
    m_startResultParams.append(&m_parameter3);
    m_abortParams.reserve(0);
    m_resultMask.resize(3, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(3, 0);
    m_abortMask.resize(0, 0);
}

CMmeSourceProperty123::CMmeSourceProperty123()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, property123Parameter2Range)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4((unsigned char)0, property123Parameter4Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x123;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(4);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getParams.append(&m_parameter1);
    m_getMask.resize(4, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CMmeSourceProperty124::CMmeSourceProperty124()
    : CHBLogFuncPropUnclassified(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, property124Parameter2Range)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4((unsigned short)0, uint16Info)
    , m_parameter5((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x124;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(5);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_statusParams.append(&m_parameter5);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_getParams.reserve(1);
    m_getParams.append(&m_parameter1);
    m_getMask.resize(5, 0);
    m_setMask.resize(1, 0);
    m_incMask.resize(0, 0);
    m_decMask.resize(0, 0);
}

CMmeSourceMethod125::CMmeSourceMethod125()
    : CHBLogFuncMethodUnclassified(CHBMOSTConfigManager::instance()->defaultConfig(0))
    , m_parameter1((unsigned char)0, uint8Info)
    , m_parameter2((unsigned char)0, uint8Info)
    , m_parameter3((unsigned char)0, uint8Info)
    , m_parameter4((unsigned char)0, uint8Info)
    , m_parameter5((unsigned char)0, method125Parameter5Range)
    , m_parameter6((unsigned char)0, uint8Info)
    , m_parameter7((unsigned short)0, uint16Info)
    , m_parameter8((unsigned short)0, uint16Info)
{
    m_16 = 1;
    m_20 = 0;
    m_acceptSessions = 0;
    m_functionId = 0x125;
    m_checkProcessing = 0;
    m_flags = SUPPORTS_STARTRESULT | SUPPORTS_PROCESSING | SUPPORTS_RESULT | SUPPORTS_ERROR;
    m_resultParams.reserve(2);
    m_resultParams.append(&m_parameter1);
    m_resultParams.append(&m_parameter2);
    m_startParams.reserve(0);
    m_startResultParams.reserve(8);
    m_startResultParams.append(&m_parameter1);
    m_startResultParams.append(&m_parameter2);
    m_startResultParams.append(&m_parameter3);
    m_startResultParams.append(&m_parameter4);
    m_startResultParams.append(&m_parameter5);
    m_startResultParams.append(&m_parameter6);
    m_startResultParams.append(&m_parameter7);
    m_startResultParams.append(&m_parameter8);
    m_abortParams.reserve(0);
    m_resultMask.resize(2, 0);
    m_startMask.resize(0, 0);
    m_startMask.resize(8, 0);
    m_abortMask.resize(0, 0);
}
