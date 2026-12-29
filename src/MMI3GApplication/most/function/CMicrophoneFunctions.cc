/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN22CMicrophoneFunction113D1Ev=0x09003ed8 _ZN22CMicrophoneFunction113D0Ev=0x09003f3c _ZTV22CMicrophoneFunction113=0x09976ae0 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN11CHBParaBoolD1Ev=0x0809e644 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN22CMicrophoneFunction1135resetEv=0x09003fa8 _ZN22CMicrophoneFunctionc00D1Ev=0x09004138 _ZN22CMicrophoneFunctionc00D0Ev=0x09004188 _ZTV22CMicrophoneFunctionc00=0x09976b50 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN22CMicrophoneFunctionc005resetEv=0x090041e0 _ZN22CMicrophoneFunctionc0010initParamsEP16CHBMethodSession=0x09004294 _ZN22CMicrophoneFunctionc21D1Ev=0x09004458 _ZN22CMicrophoneFunctionc21D0Ev=0x090044c8 _ZTV22CMicrophoneFunctionc21=0x09976be4 _ZN22CMicrophoneFunctionc215resetEv=0x09004540 */
#include "CMicrophoneFunctions.h"

CMicrophoneFunction113::~CMicrophoneFunction113()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMicrophoneFunction113::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CMicrophoneFunctionc00::~CMicrophoneFunctionc00()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMicrophoneFunctionc00::reset()
{
    vf24();
    m_parameter.initialize();
}

void CMicrophoneFunctionc00::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CMicrophoneFunctionc21::~CMicrophoneFunctionc21()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMicrophoneFunctionc21::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}
