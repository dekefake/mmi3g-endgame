/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN32CSPHDisplayMgmtInternalCtrlProxy12releaseProxyEPKci=0x088d2ae4 _ZN32CSPHDisplayMgmtInternalCtrlProxy11s_interfaceE=0x096a5524 */
#include "CHBProxyBase.h"

class CSPHDisplayMgmtInternalCtrlProxy : public CHBProxyBase {
public:
    CSPHDisplayMgmtInternalCtrlProxy(const char *key, const CHBChannel &channel);
    static void releaseProxy(const char *name, int force);

private:
    static const char s_interface[];
};

void CSPHDisplayMgmtInternalCtrlProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}
