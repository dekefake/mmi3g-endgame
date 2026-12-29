/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSGMmeInternalProxy6notifyEjjiP16CHBProxyListener=0x08452ecc _ZN19CSGMmeInternalProxy7releaseEv=0x08452c94 */
#include "CHBProxyBase.h"

class CSGMmeInternalProxy : public CHBProxyBase {
public:
    CSGMmeInternalProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGMmeInternalProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08452e84");
};

void CSGMmeInternalProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGMmeInternalProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
