/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CValueObject4=0x099246f4 _ZN13CValueObject5D2Ev=0x08f35bd4 _ZN13CValueObject4D1Ev=0x08f35bec _ZN13CValueObject4D0Ev=0x08f35c0c _ZdlPv=0x0807e414 _ZTV13CValueObject5=0x09924710 _ZN13CValueObject5D1Ev=0x08f3723c _ZN13CValueObject5D0Ev=0x08f37254 _ZTV14SotMessageBase=0x09925fcc _ZN14SotMessageBaseD1Ev=0x08f3dc34 _ZN14SotMessageBaseD0Ev=0x08f3dc50 */

#pragma interface

class CValueObject5 {
public:
    virtual ~CValueObject5();
};

class CValueObject4 : public CValueObject5 {
public:
    virtual ~CValueObject4();
};

class SotMessageBase {
public:
    virtual ~SotMessageBase();

    int m_4;
};

CValueObject4::~CValueObject4()
{
}

CValueObject5::~CValueObject5()
{
}

SotMessageBase::~SotMessageBase()
{
    m_4 = 0;
}
