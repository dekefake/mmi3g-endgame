/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV11TraceAhBase=0x0957a2dc _ZN11TraceAhBaseD1Ev=0x085aa28c _ZN11TraceAhBaseD0Ev=0x085aa2a4 _ZdlPv=0x0807e414 _ZTV9CTraceFSM=0x0957a32c _ZN9CHBStringD1Ev=0x08077774 _ZN9CTraceFSMD1Ev=0x085aa34c _ZN9CTraceFSMD0Ev=0x085aa37c */
#include "CHBString.h"

#pragma interface

class CTraceFSM {
public:
    virtual ~CTraceFSM();

    int m_4[20];
    CHBString m_84;
    int m_88[7];
    CHBString m_116;
};

class TraceAhBase {
public:
    virtual ~TraceAhBase();
};

TraceAhBase::~TraceAhBase()
{
}

CTraceFSM::~CTraceFSM()
{
}
