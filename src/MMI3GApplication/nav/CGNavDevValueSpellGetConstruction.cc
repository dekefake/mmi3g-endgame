/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CGNavDevValueSpellGet=0x0984d304 _ZN24CNavDevValueSpellGetDataD1Ev=0x08da37c8 _ZN12CNavLocationD1Ev=0x080ff20c _ZN21CGNavDevValueSpellGetD1Ev=0x08da3be0 */

#pragma interface

class CNavDevValueSpellGetData {
public:
    ~CNavDevValueSpellGetData();

    int m_0;
};

class CNavLocation {
public:
    ~CNavLocation();

    int m_0;
};

class CGNavDevValueSpellGet {
public:
    virtual ~CGNavDevValueSpellGet();

private:
    int m_4;
    int m_8;
    CNavLocation m_12;
    int m_16[8];
    CNavDevValueSpellGetData m_48;
};

CGNavDevValueSpellGet::~CGNavDevValueSpellGet()
{
    m_4 = 0;
    m_8 = 0;
}
