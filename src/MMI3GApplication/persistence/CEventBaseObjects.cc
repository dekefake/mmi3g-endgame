/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CEventBase=0x0954e640 _ZN17CInterfaceVersionD1Ev=0x08084da2 _ZN10CEventBaseD1Ev=0x08523710 _ZN10CEventBaseD0Ev=0x08523734 _ZdlPv=0x0807e414 */

#pragma interface

class CInterfaceVersion {
public:
    ~CInterfaceVersion();

    short m_0;
};

class CEventBase {
public:
    virtual ~CEventBase();

private:
    int m_4[2];
    int m_12;
    short m_16;
    CInterfaceVersion m_18;
};

CEventBase::~CEventBase()
{
    m_12 = 0;
}
