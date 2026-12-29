/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN12CHBParaUInt8C1EiRK13CHBUInt8Range=0x0809ca50 _ZN13CHBParaUInt16C1EiRK14CHBUInt16Range=0x0809cc98 _ZN18CHBParaShortStreamC1Ej=0x0809b8c0 _ZN11CHBParaFlagC1Ei=0x0809e614 _ZN20CHBLogFuncPropRecordC2EP16CHBLogFuncConfig=0x08186f54 _ZTV24CFollowingTunerRecord200=0x099e2170 _ZN24CFollowingTunerRecord200C1Ev=0x0920eb1c _ZTV24CFollowingTunerRecord201=0x099e21e0 _ZN24CFollowingTunerRecord201C1Ev=0x0920ee04 _ZTV24CFollowingTunerRecord202=0x099e2250 _ZN24CFollowingTunerRecord202C1Ev=0x0920f088 _ZTV24CFollowingTunerRecordf00=0x099e22c0 _ZN24CFollowingTunerRecordf00C1Ev=0x0920f2d4 */
#include "CFollowingTunerRecordFunctions.h"
#include "CHBMOSTConfigManager.h"

extern const CHBUInt8Range followingRecordRange1 __asm__("d_09d83388");

CFollowingTunerRecord200::CFollowingTunerRecord200()
    : CHBLogFuncPropRecord(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter0(0)
    , m_parameter1(0, followingRecordRange1)
    , m_parameter2(0, uint16Range)
    , m_parameter3(10)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x200;
    m_paramCount = 4;
    m_flags = 0x1001;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter0);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_setParams.reserve(2);
    m_setParams.append(&m_parameter0);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setParams.append(&m_parameter3);
    m_setGetParams.reserve(0);
    m_setMask.resize(m_paramCount, 0);
    m_getMask.resize(m_paramCount, 0);
    m_decMask.resize(m_decParams.count(), 0);
    m_incMask.resize(m_incParams.count(), 0);
}

CFollowingTunerRecord201::CFollowingTunerRecord201()
    : CHBLogFuncPropRecord(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter0(0)
    , m_parameter1(0, uint16Range)
    , m_parameter2(0, uint16Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x201;
    m_paramCount = 3;
    m_flags = 0x1000;
    m_statusParams.reserve(2);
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

CFollowingTunerRecord202::CFollowingTunerRecord202()
    : CHBLogFuncPropRecord(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter0(0, uint16Range)
    , m_parameter1(10)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0x202;
    m_paramCount = 2;
    m_flags = 0x1000;
    m_statusParams.reserve(2);
    m_statusParams.append(&m_parameter0);
    m_statusParams.append(&m_parameter1);
    m_setParams.reserve(0);
    m_setGetParams.reserve(0);
    m_setMask.resize(m_paramCount, 0);
    m_getMask.resize(m_paramCount, 0);
    m_decMask.resize(m_decParams.count(), 0);
    m_incMask.resize(m_incParams.count(), 0);
}

CFollowingTunerRecordf00::CFollowingTunerRecordf00()
    : CHBLogFuncPropRecord(CHBMOSTConfigManager::instance()->defaultConfig())
    , m_parameter0(0, uint16Range)
    , m_parameter1(0, uint8Range)
    , m_parameter2(0, uint8Range)
    , m_parameter3(0, uint8Range)
    , m_parameter4(0, uint8Range)
{
    m_16 = 1;
    m_20 = 0;
    m_notifiable = 1;
    m_functionId = 0xf00;
    m_paramCount = 5;
    m_flags = 0x1001;
    m_statusParams.reserve(1);
    m_statusParams.append(&m_parameter0);
    m_statusParams.append(&m_parameter1);
    m_statusParams.append(&m_parameter2);
    m_statusParams.append(&m_parameter3);
    m_statusParams.append(&m_parameter4);
    m_setParams.reserve(1);
    m_setParams.append(&m_parameter0);
    m_setParams.append(&m_parameter1);
    m_setParams.append(&m_parameter2);
    m_setParams.append(&m_parameter3);
    m_setParams.append(&m_parameter4);
    m_setGetParams.reserve(0);
    m_setMask.resize(m_paramCount, 0);
    m_getMask.resize(m_paramCount, 0);
    m_decMask.resize(m_decParams.count(), 0);
    m_incMask.resize(m_incParams.count(), 0);
}
