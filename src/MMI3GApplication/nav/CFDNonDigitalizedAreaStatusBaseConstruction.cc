/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CSecBufferText=0x0986f628 _ZN14CSecBufferTextC1EPcj=0x082f66a4 _ZTV31CFDNonDigitalizedAreaStatusBase=0x0947f9ac _ZN35CFDNonDigitalizedAreaStatusBaseBaseD2Ev=0x08e5a0b4 _ZN31CFDNonDigitalizedAreaStatusBaseD2Ev=0x082f9308 */

#pragma interface

class CFDNonDigitalizedAreaStatusBaseBase {
public:
    virtual ~CFDNonDigitalizedAreaStatusBaseBase();
};

class CFDNonDigitalizedAreaStatusBase : public CFDNonDigitalizedAreaStatusBaseBase {
public:
    virtual ~CFDNonDigitalizedAreaStatusBase();
    void operator delete(void *p) __asm__("FUN_082f367c");
};

class CSecBufferText {
public:
    CSecBufferText(char *value1, unsigned int value2);
    virtual ~CSecBufferText();
    int clear() __asm__("FUN_082f6690");

    unsigned m_4;
    char *m_8;
};

CSecBufferText::CSecBufferText(char *value1, unsigned int value2)
{
    m_4 = value2;
    m_8 = value1;
    clear();
}

CFDNonDigitalizedAreaStatusBase::~CFDNonDigitalizedAreaStatusBase()
{
}

void CFDNonDigitalizedAreaStatusBase::operator delete(void *p)
{
}
