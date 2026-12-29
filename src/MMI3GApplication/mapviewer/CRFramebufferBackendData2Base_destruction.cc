/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN29CRFramebufferBackendData2BaseD1Ev=0x0933e2f0 */

class CRFramebufferBackendData2Base {
public:
    ~CRFramebufferBackendData2Base();
    void noop_2() __asm__("FUN_0933e38e");

    int m_0;
};

CRFramebufferBackendData2Base::~CRFramebufferBackendData2Base()
{
    m_0 = 0;
    noop_2();
}
