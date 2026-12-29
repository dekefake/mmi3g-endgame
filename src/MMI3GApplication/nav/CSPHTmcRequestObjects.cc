/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN14CSPHTmcRequestC1Ev=0x0906ca48 */

class CBthsIntList {
public:
    CBthsIntList();

    int m_0;
};

class CSPHTmcRequest {
public:
    CSPHTmcRequest();

private:
    int m_0[3];
    CBthsIntList m_12;
};

CSPHTmcRequest::CSPHTmcRequest()
{
}
