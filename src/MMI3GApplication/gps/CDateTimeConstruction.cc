/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CUbxNavPositionBase=0x0986f100 _ZN19CUbxNavPositionBaseD2Ev=0x08e78958 _ZN4CDayC2Ev=0x08e7c4c4 _ZN9CDateTimeC1Ev=0x08e7c2ec */

#pragma interface

class CDay {
public:
    CDay();

    int m_0;
};

class CDateTime : public CDay {
public:
    CDateTime();

    int m_4;
};

class CUbxNavPositionBase {
public:
    virtual ~CUbxNavPositionBase();
};

CUbxNavPositionBase::~CUbxNavPositionBase()
{
}

CDateTime::CDateTime()
{
    m_4 = 0;
}
