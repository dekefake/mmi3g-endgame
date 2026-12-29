/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV16CBTTelephonyStub=0x0951d600 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN14CNavStringListC1Ev=0x080642b0 _ZN16CBTTelephonyStubC2Ev=0x0846ab90 */

#pragma interface

#include "CHBStubBase.h"

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CBTTelephonyStub : public CHBStubBase {
public:
    CBTTelephonyStub();
    virtual ~CBTTelephonyStub();

private:
    int m_108[3];
    CNavStringList m_120;
    int m_124[3];
    int m_136;
    int m_140;
    int m_144;
    int m_148;
};

extern const char textSGBTTelephony[] __asm__("s_0951d630");

CBTTelephonyStub::CBTTelephonyStub()
    : CHBStubBase(textSGBTTelephony, 4)
{
    m_136 = 0;
    m_140 = 0;
    m_144 = 0;
    m_148 = 0;
}
