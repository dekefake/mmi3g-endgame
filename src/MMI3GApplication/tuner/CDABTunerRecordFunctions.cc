/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN12CHBParaUInt8C1EiRK13CHBUInt8Range=0x0809ca50 _ZN13CHBParaUInt16C1EiRK14CHBUInt16Range=0x0809cc98 _ZN13CHBParaUInt32C1EiRK14CHBUInt32Range=0x0809cf20 _ZN18CHBParaShortStreamC1Ej=0x0809b8c0 _ZN20CHBLogFuncPropRecordC2EP16CHBLogFuncConfig=0x08186f54 _ZTV18CDABTunerRecordf0a=0x099e022c _ZN18CDABTunerRecordf0aC1Ev=0x091fb564 _ZTV18CDABTunerRecordf0d=0x099e032c _ZN18CDABTunerRecordf0dC1Ev=0x091fbac0 _ZTV18CDABTunerRecordc02=0x099e0614 _ZN18CDABTunerRecordc02C1Ev=0x091fcc20 */
#include "CDABTunerRecordFunctions.h"
#include "CHBMOSTConfigManager.h"

CDABTunerRecordf0a::CDABTunerRecordf0a()
    : CHBLogFuncPropRecord(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter0(0, uint8Range)
    , m_parameter1(0, uint8Range)
    , m_parameter2(0, uint8Range)
    , m_parameter3(0, uint8Range)
    , m_parameter4(0, uint8Range)
    , m_parameter5(0, uint16Range)
    , m_parameter6(0, uint16Range)
    , m_parameter7(0, uint16Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf0a;
    m_paramCount = 8;
    m_flags = 0x1001;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter0);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_statusParams.append(&m_parameter5);
    m_statusParams.append(&m_parameter6);
    m_statusParams.append(&m_parameter7);
    m_setParams.reserve(3);
    m_setParams.append(&m_parameter0);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setParams.append(&m_parameter3);
    m_setParams.append(&m_parameter4);
    m_setParams.append(&m_parameter5);
    m_setParams.append(&m_parameter6);
    m_setParams.append(&m_parameter7);
    m_setGetParams.reserve(0);
    m_setMask.resize(m_paramCount, 0);
    m_getMask.resize(m_paramCount, 0);
    m_decMask.resize(m_decParams.count(), 0);
    m_incMask.resize(m_incParams.count(), 0);
}

CDABTunerRecordf0d::CDABTunerRecordf0d()
    : CHBLogFuncPropRecord(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter0(0, uint8Range)
    , m_parameter1(0, uint8Range)
    , m_parameter2(0, uint8Range)
    , m_parameter3(0, uint8Range)
    , m_parameter4(0, uint8Range)
    , m_parameter5(0, uint8Range)
    , m_parameter6(0, uint8Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf0d;
    m_paramCount = 7;
    m_flags = 0x1001;
    m_statusParams.reserve(3);
    m_statusParams.append(&m_parameter0);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_statusParams.append(&m_parameter5);
    m_statusParams.append(&m_parameter6);
    m_setParams.reserve(3);
    m_setParams.append(&m_parameter0);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setParams.append(&m_parameter3);
    m_setParams.append(&m_parameter4);
    m_setParams.append(&m_parameter5);
    m_setParams.append(&m_parameter6);
    m_setGetParams.reserve(0);
    m_setMask.resize(m_paramCount, 0);
    m_getMask.resize(m_paramCount, 0);
    m_decMask.resize(m_decParams.count(), 0);
    m_incMask.resize(m_incParams.count(), 0);
}

CDABTunerRecordc02::CDABTunerRecordc02()
    : CHBLogFuncPropRecord(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter0(0, uint32Range)
    , m_parameter1(0, uint8Range)
    , m_parameter2(30)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xc02;
    m_paramCount = 3;
    m_flags = 0x1000;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter0);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_setMask.resize(m_paramCount, 0);
    m_getMask.resize(m_paramCount, 0);
    m_decMask.resize(m_decParams.count(), 0);
    m_incMask.resize(m_incParams.count(), 0);
}
