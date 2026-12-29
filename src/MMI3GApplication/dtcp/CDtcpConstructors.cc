/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CVideoChannelC1ERKhP22CVideoControlInterface=0x084366bc _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CVideoChannel;
class CVideoChannelMember;
class CVideoControlInterface;

class CVideoChannelMember {
public:
    void doCVideoChannel(int) __asm__("FUN_0843669c");
};

class CVideoChannel {
public:
    CVideoChannel(const unsigned char &value, CVideoControlInterface *videoControlInterface);

    unsigned char m_0;
    char m_1[3];
    int m_4;
    CVideoChannelMember m_8;
    int m_12[3];
    CVideoControlInterface *m_24;
};

extern CHBTraceInfo traceVideoChannel1 __asm__("d_09cdbfa8");

CVideoChannel::CVideoChannel(const unsigned char &value, CVideoControlInterface *videoControlInterface)
{
    m_0 = value;
    m_4 = 0;
    m_8.doCVideoChannel(0);
    m_24 = videoControlInterface;
    CHBTrace trace(&traceVideoChannel1);
}
