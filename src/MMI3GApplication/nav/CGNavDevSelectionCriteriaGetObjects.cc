/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV28CGNavDevSelectionCriteriaGet=0x0984cf9c _ZN12CNavLocationC1Ev=0x08343ed8 _ZN31CNavDevSelectionCriteriaGetDataC1Ev=0x08da2e94 _ZN28CGNavDevSelectionCriteriaGetC1Ev=0x08da2f20 */

#pragma interface

class CNavLocation {
public:
    CNavLocation();

    int m_0;
};

class CNavDevSelectionCriteriaGetData {
public:
    CNavDevSelectionCriteriaGetData();

    int m_0;
};

class CGNavDevSelectionCriteriaGet {
public:
    CGNavDevSelectionCriteriaGet();
    virtual ~CGNavDevSelectionCriteriaGet();

private:
    int m_4;
    int m_8;
    CNavLocation m_12;
    int m_16[7];
    int m_44;
    CNavDevSelectionCriteriaGetData m_48;
    int m_52[3];
    int m_requestHandle;
    int m_68;
};

CGNavDevSelectionCriteriaGet::CGNavDevSelectionCriteriaGet()
    : m_4(0), m_8(0), m_44(0), m_requestHandle(0), m_68(0)
{
}
