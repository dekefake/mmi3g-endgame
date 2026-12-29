/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN24CMostStandardProperty100D1Ev=0x08e4263c _ZN24CMostStandardProperty100D0Ev=0x08e426ac _ZTV24CMostStandardProperty100=0x0986b5d4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN24CMostStandardProperty1005resetEv=0x08e42724 _ZN22CMostStandardMethod101D1Ev=0x08e428a8 _ZN22CMostStandardMethod101D0Ev=0x08e42918 _ZTV22CMostStandardMethod101=0x0986b644 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN22CMostStandardMethod1015resetEv=0x08e42990 _ZN22CMostStandardMethod10110initParamsEP16CHBMethodSession=0x08e42a60 _ZN22CMostStandardMethod102D1Ev=0x08e42b88 _ZN22CMostStandardMethod102D0Ev=0x08e42bd8 _ZTV22CMostStandardMethod102=0x0986b6d8 _ZN22CMostStandardMethod1025resetEv=0x08e42c30 _ZN22CMostStandardMethod10210initParamsEP16CHBMethodSession=0x08e42ce4 _ZN24CMostStandardProperty104D1Ev=0x08e42e50 _ZN24CMostStandardProperty104D0Ev=0x08e42eb4 _ZTV24CMostStandardProperty104=0x0986b76c _ZN13CHBParaStringD1Ev=0x08c57098 _ZN24CMostStandardProperty1045resetEv=0x08e42f20 _ZN22CMostStandardMethod105D1Ev=0x08e4309c _ZN22CMostStandardMethod105D0Ev=0x08e4310c _ZTV22CMostStandardMethod105=0x0986b7dc _ZN22CMostStandardMethod1055resetEv=0x08e43184 _ZN22CMostStandardMethod10510initParamsEP16CHBMethodSession=0x08e43254 _ZN22CMostStandardMethod106D1Ev=0x08e4337c _ZN22CMostStandardMethod106D0Ev=0x08e433cc _ZTV22CMostStandardMethod106=0x0986b870 _ZN22CMostStandardMethod1065resetEv=0x08e43424 _ZN22CMostStandardMethod10610initParamsEP16CHBMethodSession=0x08e434d8 _ZN22CMostStandardMethodfe1D1Ev=0x08e43674 _ZN22CMostStandardMethodfe1D0Ev=0x08e436f8 _ZTV22CMostStandardMethodfe1=0x0986b904 _ZN22CMostStandardMethodfe15resetEv=0x08e43784 _ZN22CMostStandardMethodfe110initParamsEP16CHBMethodSession=0x08e43868 _ZN22CMostStandardMethodfe3D1Ev=0x08e43d18 _ZN22CMostStandardMethodfe3D0Ev=0x08e43d9c _ZTV22CMostStandardMethodfe3=0x0986ba2c _ZN22CMostStandardMethodfe35resetEv=0x08e43e28 _ZN22CMostStandardMethodfe310initParamsEP16CHBMethodSession=0x08e43f0c _ZN24CMostStandardPropertyfe5D1Ev=0x08e44364 _ZN24CMostStandardPropertyfe5D0Ev=0x08e443c8 _ZTV24CMostStandardPropertyfe5=0x0986bb54 _ZN24CMostStandardPropertyfe55resetEv=0x08e44434 */
#include "CMostStandardFunctions.h"

CMostStandardProperty100::~CMostStandardProperty100()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMostStandardProperty100::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

CMostStandardMethod101::~CMostStandardMethod101()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMostStandardMethod101::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostStandardMethod101::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CMostStandardMethod102::~CMostStandardMethod102()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMostStandardMethod102::reset()
{
    vf24();
    m_parameter.initialize();
}

void CMostStandardMethod102::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CMostStandardProperty104::~CMostStandardProperty104()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMostStandardProperty104::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CMostStandardMethod105::~CMostStandardMethod105()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMostStandardMethod105::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostStandardMethod105::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CMostStandardMethod106::~CMostStandardMethod106()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMostStandardMethod106::reset()
{
    vf24();
    m_parameter.initialize();
}

void CMostStandardMethod106::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CMostStandardMethodfe1::~CMostStandardMethodfe1()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMostStandardMethodfe1::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CMostStandardMethodfe1::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CMostStandardMethodfe3::~CMostStandardMethodfe3()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMostStandardMethodfe3::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CMostStandardMethodfe3::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CMostStandardPropertyfe5::~CMostStandardPropertyfe5()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CMostStandardPropertyfe5::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}
