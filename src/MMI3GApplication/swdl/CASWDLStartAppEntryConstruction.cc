/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CASWDLStringC2Ev=0x08609ac0 _ZN19CASWDLStartAppEntryC1Ev=0x086c9bfc */

class CASWDLString {
public:
    CASWDLString();

    int m_0[3];
};

class CASWDLStartAppEntry : public CASWDLString {
public:
    CASWDLStartAppEntry();

private:
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

CASWDLStartAppEntry::CASWDLStartAppEntry()
{
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
}
