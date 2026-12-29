/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV9CBthsBase=0x099d34f0 _ZN9CHBStringD1Ev=0x08077774 _ZN9CBthsInfoD1Ev=0x0913fa50 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN9CBthsBaseD1Ev=0x0913fc58 _ZN9CBthsBaseD0Ev=0x0913fc98 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[27];
};

class CBthsInfo {
public:
    ~CBthsInfo();

    int m_0;
};

class CBthsBase : public CHBStubBase {
public:
    virtual ~CBthsBase();

private:
    CBthsInfo m_112;
    int m_116[7];
    CHBString m_144;
};

CBthsBase::~CBthsBase()
{
}
