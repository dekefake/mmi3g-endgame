/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CHBLogFuncPropRecordC2EP16CHBLogFuncConfig=0x08186f54 _ZN10CHBParaTagC1EsRK17CHBParaNumberInfo=0x0809cb14 _ZTV21CAmplifierPropertyd19=0x09498bd4 _ZN10CHBParaTagC1EaRK17CHBParaNumberInfo=0x0809c8cc _ZN21CAmplifierPropertyd19C1Ev=0x08372220 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN20CHBLogFuncPropRecordD2Ev=0x08186f80 _ZN21CAmplifierPropertyd19D1Ev=0x0837267c */
#include "CAmplifierConstructors.h"
#include "../CHBMOSTConfigManager.h"
#include "CHBParaNumberInfos.h"

CAmplifierPropertyd19::CAmplifierPropertyd19()
    : CHBLogFuncPropRecord(CHBMOSTConfigManager::instance()->config(mostConfiguration()->notificationTimeout(),
            mostConfiguration()->maxNotifications(), 5000, mostConfiguration()->methodTimeout(),
            mostConfiguration()->timeout40(), mostConfiguration()->retries40(), 1000, 0,
            mostConfiguration()->timeout42(), mostConfiguration()->retries42(), 1000, 0, 1000, 0, 1000, 0, 0, 0,
            mostConfiguration()->retryTimeout(), mostConfiguration()->maxRetries()))
    , m_parameter1((short)-32768, int16Info)
    , m_parameter2((short)-32768, int16Info)
    , m_parameter3((short)-32768, int16Info)
    , m_parameter4((signed char)-128, int8Info)
    , m_parameter5((signed char)-128, int8Info)
    , m_parameter6((signed char)-128, int8Info)
    , m_parameter7((signed char)-128, int8Info)
    , m_parameter8((signed char)-128, int8Info)
    , m_parameter9((signed char)-128, int8Info)
    , m_parameter10((signed char)-128, int8Info)
    , m_parameter11((signed char)-128, int8Info)
    , m_parameter12((signed char)-128, int8Info)
    , m_parameter13((signed char)-128, int8Info)
    , m_parameter14((signed char)-128, int8Info)
    , m_parameter15((signed char)-128, int8Info)
    , m_parameter16((signed char)-128, int8Info)
    , m_parameter17((signed char)-128, int8Info)
    , m_parameter18((signed char)-128, int8Info)
    , m_parameter19((signed char)-128, int8Info)
    , m_parameter20((signed char)-128, int8Info)
    , m_parameter21((signed char)-128, int8Info)
    , m_parameter22((signed char)-128, int8Info)
    , m_parameter23((signed char)-128, int8Info)
    , m_parameter24((signed char)-128, int8Info)
    , m_parameter25((signed char)-128, int8Info)
    , m_parameter26((signed char)-128, int8Info)
    , m_parameter27((signed char)-128, int8Info)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 0;
    m_functionId = 0xd19;
    m_paramCount = 27;
    m_flags = SUPPORTS_GET | SUPPORTS_STATUS | SUPPORTS_ERROR;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_statusParams.append(&m_parameter5);
    m_statusParams.append(&m_parameter6);
    m_statusParams.append(&m_parameter7);
    m_statusParams.append(&m_parameter8);
    m_statusParams.append(&m_parameter9);
    m_statusParams.append(&m_parameter10);
    m_statusParams.append(&m_parameter11);
    m_statusParams.append(&m_parameter12);
    m_statusParams.append(&m_parameter13);
    m_statusParams.append(&m_parameter14);
    m_statusParams.append(&m_parameter15);
    m_statusParams.append(&m_parameter16);
    m_statusParams.append(&m_parameter17);
    m_statusParams.append(&m_parameter18);
    m_statusParams.append(&m_parameter19);
    m_statusParams.append(&m_parameter20);
    m_statusParams.append(&m_parameter21);
    m_statusParams.append(&m_parameter22);
    m_statusParams.append(&m_parameter23);
    m_statusParams.append(&m_parameter24);
    m_statusParams.append(&m_parameter25);
    m_statusParams.append(&m_parameter26);
    m_statusParams.append(&m_parameter27);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_setMask.resize(m_paramCount, 0);
    m_getMask.resize(m_paramCount, 0);
    m_decMask.resize(m_decParams.count(), 0);
    m_incMask.resize(m_incParams.count(), 0);
}

CAmplifierPropertyd19::~CAmplifierPropertyd19()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}
