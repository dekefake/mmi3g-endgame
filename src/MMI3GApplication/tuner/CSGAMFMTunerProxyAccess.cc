/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSGAMFMTunerProxy12releaseProxyEPKci=0x08faeee0 _ZN17CSGAMFMTunerProxy11s_interfaceE=0x09951c08 _ZN17CSGAMFMTunerProxy16requestAttributeEjP16CHBProxyListener=0x08faef78 */
#include "CHBProxyBase.h"

class CSGAMFMTunerProxy : public CHBProxyBase {
public:
    CSGAMFMTunerProxy(const char *key, const CHBChannel &channel);
    static void releaseProxy(const char *name, int force);
    void requestAttribute(unsigned id, CHBProxyListener *listener);

private:
    static const char s_interface[];
};

void CSGAMFMTunerProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSGAMFMTunerProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}
