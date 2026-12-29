/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN18CTIMTunerRecord200D1Ev=0x0920bf98 _ZN18CTIMTunerRecord200D0Ev=0x0920bff4 _ZTV18CTIMTunerRecord200=0x099e1d10 _ZN20CHBLogFuncPropRecordD2Ev=0x08186f80 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN18CTIMTunerRecord2005resetEv=0x0920c058 _ZN18CTIMTunerRecord203D1Ev=0x0920c594 _ZN18CTIMTunerRecord203D0Ev=0x0920c618 _ZTV18CTIMTunerRecord203=0x099e1e88 _ZN18CTIMTunerRecord2035resetEv=0x0920c6a4 _ZN18CTIMTunerRecord401D1Ev=0x0920c848 _ZN18CTIMTunerRecord401D0Ev=0x0920c8a4 _ZTV18CTIMTunerRecord401=0x099e1f6c _ZN18CTIMTunerRecord4015resetEv=0x0920c908 _ZN20CTIMTunerProperty403D1Ev=0x0920ca04 _ZN20CTIMTunerProperty403D0Ev=0x0920ca54 _ZTV20CTIMTunerProperty403=0x099e2050 _ZN20CHBLogFuncPropSingleD2Ev=0x08186f34 _ZN20CTIMTunerProperty4035resetEv=0x0920caac _ZN18CTIMTunerRecord404D1Ev=0x0920cc18 _ZN18CTIMTunerRecord404D0Ev=0x0920cc7c _ZTV18CTIMTunerRecord404=0x099e20c0 _ZN11CHBParaBoolD1Ev=0x0809e644 _ZN18CTIMTunerRecord4045resetEv=0x0920cce8 */
#include "CTIMTunerFunctions.h"

CTIMTunerRecord200::~CTIMTunerRecord200()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CTIMTunerRecord200::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CTIMTunerRecord203::~CTIMTunerRecord203()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CTIMTunerRecord203::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
}

CTIMTunerRecord401::~CTIMTunerRecord401()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CTIMTunerRecord401::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CTIMTunerProperty403::~CTIMTunerProperty403()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CTIMTunerProperty403::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CTIMTunerRecord404::~CTIMTunerRecord404()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CTIMTunerRecord404::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}
