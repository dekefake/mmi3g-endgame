/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CBthsIntListC2Ev=0x08073e7c _ZN31CNavDevSelectionCriteriaGetDataC1Ev=0x08da2e94 _ZTV28CGNavDevSelectionCriteriaGet=0x0984cf9c _ZN12CNavLocationC1Ev=0x08343ed8 _ZN28CGNavDevSelectionCriteriaGetC1EP33CGNavDevSelectionCriteriaListener=0x08da2f64 */

#pragma interface

class CGNavDevSelectionCriteriaListener;

class CBthsIntList {
public:
    CBthsIntList();

    int m_0;
};

class CNavLocation {
public:
    CNavLocation();

    int m_0;
};

class CNavDevSelectionCriteriaGetData : public CBthsIntList {
public:
    CNavDevSelectionCriteriaGetData();
};

class CGNavDevSelectionCriteriaGet {
public:
    CGNavDevSelectionCriteriaGet(CGNavDevSelectionCriteriaListener *navDevSelectionCriteriaListener);
    virtual ~CGNavDevSelectionCriteriaGet();

    int m_4;
    CGNavDevSelectionCriteriaListener *m_8;
    CNavLocation m_12;
    int m_16[7];
    int m_44;
    CNavDevSelectionCriteriaGetData m_48;
    int m_52[3];
    int m_requestHandle;
    int m_68;
};

CNavDevSelectionCriteriaGetData::CNavDevSelectionCriteriaGetData()
{
}

CGNavDevSelectionCriteriaGet::CGNavDevSelectionCriteriaGet(CGNavDevSelectionCriteriaListener *navDevSelectionCriteriaListener)
    : m_4(0), m_8(navDevSelectionCriteriaListener), m_44(0), m_requestHandle(0), m_68(0)
{
}
