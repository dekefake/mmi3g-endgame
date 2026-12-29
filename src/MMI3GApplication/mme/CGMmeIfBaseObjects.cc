/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV11CGMmeIfBase=0x0951cfe4 _ZN9CHBStringD1Ev=0x08077774 _ZN14CSyncStateListD1Ev=0x083e4554 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN11CGMmeIfBaseD1Ev=0x08464bac _ZN11CGMmeIfBaseD0Ev=0x08464b64 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[27];
};

class CSyncStateList {
public:
    ~CSyncStateList();

    int m_0;
};

class CGMmeIfBase : public CHBStubBase {
public:
    virtual ~CGMmeIfBase();

private:
    CSyncStateList m_112;
    int m_116[9];
    CHBString m_152;
};

CGMmeIfBase::~CGMmeIfBase()
{
}
