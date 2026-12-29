/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV15CWavePlayerStub=0x099daed4 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN15CWavePlayerStubC2Ev=0x091c60ec */

#pragma interface

#include "CHBStubBase.h"

class CWavePlayerStub : public CHBStubBase {
public:
    CWavePlayerStub();
    virtual ~CWavePlayerStub();

private:
    int m_108[2];
    int m_116;
    int m_120;
};

extern const char textSPHWavePlayer[] __asm__("s_099daf10");

CWavePlayerStub::CWavePlayerStub()
    : CHBStubBase(textSPHWavePlayer, 7)
{
    m_116 = 0;
    m_120 = 0;
}
