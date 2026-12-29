/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN34CSPHNetworkMasterDtcCollectorProxy11isAvailableEPKc=0x093bca00 _ZN34CSPHNetworkMasterDtcCollectorProxy11s_interfaceE=0x09a26a34 _ZN34CSPHNetworkMasterDtcCollectorProxy7releaseEv=0x093bca48 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHNetworkMasterDtcCollectorProxy : public CHBProxyBase {
public:
    CSPHNetworkMasterDtcCollectorProxy(const char *key, const CHBChannel &channel);
    static int isAvailable(const char *name);
    void release();

private:
    static const char s_interface[];
};

int CSPHNetworkMasterDtcCollectorProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHNetworkMasterDtcCollectorProxy::release()
{
    CHBProxyBase::release(0, 0);
}
