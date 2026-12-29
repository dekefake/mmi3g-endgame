/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSGSpeechIOProxy6notifyEjjiP16CHBProxyListener=0x089c8488 _ZN16CSGSpeechIOProxy11isAvailableEPKc=0x089c8290 _ZN16CSGSpeechIOProxy11s_interfaceE=0x0971d6c0 _ZN16CSGSpeechIOProxy7releaseEv=0x089c82d8 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSGSpeechIOProxy : public CHBProxyBase {
public:
    CSGSpeechIOProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGSpeechIOProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_089c8440");
    static const char s_interface[];
};

int CSGSpeechIOProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSGSpeechIOProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGSpeechIOProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
