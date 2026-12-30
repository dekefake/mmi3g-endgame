/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN19CMmeTrackInfoObjectC1EiRK9CHBString=0x083f20f0 _ZN8CMmeStubC2Ev=0x084537fc _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV19CMmeTrackInfoObject=0x09501f28 */
#include "CHBString.h"

#pragma interface

class CMmeStub {
public:
    CMmeStub();
    virtual void vf00();

    int m_4[26];
};

class CMmeTrackInfoObject : public CMmeStub {
public:
    CMmeTrackInfoObject(int value, const CHBString &name);

private:
    int m_108;
    CHBString m_name;
};

CMmeTrackInfoObject::CMmeTrackInfoObject(int value, const CHBString &name) : m_108(value), m_name(name)
{
}
