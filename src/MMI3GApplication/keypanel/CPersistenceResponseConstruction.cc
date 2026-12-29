/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN20CPersistenceResponseC1Ev=0x08707100 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN33CSPPersistenceEngineeringResponseD1Ev=0x08707154 */

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    int m_0;
};

class CPersistenceResponse {
public:
    CPersistenceResponse();

    int m_0;
    CMostPayload m_4;
};

class CSPPersistenceEngineeringResponse {
public:
    ~CSPPersistenceEngineeringResponse();

    int m_0;
    CMostPayload m_4;
};

CPersistenceResponse::CPersistenceResponse()
{
}

CSPPersistenceEngineeringResponse::~CSPPersistenceEngineeringResponse()
{
}
