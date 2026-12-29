/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN26CSoftwareDownloadProperty1D1Ev=0x087622e0 _ZN26CSoftwareDownloadProperty1D0Ev=0x08762350 _ZTV26CSoftwareDownloadProperty1=0x095e45f4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN26CSoftwareDownloadProperty15resetEv=0x087623c8 _ZN26CSoftwareDownloadMethod022D1Ev=0x08762584 _ZN26CSoftwareDownloadMethod022D0Ev=0x087625fc _ZTV26CSoftwareDownloadMethod022=0x095e4664 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN11CHBParaBoolD1Ev=0x0809e644 _ZN26CSoftwareDownloadMethod0225resetEv=0x0876267c _ZN26CSoftwareDownloadMethod02210initParamsEP16CHBMethodSession=0x08762754 _ZN28CSoftwareDownloadProperty032D1Ev=0x08762d44 _ZN28CSoftwareDownloadProperty032D0Ev=0x08762d94 _ZTV28CSoftwareDownloadProperty032=0x095e4768 _ZN28CSoftwareDownloadProperty0325resetEv=0x08762dec _ZN28CSoftwareDownloadProperty003D1Ev=0x08762fd8 _ZN28CSoftwareDownloadProperty003D0Ev=0x0876305c _ZTV28CSoftwareDownloadProperty003=0x095e47d8 _ZN13CHBParaStringD1Ev=0x08c57098 _ZN28CSoftwareDownloadProperty0035resetEv=0x087630e8 _ZN28CSoftwareDownloadProperty004D1Ev=0x087632e8 _ZN28CSoftwareDownloadProperty004D0Ev=0x08763360 _ZTV28CSoftwareDownloadProperty004=0x095e4848 _ZN28CSoftwareDownloadProperty0045resetEv=0x087633e0 _ZN28CSoftwareDownloadProperty005D1Ev=0x087635f8 _ZN28CSoftwareDownloadProperty005D0Ev=0x08763668 _ZTV28CSoftwareDownloadProperty005=0x095e48b8 _ZN28CSoftwareDownloadProperty0055resetEv=0x087636e0 _ZN28CSoftwareDownloadProperty200D1Ev=0x0876387c _ZN28CSoftwareDownloadProperty200D0Ev=0x087638d8 _ZTV28CSoftwareDownloadProperty200=0x095e4928 _ZN28CSoftwareDownloadProperty2005resetEv=0x0876393c _ZN26CSoftwareDownloadMethod023D1Ev=0x08763ea0 _ZN26CSoftwareDownloadMethod023D0Ev=0x08763f2c _ZTV26CSoftwareDownloadMethod023=0x095e4a2c _ZN26CSoftwareDownloadMethod0235resetEv=0x08763fc0 _ZN26CSoftwareDownloadMethod02310initParamsEP16CHBMethodSession=0x087640ac _ZN26CSoftwareDownloadMethod024D1Ev=0x087642c4 _ZN26CSoftwareDownloadMethod024D0Ev=0x08764348 _ZTV26CSoftwareDownloadMethod024=0x095e4ac0 _ZN26CSoftwareDownloadMethod0245resetEv=0x087643d4 _ZN26CSoftwareDownloadMethod02410initParamsEP16CHBMethodSession=0x087644b8 _ZN26CSoftwareDownloadMethod100D1Ev=0x08764670 _ZN26CSoftwareDownloadMethod100D0Ev=0x087646cc _ZTV26CSoftwareDownloadMethod100=0x095e4b54 _ZN26CSoftwareDownloadMethod1005resetEv=0x08764730 _ZN26CSoftwareDownloadMethod10010initParamsEP16CHBMethodSession=0x087647f4 _ZN27CSoftwareDownloadProperty13D1Ev=0x08764a6c _ZN27CSoftwareDownloadProperty13D0Ev=0x08764b10 _ZTV27CSoftwareDownloadProperty13=0x095e4be8 _ZN27CSoftwareDownloadProperty135resetEv=0x08764bbc _ZN28CSoftwareDownloadProperty001D1Ev=0x08764e00 _ZN28CSoftwareDownloadProperty001D0Ev=0x08764e98 _ZTV28CSoftwareDownloadProperty001=0x095e4c58 _ZN28CSoftwareDownloadProperty0015resetEv=0x08764f38 _ZN26CSoftwareDownloadMethod020D1Ev=0x08765218 _ZN26CSoftwareDownloadMethod020D0Ev=0x087652bc _ZTV26CSoftwareDownloadMethod020=0x095e4cc8 _ZN26CSoftwareDownloadMethod0205resetEv=0x08765368 _ZN26CSoftwareDownloadMethod02010initParamsEP16CHBMethodSession=0x08765468 _ZN26CSoftwareDownloadMethod021D1Ev=0x087656ec _ZN26CSoftwareDownloadMethod021D0Ev=0x08765790 _ZTV26CSoftwareDownloadMethod021=0x095e4d5c _ZN26CSoftwareDownloadMethod0215resetEv=0x0876583c _ZN26CSoftwareDownloadMethod02110initParamsEP16CHBMethodSession=0x0876593c _ZN28CSoftwareDownloadProperty030D1Ev=0x08765de0 _ZN28CSoftwareDownloadProperty030D0Ev=0x08765e64 _ZTV28CSoftwareDownloadProperty030=0x095e4e60 _ZN28CSoftwareDownloadProperty0305resetEv=0x08765ef0 _ZN28CSoftwareDownloadPropertycffD1Ev=0x087660d4 _ZN28CSoftwareDownloadPropertycffD0Ev=0x08766150 _ZTV28CSoftwareDownloadPropertycff=0x095e4ed0 _ZN28CSoftwareDownloadPropertycff5resetEv=0x087661d4 */
#include "CSoftwareDownloadFunctions.h"

CSoftwareDownloadProperty1::~CSoftwareDownloadProperty1()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSoftwareDownloadProperty1::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

CSoftwareDownloadMethod022::~CSoftwareDownloadMethod022()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSoftwareDownloadMethod022::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

void CSoftwareDownloadMethod022::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CSoftwareDownloadProperty032::~CSoftwareDownloadProperty032()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSoftwareDownloadProperty032::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CSoftwareDownloadProperty003::~CSoftwareDownloadProperty003()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSoftwareDownloadProperty003::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

CSoftwareDownloadProperty004::~CSoftwareDownloadProperty004()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSoftwareDownloadProperty004::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

CSoftwareDownloadProperty005::~CSoftwareDownloadProperty005()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSoftwareDownloadProperty005::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

CSoftwareDownloadProperty200::~CSoftwareDownloadProperty200()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSoftwareDownloadProperty200::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

CSoftwareDownloadMethod023::~CSoftwareDownloadMethod023()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSoftwareDownloadMethod023::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
}

void CSoftwareDownloadMethod023::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CSoftwareDownloadMethod024::~CSoftwareDownloadMethod024()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSoftwareDownloadMethod024::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CSoftwareDownloadMethod024::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CSoftwareDownloadMethod100::~CSoftwareDownloadMethod100()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSoftwareDownloadMethod100::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

void CSoftwareDownloadMethod100::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CSoftwareDownloadProperty13::~CSoftwareDownloadProperty13()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSoftwareDownloadProperty13::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_parameter7.initialize();
    m_parameter8.initialize();
}

CSoftwareDownloadProperty001::~CSoftwareDownloadProperty001()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSoftwareDownloadProperty001::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_parameter7.initialize();
}

CSoftwareDownloadMethod020::~CSoftwareDownloadMethod020()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSoftwareDownloadMethod020::reset()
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

void CSoftwareDownloadMethod020::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CSoftwareDownloadMethod021::~CSoftwareDownloadMethod021()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSoftwareDownloadMethod021::reset()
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

void CSoftwareDownloadMethod021::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CSoftwareDownloadProperty030::~CSoftwareDownloadProperty030()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSoftwareDownloadProperty030::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

CSoftwareDownloadPropertycff::~CSoftwareDownloadPropertycff()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CSoftwareDownloadPropertycff::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}
