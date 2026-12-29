/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CBthsInfoD1Ev=0x0913fa50 _ZTV9CBthsBase=0x099d34f0 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN9CBthsBaseD2Ev=0x0913fc18 */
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

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
};

class CBthsBase : public CHBStubBase {
public:
    virtual ~CBthsBase();

    CBthsInfo m_112;
    int m_140;
    CHBString m_144;
};

CBthsInfo::~CBthsInfo()
{
}

CBthsBase::~CBthsBase()
{
}
