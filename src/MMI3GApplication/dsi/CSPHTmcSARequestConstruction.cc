/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN16CSPHTmcSARequestD1Ev=0x0905bdc8 */

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSPHTmcSARequest {
public:
    ~CSPHTmcSARequest();

private:
    int m_0[5];
    CTmcIdList m_20;
    int m_24[5];
    CTmcIdList m_44;
    int m_48[5];
    CTmcIdList m_68;
};

CSPHTmcSARequest::~CSPHTmcSARequest()
{
}
