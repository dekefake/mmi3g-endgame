/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CTmcWindowPaneC1Eiii=0x080e061c _ZN15CCOMVersionListC1Ei=0x080bbb08 */

class CCOMVersionList;
class CTmcWindowPane;

class CCOMVersionList {
public:
    CCOMVersionList(int);

    int m_0;
};

class CTmcWindowPane {
public:
    CTmcWindowPane(int, int, int);

    int m_0;
    int m_4;
    CCOMVersionList m_8;
};

CTmcWindowPane::CTmcWindowPane(int value, int value2, int value3)
    : m_0(value), m_4(value2), m_8(value3)
{
}
