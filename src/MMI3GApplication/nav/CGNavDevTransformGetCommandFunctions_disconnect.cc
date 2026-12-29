/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN34CNavRouteClientSGNavMessageHandlerC1Eiiij=0x08dc7054 _ZN34CNavRouteClientSGNavMessageHandlerD1Ev=0x08dc7094 */
class CSGNavMessageHandlerCNavRouteClientList {
public:
    void remove(int, int) __asm__("FUN_08dc7d2c");
};

class CGSNavCurrentLDAppEvents {
public:
    void disconnect(unsigned value) __asm__("FUN_08dc7da4");

    int m_pad;
    CSGNavMessageHandlerCNavRouteClientList m_navMessageHandlerCNavRouteClientList;
};

class CNavRouteClientSGNavMessageHandler {
public:
    CNavRouteClientSGNavMessageHandler(int, int, int, unsigned);
    ~CNavRouteClientSGNavMessageHandler();

    int m_pad[8];
};

int lastIndexOf(CSGNavMessageHandlerCNavRouteClientList *, CNavRouteClientSGNavMessageHandler *) __asm__("FUN_08dc7870");

void CGSNavCurrentLDAppEvents::disconnect(unsigned value)
{
    CNavRouteClientSGNavMessageHandler navRouteClientSGNavMessageHandler(0, 0, 0, value);
    int lastIndexOf2 = lastIndexOf(&m_navMessageHandlerCNavRouteClientList, &navRouteClientSGNavMessageHandler);
    if (lastIndexOf2 != -1)
        m_navMessageHandlerCNavRouteClientList.remove(lastIndexOf2, lastIndexOf2);
}
