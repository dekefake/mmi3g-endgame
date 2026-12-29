/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGHDTunerEngineeringProxy6notifyEjjiP16CHBProxyListener=0x08fad3b0 _ZN26CSGHDTunerEngineeringProxy7releaseEv=0x08fad128 */
#include "CHBProxyBase.h"

class CSGHDTunerEngineeringProxy : public CHBProxyBase {
public:
    CSGHDTunerEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGHDTunerEngineeringProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08fad368");
};

void CSGHDTunerEngineeringProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGHDTunerEngineeringProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
