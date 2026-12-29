/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV16CPhonePart12Base=0x099da08c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN16CPhonePart12BaseC1Ev=0x091b6cc8 */

#pragma interface

#include "CHBStubBase.h"

class CPhonePart12Base : public CHBStubBase {
public:
    CPhonePart12Base();
    virtual ~CPhonePart12Base();

private:
    int m_108[2];
    int m_116;
    int m_120;
};

extern const char textSPHTelephonyStates[] __asm__("s_099da0b4");

CPhonePart12Base::CPhonePart12Base()
    : CHBStubBase(textSPHTelephonyStates, 2)
{
    m_116 = 0;
    m_120 = 0;
}
