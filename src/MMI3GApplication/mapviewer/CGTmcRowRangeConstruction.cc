/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGTmcRowRangeD1Ev=0x0808b128 _ZN13STunerSessionC1Ev=0x0808b18c */

class CGTmcRowRange {
public:
    ~CGTmcRowRange();
};

class STunerSession {
public:
    STunerSession();

    short m_0;
    short m_2;
};

CGTmcRowRange::~CGTmcRowRange()
{
}

STunerSession::STunerSession()
{
    m_0 = 0;
    m_2 = 0;
}
