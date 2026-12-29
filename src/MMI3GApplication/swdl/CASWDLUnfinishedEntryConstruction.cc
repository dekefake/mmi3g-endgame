/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CASWDLStringC2Ev=0x08609ac0 _ZN21CASWDLUnfinishedEntryC1Ev=0x086c8708 */

class CASWDLString {
public:
    CASWDLString();

    int m_0[3];
};

class CASWDLUnfinishedEntry : public CASWDLString {
public:
    CASWDLUnfinishedEntry();

private:
    int m_12;
    int m_16;
};

CASWDLUnfinishedEntry::CASWDLUnfinishedEntry()
{
    m_12 = 0;
    m_16 = 0;
}
