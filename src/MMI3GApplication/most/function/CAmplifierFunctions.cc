/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN21CAmplifierProperty113D1Ev=0x08370634 _ZN21CAmplifierProperty113D0Ev=0x08370698 _ZTV21CAmplifierProperty113=0x094986dc _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN11CHBParaBoolD1Ev=0x0809e644 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN21CAmplifierProperty1135resetEv=0x08370704 _ZN21CAmplifierProperty114D1Ev=0x0837098c _ZN21CAmplifierProperty114D0Ev=0x083709f0 _ZTV21CAmplifierProperty114=0x0949874c _ZN13CHBParaStringD1Ev=0x08c57098 _ZN21CAmplifierProperty1145resetEv=0x08370a5c _ZN21CAmplifierProperty202D1Ev=0x08370cbc _ZN21CAmplifierProperty202D0Ev=0x08370d18 _ZTV21CAmplifierProperty202=0x094987bc _ZN20CHBLogFuncPropSingleD2Ev=0x08186f34 _ZN21CAmplifierProperty2025resetEv=0x08370d7c _ZN21CAmplifierProperty203D1Ev=0x08370fd0 _ZN21CAmplifierProperty203D0Ev=0x0837102c _ZTV21CAmplifierProperty203=0x0949882c _ZN21CAmplifierProperty2035resetEv=0x08371090 _ZN21CAmplifierPropertyd10D1Ev=0x08371434 _ZN21CAmplifierPropertyd10D0Ev=0x08371490 _ZTV21CAmplifierPropertyd10=0x09498980 _ZN21CAmplifierPropertyd105resetEv=0x083714f4 _ZN21CAmplifierProperty402D1Ev=0x0837174c _ZN21CAmplifierProperty402D0Ev=0x083717a8 _ZTV21CAmplifierProperty402=0x094989f0 _ZN21CAmplifierProperty4025resetEv=0x0837180c _ZN21CAmplifierProperty46bD1Ev=0x08371a28 _ZN21CAmplifierProperty46bD0Ev=0x08371a78 _ZTV21CAmplifierProperty46b=0x09498a60 _ZN21CAmplifierProperty46b5resetEv=0x08371ad0 _ZN21CAmplifierPropertyd12D1Ev=0x08371d58 _ZN21CAmplifierPropertyd12D0Ev=0x08371dc8 _ZTV21CAmplifierPropertyd12=0x09498ad0 _ZN20CHBLogFuncPropRecordD2Ev=0x08186f80 _ZN21CAmplifierPropertyd125resetEv=0x08371e40 _ZN19CAmplifierMethodd1dD1Ev=0x08372094 _ZN19CAmplifierMethodd1dD0Ev=0x083720e4 _ZTV19CAmplifierMethodd1d=0x09498b40 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN19CAmplifierMethodd1d5resetEv=0x0837213c _ZN19CAmplifierMethodd1d10initParamsEP16CHBMethodSession=0x083721f0 _ZN21CAmplifierPropertyd1aD1Ev=0x08372e5c _ZN21CAmplifierPropertyd1aD0Ev=0x08372ec0 _ZTV21CAmplifierPropertyd1a=0x09498c44 _ZN21CAmplifierPropertyd1a5resetEv=0x08372f2c _ZN21CAmplifierProperty404D1Ev=0x08373154 _ZN21CAmplifierProperty404D0Ev=0x083731a4 _ZTV21CAmplifierProperty404=0x09498cb4 _ZN21CAmplifierProperty4045resetEv=0x083731fc _ZN21CAmplifierPropertycedD1Ev=0x083733ec _ZN21CAmplifierPropertycedD0Ev=0x0837343c _ZTV21CAmplifierPropertyced=0x09498d24 _ZN16CHBParaBoolFieldD1Ev=0x08c57f34 _ZN21CAmplifierPropertyd13D1Ev=0x08373680 _ZN21CAmplifierPropertyd13D0Ev=0x083736d0 _ZTV21CAmplifierPropertyd13=0x09498d94 _ZN21CAmplifierPropertyd135resetEv=0x08373728 _ZN21CAmplifierPropertyd15D1Ev=0x08373914 _ZN21CAmplifierPropertyd15D0Ev=0x08373964 _ZTV21CAmplifierPropertyd15=0x09498e04 _ZN21CAmplifierPropertyd155resetEv=0x083739bc _ZN21CAmplifierPropertyd16D1Ev=0x08373bcc _ZN21CAmplifierPropertyd16D0Ev=0x08373c1c _ZTV21CAmplifierPropertyd16=0x09498e74 _ZN21CAmplifierPropertyd17D1Ev=0x08373e68 _ZN21CAmplifierPropertyd17D0Ev=0x08373eb8 _ZTV21CAmplifierPropertyd17=0x09498ee4 _ZN21CAmplifierPropertyd175resetEv=0x08373f10 _ZN21CAmplifierPropertyd18D1Ev=0x0837411c _ZN21CAmplifierPropertyd18D0Ev=0x0837416c _ZTV21CAmplifierPropertyd18=0x09498f54 _ZN21CAmplifierPropertyd185resetEv=0x083741c4 _ZN21CAmplifierPropertycfdD1Ev=0x08374428 _ZN21CAmplifierPropertycfdD0Ev=0x08374478 _ZTV21CAmplifierPropertycfd=0x09499034 _ZN21CAmplifierPropertycfd5resetEv=0x083744d0 */
#include "CAmplifierFunctions.h"

CAmplifierProperty113::~CAmplifierProperty113()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAmplifierProperty113::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CAmplifierProperty114::~CAmplifierProperty114()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAmplifierProperty114::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CAmplifierProperty202::~CAmplifierProperty202()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAmplifierProperty202::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CAmplifierProperty203::~CAmplifierProperty203()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAmplifierProperty203::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CAmplifierPropertyd10::~CAmplifierPropertyd10()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAmplifierPropertyd10::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CAmplifierProperty402::~CAmplifierProperty402()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAmplifierProperty402::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CAmplifierProperty46b::~CAmplifierProperty46b()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAmplifierProperty46b::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CAmplifierPropertyd12::~CAmplifierPropertyd12()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAmplifierPropertyd12::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

CAmplifierMethodd1d::~CAmplifierMethodd1d()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAmplifierMethodd1d::reset()
{
    vf24();
    m_parameter.initialize();
}

void CAmplifierMethodd1d::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CAmplifierPropertyd1a::~CAmplifierPropertyd1a()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAmplifierPropertyd1a::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CAmplifierProperty404::~CAmplifierProperty404()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAmplifierProperty404::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CAmplifierPropertyced::~CAmplifierPropertyced()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

CAmplifierPropertyd13::~CAmplifierPropertyd13()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAmplifierPropertyd13::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CAmplifierPropertyd15::~CAmplifierPropertyd15()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAmplifierPropertyd15::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CAmplifierPropertyd16::~CAmplifierPropertyd16()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

CAmplifierPropertyd17::~CAmplifierPropertyd17()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAmplifierPropertyd17::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CAmplifierPropertyd18::~CAmplifierPropertyd18()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAmplifierPropertyd18::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CAmplifierPropertycfd::~CAmplifierPropertycfd()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CAmplifierPropertycfd::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}
