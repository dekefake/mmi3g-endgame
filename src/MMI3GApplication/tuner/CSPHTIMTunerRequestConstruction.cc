/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CTIMRecordTimerC1Ev=0x0907c4b8 _ZN19CSPHTIMTunerRequestC1Ev=0x091ba0c0 */

class CTIMRecordTimer {
public:
    CTIMRecordTimer();

    int m_0;
};

class CSPHTIMTunerRequest {
public:
    CSPHTIMTunerRequest();

private:
    int m_0[2];
    CTIMRecordTimer m_8;
};

CSPHTIMTunerRequest::CSPHTIMTunerRequest()
{
}
