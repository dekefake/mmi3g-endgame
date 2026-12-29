/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CGRPMCtrl.h"


class CSyncSink {
public:
    const CChannelList &channels() const __asm__("FUN_090370f8");

private:
    int m_pad0[2];
    CChannelList m_channels;
};

const CChannelList &CSyncSink::channels() const
{
    return m_channels;
}
