/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN22CResourcePrioMethodd80D1Ev=0x0853ddcc _ZN22CResourcePrioMethodd80D0Ev=0x0853de58 _ZTV22CResourcePrioMethodd80=0x09553fdc _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN11CHBParaBoolD1Ev=0x0809e644 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN22CResourcePrioMethodd805resetEv=0x0853deec _ZN22CResourcePrioMethodd8010initParamsEP16CHBMethodSession=0x0853dfd0 _ZN22CResourcePrioMethodd81D1Ev=0x0853e114 _ZN22CResourcePrioMethodd81D0Ev=0x0853e178 _ZTV22CResourcePrioMethodd81=0x09554070 _ZN22CResourcePrioMethodd815resetEv=0x0853e1e4 _ZN22CResourcePrioMethodd8110initParamsEP16CHBMethodSession=0x0853e2a8 _ZN22CResourcePrioMethodd84D1Ev=0x0853e634 _ZN22CResourcePrioMethodd84D0Ev=0x0853e684 _ZTV22CResourcePrioMethodd84=0x09554174 _ZN22CResourcePrioMethodd845resetEv=0x0853e6dc _ZN22CResourcePrioMethodd8410initParamsEP16CHBMethodSession=0x0853e790 _ZN22CResourcePrioMethodd85D1Ev=0x0853e90c _ZN22CResourcePrioMethodd85D0Ev=0x0853e970 _ZTV22CResourcePrioMethodd85=0x09554208 _ZN22CResourcePrioMethodd855resetEv=0x0853e9dc _ZN22CResourcePrioMethodd8510initParamsEP16CHBMethodSession=0x0853eaa0 */
#include "CResourcePrioFunctions.h"

CResourcePrioMethodd80::~CResourcePrioMethodd80()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CResourcePrioMethodd80::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CResourcePrioMethodd80::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CResourcePrioMethodd81::~CResourcePrioMethodd81()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CResourcePrioMethodd81::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

void CResourcePrioMethodd81::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CResourcePrioMethodd84::~CResourcePrioMethodd84()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CResourcePrioMethodd84::reset()
{
    vf24();
    m_parameter.initialize();
}

void CResourcePrioMethodd84::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CResourcePrioMethodd85::~CResourcePrioMethodd85()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CResourcePrioMethodd85::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

void CResourcePrioMethodd85::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}
