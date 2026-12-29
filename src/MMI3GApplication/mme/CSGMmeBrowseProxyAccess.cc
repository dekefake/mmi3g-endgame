/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSGMmeBrowseProxy8getProxyEPKc=0x0845eb0c _ZN17CSGMmeBrowseProxy11s_interfaceE=0x0951cb10 _ZN17CSGMmeBrowseProxy6createEPKcRK10CHBChannel=0x0845ed24 _ZN17CSGMmeBrowseProxy7releaseEv=0x0845eb38 */
#include "CHBProxyBase.h"

class CSGMmeBrowseProxy : public CHBProxyBase {
public:
    CSGMmeBrowseProxy(const char *key, const CHBChannel &channel);
    static CSGMmeBrowseProxy *getProxy(const char *name);
    void release();

private:
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

CSGMmeBrowseProxy *CSGMmeBrowseProxy::getProxy(const char *name)
{
    return static_cast<CSGMmeBrowseProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSGMmeBrowseProxy::release()
{
    CHBProxyBase::release(0, 0);
}
