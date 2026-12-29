/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN21CSyncDataInfoFunctionD1Ev=0x08fe42a8 _ZN21CSyncDataInfoFunctionD0Ev=0x08fe4304 _ZTV21CSyncDataInfoFunction=0x09970e58 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN21CSyncDataInfoFunction5resetEv=0x08fe4368 _ZN16CSyncFunction120D1Ev=0x0903da10 _ZN16CSyncFunction120D0Ev=0x0903da6c _ZTV16CSyncFunction120=0x099812a0 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN16CSyncFunction1205resetEv=0x0903dad0 _ZN16CSyncFunction12010initParamsEP16CHBMethodSession=0x0903db94 _ZN16CSyncFunction124D1Ev=0x0903dd2c _ZN16CSyncFunction124D0Ev=0x0903dda8 _ZTV16CSyncFunction124=0x09981334 _ZN16CSyncFunction1245resetEv=0x0903de2c _ZN16CSyncFunction125D1Ev=0x0903e044 _ZN16CSyncFunction125D0Ev=0x0903e0dc _ZTV16CSyncFunction125=0x099813a4 _ZN16CSyncFunction1255resetEv=0x0903e17c _ZN16CSyncFunction12510initParamsEP16CHBMethodSession=0x0903e27c _ZN16CSyncFunction106D1Ev=0x0903e3a4 _ZN16CSyncFunction106D0Ev=0x0903e3f4 _ZTV16CSyncFunction106=0x09981438 _ZN16CSyncFunction1065resetEv=0x0903e44c _ZN16CSyncFunction10610initParamsEP16CHBMethodSession=0x0903e500 _ZN16CSyncFunction105D1Ev=0x0903e698 _ZN16CSyncFunction105D0Ev=0x0903e708 _ZTV16CSyncFunction105=0x099814cc _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN16CSyncFunction1055resetEv=0x0903e780 _ZN16CSyncFunction10510initParamsEP16CHBMethodSession=0x0903e850 _ZN23CSyncSourceInfoFunctionD1Ev=0x0903e9fc _ZN23CSyncSourceInfoFunctionD0Ev=0x0903ea6c _ZTV23CSyncSourceInfoFunction=0x09981560 _ZN23CSyncSourceInfoFunction5resetEv=0x0903eae4 _ZN21CSyncAllocateFunctionD1Ev=0x0903ec68 _ZN21CSyncAllocateFunctionD0Ev=0x0903ecd8 _ZTV21CSyncAllocateFunction=0x099815d0 _ZN21CSyncAllocateFunction5resetEv=0x0903ed50 _ZN21CSyncAllocateFunction10initParamsEP16CHBMethodSession=0x0903ee20 _ZN23CSyncDeallocateFunctionD1Ev=0x0903efa8 _ZN23CSyncDeallocateFunctionD0Ev=0x0903eff8 _ZTV23CSyncDeallocateFunction=0x09981664 _ZN23CSyncDeallocateFunction5resetEv=0x0903f050 _ZN23CSyncDeallocateFunction10initParamsEP16CHBMethodSession=0x0903f104 _ZN21CSyncSinkInfoFunctionD1Ev=0x0903f29c _ZN21CSyncSinkInfoFunctionD0Ev=0x0903f30c _ZTV21CSyncSinkInfoFunction=0x099816f8 _ZN21CSyncSinkInfoFunction5resetEv=0x0903f384 _ZN20CSyncConnectFunctionD1Ev=0x0903f508 _ZN20CSyncConnectFunctionD0Ev=0x0903f578 _ZTV20CSyncConnectFunction=0x09981768 _ZN20CSyncConnectFunction5resetEv=0x0903f5f0 _ZN20CSyncConnectFunction10initParamsEP16CHBMethodSession=0x0903f6c0 _ZN23CSyncDisconnectFunctionD1Ev=0x0903f820 _ZN23CSyncDisconnectFunctionD0Ev=0x0903f870 _ZTV23CSyncDisconnectFunction=0x099817fc _ZN23CSyncDisconnectFunction5resetEv=0x0903f8c8 _ZN23CSyncDisconnectFunction10initParamsEP16CHBMethodSession=0x0903f97c _ZN21CSyncSinkNameFunctionD1Ev=0x0903faf0 _ZN21CSyncSinkNameFunctionD0Ev=0x0903fb4c _ZTV21CSyncSinkNameFunction=0x09981890 _ZN21CSyncSinkNameFunction5resetEv=0x0903fbb0 _ZN16CSyncFunctionF00D1Ev=0x0903fd08 _ZN16CSyncFunctionF00D0Ev=0x0903fd58 _ZTV16CSyncFunctionF00=0x09981900 _ZN13CHBParaStringD1Ev=0x08c57098 _ZN16CSyncFunctionF005resetEv=0x0903fdb0 _ZN16CSyncFunctionFE1D1Ev=0x0903ff58 _ZN16CSyncFunctionFE1D0Ev=0x0903ffdc _ZTV16CSyncFunctionFE1=0x09981970 _ZN16CSyncFunctionFE15resetEv=0x09040068 _ZN16CSyncFunctionFE110initParamsEP16CHBMethodSession=0x0904014c _ZN16CSyncFunctionFE3D1Ev=0x090406e0 _ZN16CSyncFunctionFE3D0Ev=0x09040764 _ZTV16CSyncFunctionFE3=0x09981a98 _ZN16CSyncFunctionFE35resetEv=0x090407f0 _ZN16CSyncFunctionFE310initParamsEP16CHBMethodSession=0x090408d4 */
#include "CSyncFunctions.h"

CSyncDataInfoFunction::~CSyncDataInfoFunction()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSyncDataInfoFunction::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CSyncFunction120::~CSyncFunction120()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSyncFunction120::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

void CSyncFunction120::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CSyncFunction124::~CSyncFunction124()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSyncFunction124::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

CSyncFunction125::~CSyncFunction125()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSyncFunction125::reset()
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

void CSyncFunction125::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CSyncFunction106::~CSyncFunction106()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSyncFunction106::reset()
{
    vf24();
    m_parameter.initialize();
}

void CSyncFunction106::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CSyncFunction105::~CSyncFunction105()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSyncFunction105::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CSyncFunction105::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CSyncSourceInfoFunction::~CSyncSourceInfoFunction()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSyncSourceInfoFunction::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

CSyncAllocateFunction::~CSyncAllocateFunction()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSyncAllocateFunction::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CSyncAllocateFunction::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CSyncDeallocateFunction::~CSyncDeallocateFunction()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSyncDeallocateFunction::reset()
{
    vf24();
    m_parameter.initialize();
}

void CSyncDeallocateFunction::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CSyncSinkInfoFunction::~CSyncSinkInfoFunction()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSyncSinkInfoFunction::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

CSyncConnectFunction::~CSyncConnectFunction()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSyncConnectFunction::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CSyncConnectFunction::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CSyncDisconnectFunction::~CSyncDisconnectFunction()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSyncDisconnectFunction::reset()
{
    vf24();
    m_parameter.initialize();
}

void CSyncDisconnectFunction::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CSyncSinkNameFunction::~CSyncSinkNameFunction()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSyncSinkNameFunction::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CSyncFunctionF00::~CSyncFunctionF00()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSyncFunctionF00::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CSyncFunctionFE1::~CSyncFunctionFE1()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSyncFunctionFE1::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CSyncFunctionFE1::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CSyncFunctionFE3::~CSyncFunctionFE3()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSyncFunctionFE3::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CSyncFunctionFE3::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}
