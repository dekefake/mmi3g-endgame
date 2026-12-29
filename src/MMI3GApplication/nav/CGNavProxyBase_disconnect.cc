/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGNavAppProxy.h"

void requestInterfaceVersion(CGNavProxyBase *proxy, int id, int sequence) __asm__("FUN_08093364");
struct SInterfaceState {
    char m_0[96];
    int m_isRequested;
};

void CGNavProxyBase::disconnect()
{
    if (((const SInterfaceState *)this)->m_isRequested)
        requestInterfaceVersion(this, 260, 0);
}
