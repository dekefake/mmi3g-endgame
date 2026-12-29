/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZTV17CtemicscpCallback=0x09727cbc _ZN17CtemicscpCallbackD0Ev=0x089ed76c _ZN17CtemicscpCallbackD1Ev=0x089ed728 _ZN17CtemicscpCallbackD2Ev=0x089ed6e4 _ZN21CtemicscpCallbackBaseD2Ev=0x0923a89c _ZN14CtemicSyncWaitD1Ev=0x0809a928 */
#include "CtemicscpCallback.h"

CtemicscpCallback::~CtemicscpCallback()
{
    delete m_wait;
}
