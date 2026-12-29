/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN25CHBLogFuncDataChannelListD1Ev=0x08c6bc44 _ZN25CHBLogFuncDataChannelListD0Ev=0x08c6bc84 _ZTV25CHBLogFuncDataChannelList=0x09804974 _ZN34CHBLogFuncPropDynamicArrayOfRecordD2Ev=0x08c5f3f4 _ZN21CHBLogFuncDataChannelD1Ev=0x08c6c18c _ZN21CHBLogFuncDataChannelD0Ev=0x08c6c1dc _ZTV21CHBLogFuncDataChannel=0x09804a04 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN21CHBLogFuncDataChannel5resetEv=0x08c6c234 _ZN27CHBLogFuncNotificationCheckD1Ev=0x08c80ee4 _ZN27CHBLogFuncNotificationCheckD0Ev=0x08c80f34 _ZTV27CHBLogFuncNotificationCheck=0x09808a00 _ZN27CHBLogFuncNotificationCheck5resetEv=0x08c80f8c */
#include "CHBLogFunctions.h"

CHBLogFuncDataChannelList::~CHBLogFuncDataChannelList()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

CHBLogFuncDataChannel::~CHBLogFuncDataChannel()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CHBLogFuncDataChannel::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}

CHBLogFuncNotificationCheck::~CHBLogFuncNotificationCheck()
{
    CHBMOSTConfigManager::instance()->release(m_config);
}

void CHBLogFuncNotificationCheck::reset()
{
    CHBLogFuncBase::reset();
    m_parameter.initialize();
}
