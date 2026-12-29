/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN29CRFramebufferBackendData2BaseD2Ev=0x0933e2f0 _ZN26CGRFramebufferBackendData2D1Ev=0x0933e30c */

class CRFramebufferBackendData2Base {
public:
    ~CRFramebufferBackendData2Base();

    int m_0;
};

class CGRFramebufferBackendData2 : public CRFramebufferBackendData2Base {
public:
    ~CGRFramebufferBackendData2();
};

CGRFramebufferBackendData2::~CGRFramebufferBackendData2()
{
}
