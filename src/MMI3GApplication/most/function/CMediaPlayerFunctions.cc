/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN21CMediaPlayerMethod111D1Ev=0x092048ac _ZN21CMediaPlayerMethod111D0Ev=0x0920491c _ZTV21CMediaPlayerMethod111=0x099e0d40 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN21CMediaPlayerMethod1115resetEv=0x09204994 _ZN21CMediaPlayerMethod11110initParamsEP16CHBMethodSession=0x09204a64 _ZN21CMediaPlayerMethod112D1Ev=0x09204b8c _ZN21CMediaPlayerMethod112D0Ev=0x09204bdc _ZTV21CMediaPlayerMethod112=0x099e0dd4 _ZN21CMediaPlayerMethod1125resetEv=0x09204c34 _ZN21CMediaPlayerMethod11210initParamsEP16CHBMethodSession=0x09204ce8 _ZN23CMediaPlayerPropertycfdD1Ev=0x09205024 _ZN23CMediaPlayerPropertycfdD0Ev=0x09205074 _ZTV23CMediaPlayerPropertycfd=0x099e0ed8 _ZN20CHBLogFuncPropSingleD2Ev=0x08186f34 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN23CMediaPlayerPropertycfd5resetEv=0x092050cc _ZN23CMediaPlayerPropertycecD1Ev=0x09205470 _ZN23CMediaPlayerPropertycecD0Ev=0x092054cc _ZTV23CMediaPlayerPropertycec=0x099e0fb8 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN23CMediaPlayerPropertycec5resetEv=0x09205530 _ZN23CMediaPlayerPropertycdeD1Ev=0x0920592c _ZN23CMediaPlayerPropertycdeD0Ev=0x092059b8 _ZTV23CMediaPlayerPropertycde=0x099e1098 _ZN23CMediaPlayerPropertycde5resetEv=0x09205a4c _ZN23CMediaPlayerPropertycddD1Ev=0x09205be0 _ZN23CMediaPlayerPropertycddD0Ev=0x09205c3c _ZTV23CMediaPlayerPropertycdd=0x099e1108 _ZN23CMediaPlayerPropertycdd5resetEv=0x09205ca0 _ZN21CMediaPlayerMethod462D1Ev=0x092060b8 _ZN21CMediaPlayerMethod462D0Ev=0x09206134 _ZTV21CMediaPlayerMethod462=0x099e11e8 _ZN21CMediaPlayerMethod4625resetEv=0x092061b8 _ZN21CMediaPlayerMethod46210initParamsEP16CHBMethodSession=0x0920629c _ZN23CMediaPlayerProperty463D1Ev=0x092063c4 _ZN23CMediaPlayerProperty463D0Ev=0x09206414 _ZTV23CMediaPlayerProperty463=0x099e127c _ZN23CMediaPlayerProperty4635resetEv=0x0920646c _ZN23CMediaPlayerProperty465D1Ev=0x09206598 _ZN23CMediaPlayerProperty465D0Ev=0x092065e8 _ZTV23CMediaPlayerProperty465=0x099e12ec _ZN23CMediaPlayerProperty4655resetEv=0x09206640 _ZN23CMediaPlayerProperty460D1Ev=0x09206774 _ZN23CMediaPlayerProperty460D0Ev=0x092067c4 _ZTV23CMediaPlayerProperty460=0x099e135c _ZN23CMediaPlayerProperty4605resetEv=0x0920681c _ZN23CMediaPlayerProperty466D1Ev=0x09206968 _ZN23CMediaPlayerProperty466D0Ev=0x092069c4 _ZTV23CMediaPlayerProperty466=0x099e13cc _ZN23CMediaPlayerProperty4665resetEv=0x09206a28 _ZN23CMediaPlayerProperty114D1Ev=0x09206bb0 _ZN23CMediaPlayerProperty114D0Ev=0x09206c14 _ZTV23CMediaPlayerProperty114=0x099e143c _ZN13CHBParaStringD1Ev=0x08c57098 _ZN23CMediaPlayerProperty1145resetEv=0x09206c80 _ZN23CMediaPlayerProperty110D1Ev=0x09206e1c _ZN23CMediaPlayerProperty110D0Ev=0x09206ea0 _ZTV23CMediaPlayerProperty110=0x099e14ac _ZN23CMediaPlayerProperty1105resetEv=0x09206f2c */
#include "CMediaPlayerFunctions.h"

CMediaPlayerMethod111::~CMediaPlayerMethod111()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMediaPlayerMethod111::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMediaPlayerMethod111::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CMediaPlayerMethod112::~CMediaPlayerMethod112()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMediaPlayerMethod112::reset()
{
    vf24();
    m_parameter.initialize();
}

void CMediaPlayerMethod112::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CMediaPlayerPropertycfd::~CMediaPlayerPropertycfd()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMediaPlayerPropertycfd::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CMediaPlayerPropertycec::~CMediaPlayerPropertycec()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMediaPlayerPropertycec::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CMediaPlayerPropertycde::~CMediaPlayerPropertycde()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMediaPlayerPropertycde::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
}

CMediaPlayerPropertycdd::~CMediaPlayerPropertycdd()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMediaPlayerPropertycdd::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CMediaPlayerMethod462::~CMediaPlayerMethod462()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMediaPlayerMethod462::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CMediaPlayerMethod462::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CMediaPlayerProperty463::~CMediaPlayerProperty463()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMediaPlayerProperty463::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CMediaPlayerProperty465::~CMediaPlayerProperty465()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMediaPlayerProperty465::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CMediaPlayerProperty460::~CMediaPlayerProperty460()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMediaPlayerProperty460::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CMediaPlayerProperty466::~CMediaPlayerProperty466()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMediaPlayerProperty466::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CMediaPlayerProperty114::~CMediaPlayerProperty114()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMediaPlayerProperty114::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CMediaPlayerProperty110::~CMediaPlayerProperty110()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMediaPlayerProperty110::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}
