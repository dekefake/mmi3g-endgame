/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV12CMmeDBIfBase=0x0951c398 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN12CMmeDBIfBaseC2Ev=0x0845566c */

#pragma interface

#include "CHBStubBase.h"

class CMmeDBIfBase : public CHBStubBase {
public:
    CMmeDBIfBase();
    virtual ~CMmeDBIfBase();

private:
    int m_108;
    int m_112;
};

extern const char textSGMmeDB[] __asm__("s_0951c3e4");

CMmeDBIfBase::CMmeDBIfBase()
    : CHBStubBase(textSGMmeDB, 11)
{
    m_112 = 0;
}
