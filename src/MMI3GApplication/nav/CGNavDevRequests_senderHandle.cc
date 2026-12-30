/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGNavDevRequests.h"

int CGNavDevRequests::senderHandle(int &handle) const
{
    handle = 1;
    if (m_0[46] != 65535)
        handle = 2;
    return m_0[46];
}
