/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGSyncSrcSRM.h"

int findSink(const int *sinks, const unsigned char &key) __asm__("FUN_0874bde8");

struct SVerifiedSinks {
    int m_0[11];
    int m_sinks[1];
};

int CSyncDevice::isVerifiedSink(int sink)
{
    return findSink(((const SVerifiedSinks *)this)->m_sinks, sink) != -1;
}
