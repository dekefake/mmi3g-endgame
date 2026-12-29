/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CSPHTVTunerSARequestDataC1Ev=0x0911b2d4 _ZN20CSPHTVTunerSARequestC1Ev=0x0911b2e8 */

class CSPHTVTunerSARequestData {
public:
    CSPHTVTunerSARequestData();

    int m_0;
};

class CSPHTVTunerSARequest {
public:
    CSPHTVTunerSARequest();

private:
    int m_0[14];
    CSPHTVTunerSARequestData m_56;
};

CSPHTVTunerSARequest::CSPHTVTunerSARequest()
{
}
