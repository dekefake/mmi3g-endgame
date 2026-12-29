/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN31CExternalMediaPlayerProperty104D1Ev=0x0874db90 _ZN31CExternalMediaPlayerProperty104D0Ev=0x0874dc08 _ZTV31CExternalMediaPlayerProperty104=0x095e1124 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN13CHBParaStringD1Ev=0x08c57098 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN31CExternalMediaPlayerProperty1045resetEv=0x0874dc88 _ZN31CExternalMediaPlayerProperty202D1Ev=0x0874e2a0 _ZN31CExternalMediaPlayerProperty202D0Ev=0x0874e310 _ZTV31CExternalMediaPlayerProperty202=0x095e1274 _ZN20CHBLogFuncPropSingleD2Ev=0x08186f34 _ZN31CExternalMediaPlayerProperty2025resetEv=0x0874e388 _ZN31CExternalMediaPlayerPropertyc00D1Ev=0x0874f240 _ZN31CExternalMediaPlayerPropertyc00D0Ev=0x0874f2b0 _ZTV31CExternalMediaPlayerPropertyc00=0x095e166c _ZN20CHBLogFuncPropRecordD2Ev=0x08186f80 _ZN31CExternalMediaPlayerPropertyc005resetEv=0x0874f328 _ZN31CExternalMediaPlayerPropertyc02D1Ev=0x0874f6cc _ZN31CExternalMediaPlayerPropertyc02D0Ev=0x0874f744 _ZTV31CExternalMediaPlayerPropertyc02=0x095e17bc _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN31CExternalMediaPlayerPropertyc025resetEv=0x0874f7c4 _ZN31CExternalMediaPlayerPropertyc04D1Ev=0x0874f980 _ZN31CExternalMediaPlayerPropertyc04D0Ev=0x0874f9f8 _ZTV31CExternalMediaPlayerPropertyc04=0x095e182c _ZN31CExternalMediaPlayerPropertyc045resetEv=0x0874fa78 _ZN31CExternalMediaPlayerPropertyc06D1Ev=0x0874fc54 _ZN31CExternalMediaPlayerPropertyc06D0Ev=0x0874fce0 _ZTV31CExternalMediaPlayerPropertyc06=0x095e189c _ZN31CExternalMediaPlayerPropertyc065resetEv=0x0874fd74 */
#include "CExternalMediaPlayerFunctions.h"

CExternalMediaPlayerProperty104::~CExternalMediaPlayerProperty104()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CExternalMediaPlayerProperty104::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

CExternalMediaPlayerProperty202::~CExternalMediaPlayerProperty202()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CExternalMediaPlayerProperty202::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

CExternalMediaPlayerPropertyc00::~CExternalMediaPlayerPropertyc00()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CExternalMediaPlayerPropertyc00::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

CExternalMediaPlayerPropertyc02::~CExternalMediaPlayerPropertyc02()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CExternalMediaPlayerPropertyc02::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

CExternalMediaPlayerPropertyc04::~CExternalMediaPlayerPropertyc04()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CExternalMediaPlayerPropertyc04::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

CExternalMediaPlayerPropertyc06::~CExternalMediaPlayerPropertyc06()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CExternalMediaPlayerPropertyc06::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
}
