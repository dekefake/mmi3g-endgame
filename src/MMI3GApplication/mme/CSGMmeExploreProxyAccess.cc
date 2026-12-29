/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSGMmeExploreProxy6notifyEjjiP16CHBProxyListener=0x084544f0 _ZN18CSGMmeExploreProxy8getProxyEPKc=0x08454168 _ZN18CSGMmeExploreProxy11s_interfaceE=0x0951c1c8 _ZN18CSGMmeExploreProxy6createEPKcRK10CHBChannel=0x0845463c _ZN18CSGMmeExploreProxy7releaseEv=0x08454194 */
#include "CHBProxyBase.h"

class CSGMmeExploreProxy : public CHBProxyBase {
public:
    CSGMmeExploreProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGMmeExploreProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static CSGMmeExploreProxy *getProxy(const char *name);
    void release();

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_084544a8");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

CSGMmeExploreProxy *CSGMmeExploreProxy::getProxy(const char *name)
{
    return static_cast<CSGMmeExploreProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSGMmeExploreProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGMmeExploreProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
