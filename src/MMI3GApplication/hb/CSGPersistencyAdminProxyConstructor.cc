/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN24CSGPersistencyAdminProxyC1EPKcRK10CHBChannel=0x09030758 _ZTV24CSGPersistencyAdminProxy=0x0997d018 _ZN31CSGPersistencyAdminResponseDataC1Ev=0x08084d46 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_090306fc");

struct CSGPersistencyAdminResponseData {
    CSGPersistencyAdminResponseData();

    short m_0[3];
};

struct CHBMemoryStream {
    CHBMemoryStream();

    int m_0[8];
};

class CSGPersistencyAdminProxy : public CHBProxyBase {
public:
    CSGPersistencyAdminProxy(const char *key, const CHBChannel &channel);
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

CSGPersistencyAdminProxy::CSGPersistencyAdminProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 23, attributeInfo(), m_versions, m_requests)
{
}

CSGPersistencyAdminProxy *createCSGPersistencyAdminProxy(const char *key, const CHBChannel &channel) __asm__("FUN_090307d8");

CSGPersistencyAdminProxy *createCSGPersistencyAdminProxy(const char *key, const CHBChannel &channel)
{
    return new CSGPersistencyAdminProxy(key, channel);
}
