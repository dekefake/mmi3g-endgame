/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20SAudioStringHolder14C1Ev=0x090bd7fc _ZN21CSPHDABTunerSARequestC1Ev=0x090bd814 */

class SAudioStringHolder14 {
public:
    SAudioStringHolder14();
};

class CSPHDABTunerSARequest {
public:
    CSPHDABTunerSARequest();

private:
    int m_pad0[7];
    SAudioStringHolder14 m_audioStringHolder14;
};

CSPHDABTunerSARequest::CSPHDABTunerSARequest()
{
}
