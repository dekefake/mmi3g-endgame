/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV28CGNavDevSelectionCriteriaGet=0x0984cf9c _ZN10CTmcIdListD1Ev=0x0804d504 _ZN12CNavLocationD1Ev=0x080ff20c _ZN28CGNavDevSelectionCriteriaGetD1Ev=0x08da2ee8 */

#pragma interface

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CNavLocation {
public:
    ~CNavLocation();

    int m_0;
};

class CGNavDevSelectionCriteriaGet {
public:
    virtual ~CGNavDevSelectionCriteriaGet();

private:
    int m_4;
    int m_8;
    CNavLocation m_12;
    int m_16[8];
    CTmcIdList m_48;
};

CGNavDevSelectionCriteriaGet::~CGNavDevSelectionCriteriaGet()
{
    m_4 = 0;
    m_8 = 0;
}
