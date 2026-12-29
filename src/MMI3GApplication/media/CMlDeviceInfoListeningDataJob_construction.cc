/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN3M48C1EiP9CHBStringi=0x085defd0 _ZN6CHBJobC2Ev=0x08c78038 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV3M48=0x09592c2c */
#pragma interface

class CHBJob {
public:
    CHBJob();
    virtual void vf00();

    char m_unused4[32];
};

class CHBString {
public:
    CHBString(const CHBString &other);

    char m_data0[4];
};

class M48 : public CHBJob {
public:
    M48(int value, CHBString *text, int value2);

    int m_36;
    CHBString m_40;
    signed char m_44;
};

M48::M48(int value, CHBString *text, int value2)
    : m_36(value), m_40(*text), m_44(value2)
{
}
