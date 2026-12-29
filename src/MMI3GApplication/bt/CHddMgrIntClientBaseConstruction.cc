/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN10CVerItem68C1Ev=0x08fb92c8 _ZTV20CHddMgrIntClientBase=0x099525dc _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN20CHddMgrIntClientBaseC2Ev=0x08fb96f0 */
#include "CHBString.h"

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CHddMgrIntClientBase : public CHBStubBase {
public:
    CHddMgrIntClientBase();
    virtual ~CHddMgrIntClientBase();
};

class CVerItem68 {
public:
    CVerItem68();

    CHBString m_0;
    CHBString m_4;
    int m_8;
};

extern const char textUNDEFINED[] __asm__("s_0995256c");
extern const char textSGVersionInfoClient[] __asm__("s_09952608");

CVerItem68::CVerItem68()
    : m_0(textUNDEFINED), m_4(textUNDEFINED)
{
    m_8 = -1;
}

CHddMgrIntClientBase::CHddMgrIntClientBase()
    : CHBStubBase(textSGVersionInfoClient, 2)
{
}
