/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SAuxTimerDataC1Ev=0x0914463a _ZN21CSPHCarClimateRequestC1Ev=0x0914aa68 _ZN13SAuxTimerDataD1Ev=0x09144690 _ZN21CSPHCarClimateRequestD1Ev=0x0914aa80 */

class SAuxTimerData {
public:
    SAuxTimerData();
    ~SAuxTimerData();

    int m_0;
};

class CSPHCarClimateRequest {
public:
    CSPHCarClimateRequest();
    ~CSPHCarClimateRequest();

private:
    int m_0[13];
    SAuxTimerData m_52;
};

CSPHCarClimateRequest::CSPHCarClimateRequest()
{
}

CSPHCarClimateRequest::~CSPHCarClimateRequest()
{
}
