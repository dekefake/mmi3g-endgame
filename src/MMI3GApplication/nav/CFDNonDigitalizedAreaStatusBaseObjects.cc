/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CFDNonDigitalizedAreaStatusBase=0x0947f9ac _ZN35CFDNonDigitalizedAreaStatusBaseBaseC2Ev=0x08e5a2ec _ZN31CFDNonDigitalizedAreaStatusBaseC1Ev=0x082f92dc */

#pragma interface

class CFDNonDigitalizedAreaStatusBaseBase {
public:
    CFDNonDigitalizedAreaStatusBaseBase();
    virtual ~CFDNonDigitalizedAreaStatusBaseBase();

    int m_4[3];
};

class CFDNonDigitalizedAreaStatusBase : public CFDNonDigitalizedAreaStatusBaseBase {
public:
    CFDNonDigitalizedAreaStatusBase();
    virtual ~CFDNonDigitalizedAreaStatusBase();

private:
    int m_16;
    int m_20;
};

CFDNonDigitalizedAreaStatusBase::CFDNonDigitalizedAreaStatusBase()
{
    m_16 = 0;
    m_20 = 0;
}
