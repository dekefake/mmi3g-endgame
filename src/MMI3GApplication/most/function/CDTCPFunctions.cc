/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN16CDTCPFunction120D1Ev=0x08fe44cc _ZN16CDTCPFunction120D0Ev=0x08fe4528 _ZTV16CDTCPFunction120=0x09970ec8 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN16CDTCPFunction1205resetEv=0x08fe458c _ZN16CDTCPFunction12010initParamsEP16CHBMethodSession=0x08fe4650 _ZN26CDTCPControlPacketFunctionD1Ev=0x08fe47dc _ZN26CDTCPControlPacketFunctionD0Ev=0x08fe4860 _ZTV26CDTCPControlPacketFunction=0x09970f5c _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN26CDTCPControlPacketFunction5resetEv=0x08fe48ec _ZN26CDTCPControlPacketFunction10initParamsEP16CHBMethodSession=0x08fe49d0 _ZN19CDTCPStatusFunctionD1Ev=0x08fe4bbc _ZN19CDTCPStatusFunctionD0Ev=0x08fe4c40 _ZTV19CDTCPStatusFunction=0x09970ff0 _ZN19CDTCPStatusFunction5resetEv=0x08fe4ccc _ZN19CDTCPStatusFunction10initParamsEP16CHBMethodSession=0x08fe4db0 _ZN25CDTCPCipherStatusFunctionD1Ev=0x08fe4f8c _ZN25CDTCPCipherStatusFunctionD0Ev=0x08fe4ffc _ZTV25CDTCPCipherStatusFunction=0x09971084 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN25CDTCPCipherStatusFunction5resetEv=0x08fe5074 _ZN17CDTCPInfoFunctionD1Ev=0x08fe52ac _ZN17CDTCPInfoFunctionD0Ev=0x08fe5328 _ZTV17CDTCPInfoFunction=0x099710f4 _ZN17CDTCPInfoFunction5resetEv=0x08fe53ac _ZN16CDTCPFunction125D1Ev=0x08fe55c4 _ZN16CDTCPFunction125D0Ev=0x08fe565c _ZTV16CDTCPFunction125=0x09971164 _ZN16CDTCPFunction1255resetEv=0x08fe56fc _ZN16CDTCPFunction12510initParamsEP16CHBMethodSession=0x08fe57fc */
#include "CDTCPFunctions.h"

CDTCPFunction120::~CDTCPFunction120()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CDTCPFunction120::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

void CDTCPFunction120::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CDTCPControlPacketFunction::~CDTCPControlPacketFunction()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CDTCPControlPacketFunction::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CDTCPControlPacketFunction::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CDTCPStatusFunction::~CDTCPStatusFunction()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CDTCPStatusFunction::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CDTCPStatusFunction::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CDTCPCipherStatusFunction::~CDTCPCipherStatusFunction()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CDTCPCipherStatusFunction::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

CDTCPInfoFunction::~CDTCPInfoFunction()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CDTCPInfoFunction::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

CDTCPFunction125::~CDTCPFunction125()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CDTCPFunction125::reset()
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

void CDTCPFunction125::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}
