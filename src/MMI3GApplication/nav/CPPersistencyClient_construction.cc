/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNaviContainerC1ERKS_=0x0856a454 _ZN19SMapviewerListCopy2C1ERKS_=0x0856a49c */

class CNaviContainer {
public:
    CNaviContainer(const CNaviContainer &other);

    char m_data0[104];
};

class SValues {
public:
    int m_0;
    int m_4;
};

class SMapviewerListCopy2 {
public:
    SMapviewerListCopy2(const SMapviewerListCopy2 &other);

    CNaviContainer m_0;
    SValues m_104;
    int m_112;
};

SMapviewerListCopy2::SMapviewerListCopy2(const SMapviewerListCopy2 &other)
    : m_0(other.m_0), m_104(other.m_104), m_112(other.m_112)
{
}
