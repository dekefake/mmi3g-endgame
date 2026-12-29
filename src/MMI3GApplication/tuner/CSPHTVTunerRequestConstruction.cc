/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN18CSPHTVTunerRequestD1Ev=0x091c323c _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN18CSPHTVTunerRequestC1Ev=0x091c32bc */

class CPersistenceIntArray {
public:
    CPersistenceIntArray();
    ~CPersistenceIntArray();

    int m_0;
};

class CSPHTVTunerRequest {
public:
    CSPHTVTunerRequest();
    ~CSPHTVTunerRequest();

private:
    int m_0[12];
    CPersistenceIntArray m_48;
};

CSPHTVTunerRequest::~CSPHTVTunerRequest()
{
}

CSPHTVTunerRequest::CSPHTVTunerRequest()
{
}
