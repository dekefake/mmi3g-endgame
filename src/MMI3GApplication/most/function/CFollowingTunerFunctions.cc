/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN24CFollowingTunerRecord200D1Ev=0x0920ecac _ZN24CFollowingTunerRecord200D0Ev=0x0920ed2c _ZTV24CFollowingTunerRecord200=0x099e2170 _ZN20CHBLogFuncPropRecordD2Ev=0x08186f80 _ZN11CHBParaBoolD1Ev=0x0809e644 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN24CFollowingTunerRecord2005resetEv=0x0920edb4 _ZN24CFollowingTunerRecord201D1Ev=0x0920ef5c _ZN24CFollowingTunerRecord201D0Ev=0x0920efcc _ZTV24CFollowingTunerRecord201=0x099e21e0 _ZN24CFollowingTunerRecord2015resetEv=0x0920f044 _ZN24CFollowingTunerRecord202D1Ev=0x0920f1c8 _ZN24CFollowingTunerRecord202D0Ev=0x0920f22c _ZTV24CFollowingTunerRecord202=0x099e2250 _ZN24CFollowingTunerRecord2025resetEv=0x0920f298 _ZN24CFollowingTunerRecordf00D1Ev=0x0920f47c _ZN24CFollowingTunerRecordf00D0Ev=0x0920f4f8 _ZTV24CFollowingTunerRecordf00=0x099e22c0 _ZN24CFollowingTunerRecordf005resetEv=0x0920f57c */
#include "CFollowingTunerFunctions.h"

CFollowingTunerRecord200::~CFollowingTunerRecord200()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CFollowingTunerRecord200::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

CFollowingTunerRecord201::~CFollowingTunerRecord201()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CFollowingTunerRecord201::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

CFollowingTunerRecord202::~CFollowingTunerRecord202()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CFollowingTunerRecord202::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CFollowingTunerRecordf00::~CFollowingTunerRecordf00()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CFollowingTunerRecordf00::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}
