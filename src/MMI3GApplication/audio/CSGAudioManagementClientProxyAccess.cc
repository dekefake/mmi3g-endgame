/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSGAudioManagementClientProxy12releaseProxyEPKci=0x0838db68 _ZN29CSGAudioManagementClientProxy11s_interfaceE=0x094e72c0 _ZN29CSGAudioManagementClientProxy8getProxyEPKc=0x0838db8c _ZN29CSGAudioManagementClientProxy6createEPKcRK10CHBChannel=0x0838de28 */
#include "CHBProxyBase.h"

class CSGAudioManagementClientProxy : public CHBProxyBase {
public:
    CSGAudioManagementClientProxy(const char *key, const CHBChannel &channel);
    static void releaseProxy(const char *name, int force);
    static CSGAudioManagementClientProxy *getProxy(const char *name);

private:
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSGAudioManagementClientProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

CSGAudioManagementClientProxy *CSGAudioManagementClientProxy::getProxy(const char *name)
{
    return static_cast<CSGAudioManagementClientProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}
