/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN17CInterfaceVersionD1Ev=0x08084da2 _ZN27CSGPersistencyClientRequestD1Ev=0x08528530 */

class CInterfaceVersion {
public:
    ~CInterfaceVersion();

    short m_0;
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CSGPersistencyClientRequest {
public:
    ~CSGPersistencyClientRequest();

private:
    short m_0;
    CInterfaceVersion m_2;
    int m_4;
    CMostPayload m_8;
};

CSGPersistencyClientRequest::~CSGPersistencyClientRequest()
{
}
