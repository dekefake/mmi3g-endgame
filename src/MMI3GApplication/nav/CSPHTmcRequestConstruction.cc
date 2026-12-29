/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN14CSPHTmcRequestD1Ev=0x0906c9c8 */

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSPHTmcRequest {
public:
    ~CSPHTmcRequest();

private:
    int m_0[3];
    CTmcIdList m_12;
};

CSPHTmcRequest::~CSPHTmcRequest()
{
}
