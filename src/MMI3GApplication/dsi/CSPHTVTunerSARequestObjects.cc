/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CPersistenceIntArrayC2Ev=0x08099b5c _ZN24CSPHTVTunerSARequestDataC1Ev=0x0911b2d4 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN20CSPHTVTunerSARequestD1Ev=0x0911b300 */

class CPersistenceIntArray {
public:
    CPersistenceIntArray();
    ~CPersistenceIntArray();

    int m_0;
};

class CSPHTVTunerSARequest {
public:
    ~CSPHTVTunerSARequest();

    int m_0[14];
    CPersistenceIntArray m_56;
};

class CSPHTVTunerSARequestData : public CPersistenceIntArray {
public:
    CSPHTVTunerSARequestData();
};

CSPHTVTunerSARequestData::CSPHTVTunerSARequestData()
{
}

CSPHTVTunerSARequest::~CSPHTVTunerSARequest()
{
}
