/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN23CSPHTmcWndClientRequestD1Ev=0x09072c84 */

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSPHTmcWndClientRequest {
public:
    ~CSPHTmcWndClientRequest();

private:
    int m_0[2];
    CTmcIdList m_8;
};

CSPHTmcWndClientRequest::~CSPHTmcWndClientRequest()
{
}
