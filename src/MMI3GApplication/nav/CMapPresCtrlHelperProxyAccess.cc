/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CMapPresCtrlHelperProxy6notifyEjjiP16CHBProxyListener=0x0907076c _ZN23CMapPresCtrlHelperProxy7releaseEv=0x090705b4 */
#include "CHBProxyBase.h"

class CMapPresCtrlHelperProxy : public CHBProxyBase {
public:
    CMapPresCtrlHelperProxy(const char *key, const CHBChannel &channel);
    virtual ~CMapPresCtrlHelperProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09070724");
};

void CMapPresCtrlHelperProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CMapPresCtrlHelperProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
