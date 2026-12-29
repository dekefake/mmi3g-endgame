/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN19CUsbSourceMethod111D1Ev=0x089eff04 _ZN19CUsbSourceMethod111D0Ev=0x089eff74 _ZTV19CUsbSourceMethod111=0x09728124 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN19CUsbSourceMethod1115resetEv=0x089effec _ZN19CUsbSourceMethod11110initParamsEP16CHBMethodSession=0x089f00bc _ZN19CUsbSourceMethod112D1Ev=0x089f01e4 _ZN19CUsbSourceMethod112D0Ev=0x089f0234 _ZTV19CUsbSourceMethod112=0x097281b8 _ZN19CUsbSourceMethod1125resetEv=0x089f028c _ZN19CUsbSourceMethod11210initParamsEP16CHBMethodSession=0x089f0340 */
#include "CUsbSourceFunctions.h"

CUsbSourceMethod111::~CUsbSourceMethod111()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CUsbSourceMethod111::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CUsbSourceMethod111::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}

CUsbSourceMethod112::~CUsbSourceMethod112()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CUsbSourceMethod112::reset()
{
    vf24();
    m_parameter.initialize();
}

void CUsbSourceMethod112::initParams(CHBMethodSession *session)
{
    if (session)
        resetAckProtocols(session->m_senderHandle);
}
