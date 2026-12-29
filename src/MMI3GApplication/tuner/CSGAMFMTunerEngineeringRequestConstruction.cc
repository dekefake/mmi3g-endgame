/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN30CSGAMFMTunerEngineeringRequestD1Ev=0x08445878 */

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CSGAMFMTunerEngineeringRequest {
public:
    ~CSGAMFMTunerEngineeringRequest();

private:
    int m_0[13];
    CMostPayload m_52;
};

CSGAMFMTunerEngineeringRequest::~CSGAMFMTunerEngineeringRequest()
{
}
