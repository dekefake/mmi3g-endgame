/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV14CGMmeRipIfBase=0x0951c7e0 _ZN17CMmeRipIfBaseDataD1Ev=0x0845ad18 _ZN9CHBStringD1Ev=0x08077774 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN14CGMmeRipIfBaseD1Ev=0x0845adec _ZN14CGMmeRipIfBaseD0Ev=0x0845ae34 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[43];
};

class CMmeRipIfBaseData {
public:
    ~CMmeRipIfBaseData();

    int m_0;
};

class CGMmeRipIfBase : public CHBStubBase {
public:
    virtual ~CGMmeRipIfBase();

private:
    CHBString m_176;
    int m_180[5];
    CMmeRipIfBaseData m_200;
};

CGMmeRipIfBase::~CGMmeRipIfBase()
{
}
