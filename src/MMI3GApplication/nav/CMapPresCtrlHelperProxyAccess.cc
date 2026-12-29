/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CMapPresCtrlHelperProxy7releaseEv=0x090705b4 */
#include "CHBProxyBase.h"

class CMapPresCtrlHelperProxy : public CHBProxyBase {
public:
    CMapPresCtrlHelperProxy(const char *key, const CHBChannel &channel);
    void release();
};

void CMapPresCtrlHelperProxy::release()
{
    CHBProxyBase::release(0, 0);
}
