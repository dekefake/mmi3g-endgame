/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN21CMmeSourceProperty116D1Ev=0x084fba5c _ZN21CMmeSourceProperty116D0Ev=0x084fbab8 _ZTV21CMmeSourceProperty116=0x095452fc _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN21CMmeSourceProperty1165resetEv=0x084fbb1c _ZN19CMmeSourceMethod120D1Ev=0x084fbc80 _ZN19CMmeSourceMethod120D0Ev=0x084fbcdc _ZTV19CMmeSourceMethod120=0x0954536c _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN19CMmeSourceMethod1205resetEv=0x084fbd40 _ZN19CMmeSourceMethod12010initParamsEP16CHBMethodSession=0x084fbe04 _ZN19CMmeSourceMethod121D1Ev=0x084fbf90 _ZN19CMmeSourceMethod121D0Ev=0x084fc014 _ZTV19CMmeSourceMethod121=0x09545400 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN19CMmeSourceMethod1215resetEv=0x084fc0a0 _ZN19CMmeSourceMethod12110initParamsEP16CHBMethodSession=0x084fc184 _ZN19CMmeSourceMethod122D1Ev=0x084fc310 _ZN19CMmeSourceMethod122D0Ev=0x084fc394 _ZTV19CMmeSourceMethod122=0x09545494 _ZN19CMmeSourceMethod1225resetEv=0x084fc420 _ZN19CMmeSourceMethod12210initParamsEP16CHBMethodSession=0x084fc504 _ZN21CMmeSourceProperty123D1Ev=0x084fc680 _ZN21CMmeSourceProperty123D0Ev=0x084fc6f0 _ZTV21CMmeSourceProperty123=0x09545528 _ZN21CMmeSourceProperty1235resetEv=0x084fc768 _ZN21CMmeSourceProperty124D1Ev=0x084fc930 _ZN21CMmeSourceProperty124D0Ev=0x084fc9ac _ZTV21CMmeSourceProperty124=0x09545598 _ZN21CMmeSourceProperty1245resetEv=0x084fca30 _ZN19CMmeSourceMethod125D1Ev=0x084fcc48 _ZN19CMmeSourceMethod125D0Ev=0x084fcce0 _ZTV19CMmeSourceMethod125=0x09545608 _ZN19CMmeSourceMethod1255resetEv=0x084fcd80 _ZN19CMmeSourceMethod12510initParamsEP16CHBMethodSession=0x084fce80 */
#include "CMmeSourceFunctions.h"

CMmeSourceProperty116::~CMmeSourceProperty116()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMmeSourceProperty116::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CMmeSourceMethod120::~CMmeSourceMethod120()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMmeSourceMethod120::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

void CMmeSourceMethod120::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CMmeSourceMethod121::~CMmeSourceMethod121()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMmeSourceMethod121::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CMmeSourceMethod121::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CMmeSourceMethod122::~CMmeSourceMethod122()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMmeSourceMethod122::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CMmeSourceMethod122::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CMmeSourceProperty123::~CMmeSourceProperty123()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMmeSourceProperty123::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

CMmeSourceProperty124::~CMmeSourceProperty124()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMmeSourceProperty124::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

CMmeSourceMethod125::~CMmeSourceMethod125()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMmeSourceMethod125::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_parameter7.initialize();
    m_parameter8.initialize();
}

void CMmeSourceMethod125::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}
