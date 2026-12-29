/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN12CMapInfoListD2Ev=0x08112394 _ZN26CMapPresCtrlHelperResponseD1Ev=0x09070f90 */

class CMapInfoList {
public:
    ~CMapInfoList();

    int m_0[46];
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CMapPresCtrlHelperResponse : public CMapInfoList {
public:
    ~CMapPresCtrlHelperResponse();

private:
    CTmcIdList m_184;
};

CMapPresCtrlHelperResponse::~CMapPresCtrlHelperResponse()
{
}
