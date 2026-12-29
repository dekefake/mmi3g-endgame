/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN32CSPPersistenceEngineeringRequestC1Ev=0x087074fc _ZN12CMostPayloadD1Ev=0x0807d524 _ZN32CSPPersistenceEngineeringRequestD1Ev=0x08707514 */

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    int m_0;
};

class CSPPersistenceEngineeringRequest {
public:
    CSPPersistenceEngineeringRequest();
    ~CSPPersistenceEngineeringRequest();

private:
    int m_0;
    CMostPayload m_4;
};

CSPPersistenceEngineeringRequest::CSPPersistenceEngineeringRequest()
{
}

CSPPersistenceEngineeringRequest::~CSPPersistenceEngineeringRequest()
{
}
