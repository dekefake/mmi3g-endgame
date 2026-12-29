/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSGAMFMTunerEngineeringProxy6notifyEjjiP16CHBProxyListener=0x08fae650 _ZN28CSGAMFMTunerEngineeringProxy12releaseProxyEPKci=0x08fae20c _ZN28CSGAMFMTunerEngineeringProxy11s_interfaceE=0x09951a88 _ZN28CSGAMFMTunerEngineeringProxy16requestAttributeEjP16CHBProxyListener=0x08fae2a4 _ZN28CSGAMFMTunerEngineeringProxy11unsubscribeEjP16CHBProxyListener=0x08fae2b8 */
#include "CHBProxyBase.h"

class CSGAMFMTunerEngineeringProxy : public CHBProxyBase {
public:
    CSGAMFMTunerEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGAMFMTunerEngineeringProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08fae608");
    static const char s_interface[];
};

void CSGAMFMTunerEngineeringProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSGAMFMTunerEngineeringProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGAMFMTunerEngineeringProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGAMFMTunerEngineeringProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
