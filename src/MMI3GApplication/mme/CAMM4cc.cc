/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN7CAMM4ccD1Ev=0x087ed7fc _ZTV7CAMM4cc=0x09634808 */
#include "CHBTrace.h"

#pragma interface

class CMixerChannel {
public:
    virtual ~CMixerChannel();

    int m_pad[4];
};

class CAMM4cc {
public:
    virtual ~CAMM4cc();

    CMixerChannel m_channels[5];
};

extern const CHBTraceInfo traceDtor __asm__("d_09cfb2d0");

CAMM4cc::~CAMM4cc()
{
    CHBTrace trace(&traceDtor);
}
