/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CGNavDevValueSpellGet=0x0984d304 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN24CNavDevValueSpellGetDataC1Ev=0x08da37b0 _ZN21CGNavDevValueSpellGetC1EP26CGNavDevValueSpellListener=0x08da3c5c */

#pragma interface

class CGNavDevValueSpellListener;

class CNavLocation {
public:
    CNavLocation();

    int m_0;
};

class CNavDevValueSpellGetData {
public:
    CNavDevValueSpellGetData();

    int m_0;
};

class CGNavDevValueSpellGet {
public:
    CGNavDevValueSpellGet(CGNavDevValueSpellListener *navDevValueSpellListener);
    virtual ~CGNavDevValueSpellGet();

private:
    int m_4;
    CGNavDevValueSpellListener *m_8;
    CNavLocation m_12;
    int m_16[7];
    int m_44;
    CNavDevValueSpellGetData m_48;
    int m_52[2];
    int m_60;
    int m_64;
};

CGNavDevValueSpellGet::CGNavDevValueSpellGet(CGNavDevValueSpellListener *navDevValueSpellListener)
    : m_4(0), m_8(navDevValueSpellListener), m_44(0), m_60(0), m_64(0)
{
}
