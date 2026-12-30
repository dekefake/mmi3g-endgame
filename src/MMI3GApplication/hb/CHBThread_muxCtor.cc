/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CHBProxyMuxC1ERK20CHBComponentRegistry=0x0807164c _ZN14CHBEventThreadC2EPv=0x080762b0 _ZN9CHBThreadC1ERKPvP19CHBComponentFactoryiRK16CHBThreadAddressRK20CHBComponentRegistry=0x0807591c _ZTV9CHBThread=0x093d5240 */
#pragma interface

class CHBComponentFactory;
class CHBComponentRegistry;
class CHBThreadAddress;

class CHBEventThread {
public:
    CHBEventThread(void *dispatcher);
    virtual void vf00();

    int m_4[3];
};

class CHBProxyMux {
public:
    CHBProxyMux(const CHBComponentRegistry &registry);
    static void install(CHBProxyMux *mux) __asm__("FUN_08071138");

    int m_0;
};

class CHBComponentMux {
public:
    static void create(CHBComponentFactory *factories, int count, const CHBThreadAddress &address, const CHBComponentRegistry &registry) __asm__("FUN_08073554");
};

void hbWorkerStarted(int on) __asm__("FUN_08081ba0");

class CHBThread : public CHBEventThread {
public:
    CHBThread(void *const &dispatcher, CHBComponentFactory *factories, int count, const CHBThreadAddress &address, const CHBComponentRegistry &registry);

private:
    CHBProxyMux m_mux;
};

CHBThread::CHBThread(void *const &dispatcher, CHBComponentFactory *factories, int count, const CHBThreadAddress &address, const CHBComponentRegistry &registry) : CHBEventThread(dispatcher), m_mux(registry)
{
    CHBProxyMux::install(&m_mux);
    CHBComponentMux::create(factories, count, address, registry);
    hbWorkerStarted(0);
}
