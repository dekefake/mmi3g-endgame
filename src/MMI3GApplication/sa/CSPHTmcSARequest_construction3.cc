/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CSPHTmcSARequestC1Ev=0x0905bd90 */

class CHbForwarder_18 {
public:
    void init() __asm__("FUN_0905bd48");

    char m_data0[24];
};

class CHbForwarder_19 {
public:
    void init2() __asm__("FUN_0905bd60");

    char m_data0[24];
};

class CHbForwarder_20 {
public:
    void init3() __asm__("FUN_0905bd78");

    char m_data[4];
};

class CSPHTmcSARequest {
public:
    CSPHTmcSARequest();

    char m_unused0[12];
    CHbForwarder_18 m_12;
    CHbForwarder_19 m_36;
    CHbForwarder_20 m_60;
};

CSPHTmcSARequest::CSPHTmcSARequest()
{
    m_12.init();
    m_36.init2();
    m_60.init3();
}
