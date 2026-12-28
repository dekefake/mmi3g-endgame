/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fcheck-new -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZTV23COrionContainerReceiver=0x09828710 _ZN23COrionContainerReceiverC2Ev=0x08cdf788 _ZN23COrionContainerReceiverD2Ev=0x08cdf794 _ZN23COrionContainerReceiverD1Ev=0x08cdf7a0 _ZN23COrionContainerReceiverD0Ev=0x08cdf7ac _ZdlPv=0x0807e414 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CGAtlasTasks.h"

COrionContainerReceiver::COrionContainerReceiver()
{
}

COrionContainerReceiver::~COrionContainerReceiver()
{
}

void COrionContainerReceiver::deliver(unsigned long long container)
{
}

bool COrionContainerReceiver::descend(unsigned long long minimum, unsigned long long maximum)
{
    return true;
}
