/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CHBProxyMuxC1ERK20CHBComponentRegistry=0x0807164c _ZN14CHBEventThreadC2EP13CHBDispatcher=0x080762b0 _ZN9CHBThreadC1ERKP13CHBDispatcherP19CHBComponentFactoryiRK16CHBThreadAddressRK20CHBComponentRegistry=0x080758b0 _ZTV9CHBThread=0x093d5240 */
#pragma interface

class CHBComponentRegistry;
class CHBDispatcher;
class CHBThreadAddress;
struct CHBComponentFactory;

void hbSetTraceLevel(int level) __asm__("FUN_08081ba0");

class CHBEventThread {
public:
    CHBEventThread(CHBDispatcher *dispatcher);
    virtual ~CHBEventThread();

    int m_4[3];
};

class CHBComponentMux {
public:
    static void create(CHBComponentFactory *factories, int count, const CHBThreadAddress &address,
                       const CHBComponentRegistry &registry) __asm__("FUN_08073554");
};

class CHBProxyMux {
public:
    CHBProxyMux(const CHBComponentRegistry &registry);
    static void install(CHBProxyMux *mux) __asm__("FUN_08071138");

    int m_0;
};

class CHBThread : public CHBEventThread {
public:
    CHBThread(CHBDispatcher *const &dispatcher, CHBComponentFactory *factories, int count, const CHBThreadAddress &address,
              const CHBComponentRegistry &registry);
    virtual ~CHBThread();

private:
    CHBProxyMux m_proxyMux;
};

CHBThread::CHBThread(CHBDispatcher *const &dispatcher, CHBComponentFactory *factories, int count, const CHBThreadAddress &address,
                     const CHBComponentRegistry &registry)
    : CHBEventThread(dispatcher), m_proxyMux(registry)
{
    CHBProxyMux::install(&m_proxyMux);
    CHBComponentMux::create(factories, count, address, registry);
    hbSetTraceLevel(0);
}
