/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN24CSGPersistencyAdminProxyC1Eii=0x09030758 _ZTV24CSGPersistencyAdminProxy=0x0997d018 _ZN31CSGPersistencyAdminResponseDataC1Ev=0x08084d46 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_090306fc");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CSGPersistencyAdminResponseData {
    CSGPersistencyAdminResponseData();

    short m_0[3];
};

struct CHBMemoryStream {
    CHBMemoryStream();

    int m_0[8];
};

class CSGPersistencyAdminProxy : public CHBClient {
public:
    CSGPersistencyAdminProxy(int a, int b);
    virtual ~CSGPersistencyAdminProxy();

private:
    int m_100[3];
    int m_versions[3];
    int m_requests[9];
    CHBString m_160;
    short m_164;
    CSGPersistencyAdminResponseData m_166;
    CHBMemoryStream m_172;
};

CSGPersistencyAdminProxy::CSGPersistencyAdminProxy(int a, int b)
    : CHBClient(a, b, 23, attributeInfo(), m_versions, m_requests)
{
}

CSGPersistencyAdminProxy *createCSGPersistencyAdminProxy(int a, int b) __asm__("FUN_090307d8");

CSGPersistencyAdminProxy *createCSGPersistencyAdminProxy(int a, int b)
{
    return new CSGPersistencyAdminProxy(a, b);
}
