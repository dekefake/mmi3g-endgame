/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN23CSPHTmcWndClientRequestC1Ev=0x09072d04 */

class CBthsIntList {
public:
    CBthsIntList();

    int m_0;
};

class CSPHTmcWndClientRequest {
public:
    CSPHTmcWndClientRequest();

private:
    int m_0[2];
    CBthsIntList m_8;
};

CSPHTmcWndClientRequest::CSPHTmcWndClientRequest()
{
}
