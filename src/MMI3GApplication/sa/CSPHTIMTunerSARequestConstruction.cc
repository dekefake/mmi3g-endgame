/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CTIMRecordTimerC1Ev=0x0907c4b8 _ZN21CSPHTIMTunerSARequestC1Ev=0x0911289c */

class CTIMRecordTimer {
public:
    CTIMRecordTimer();

    int m_0;
};

class CSPHTIMTunerSARequest {
public:
    CSPHTIMTunerSARequest();

private:
    int m_0[4];
    CTIMRecordTimer m_16;
};

CSPHTIMTunerSARequest::CSPHTIMTunerSARequest()
{
}
