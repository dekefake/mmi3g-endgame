/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN6CMutexD1Ev=0x080b6618 _ZN22CGnTraceAdministrationD2Ev=0x080b58ac _ZTV25CGnLogTraceAdministration=0x093de5a0 _ZN25CGnLogTraceAdministrationD0Ev=0x080b5fd4 _ZN25CGnLogTraceAdministrationD1Ev=0x080b6020 _ZTV22CHydraLayerEventRouter=0x093dc638 _ZN22CHydraLayerEventRouter8dispatchEPv=0x080b1c94 _ZTV25CHydraResourceEventRouter=0x093dc670 _ZN25CHydraResourceEventRouter8dispatchEPv=0x080b1c08 _ZTV24CHydraServiceEventRouter=0x093dd8d0 _ZN24CHydraServiceEventRouter8dispatchEPv=0x080b3bec _ZTV24CHydraMessageEventRouter=0x0980abf4 _ZN24CHydraMessageEventRouter8dispatchEPv=0x08c8a4f4 _ZTV23CGClientAccessorFactory=0x099f0678 _ZN23CGClientAccessorFactoryD2Ev=0x092455d4 _ZTV33CGAtlasSoarTerrainAccessorFactory=0x099f06a0 _ZN33CGAtlasSoarTerrainAccessorFactoryD1Ev=0x09245a60 _ZN33CGAtlasSoarTerrainAccessorFactoryD0Ev=0x09245a7c _ZTV28CGdbRouteTileAccessorFactory=0x099f0c14 _ZN28CGdbRouteTileAccessorFactoryD1Ev=0x09245d00 _ZN28CGdbRouteTileAccessorFactoryD0Ev=0x09245d1c _ZTV24CGdbRouteAccessorFactory=0x099f0c28 _ZN24CGdbRouteAccessorFactoryD1Ev=0x09245d40 _ZN24CGdbRouteAccessorFactoryD0Ev=0x09245d5c _ZTV26CGGdbRoutePositionProvider=0x098106e4 _ZN26CGGdbRoutePositionProviderC2Ev=0x08c98390 */
#pragma interface

extern char g_serviceListeners[] __asm__("d_09a6bcbc");
extern char g_resourceListeners[] __asm__("d_09a6bcc0");
extern char g_layerListeners[] __asm__("d_09a6bcc4");
extern char g_messageListeners[] __asm__("d_09a6b4bc");
extern char g_heapMutex[] __asm__("d_09a6c170");
extern char g_orionMutex[] __asm__("d_09a5a520");
extern int g_orionRefCount __asm__("d_09a5a51c");
extern int g_heapTimestamp __asm__("d_09a318ec");
extern void *g_traceAdminInstance __asm__("d_09a318e0");
extern const char s_traceCloseMsg[] __asm__("s_093de724");

struct ThreadLocalBlock {
    int pad_0[6];
    int threadId;
};

int registerListener(void *registry, void *listener) __asm__("FUN_080765f8");
int unregisterListener(void *registry, void *listener) __asm__("FUN_08076648");
void dispatchEvent(void *router, void *event) __asm__("FUN_080766c0");
int deferEvent(void *router, void *event, void *registry, void (*callback)(void *, void *)) __asm__("FUN_080766d0");
ThreadLocalBlock *__tls() __asm__("FUN_0804a908");
int mutexLock(void *mutex) __asm__("FUN_080b675c");
int mutexUnlock(void *mutex) __asm__("FUN_080b68b8");
void orionLock(void *mutex) __asm__("FUN_080b570c");
int orionUnlock(void *mutex) __asm__("FUN_080b5744");

class IHydraEventListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void onEvent(void *event);
};

void invokeLayerListener(void *event, IHydraEventListener *listener) __asm__("FUN_080b1cc4");
void invokeResourceListener(void *event, IHydraEventListener *listener) __asm__("FUN_080b1cd8");
void invokeServiceListener(void *event, IHydraEventListener *listener) __asm__("FUN_080b3c1c");
void invokeMessageListener(void *event, IHydraEventListener *listener) __asm__("FUN_08c8a524");

int setLayerEventReceiver(void *listener) __asm__("FUN_080af0a0");
int setResourceEventReceiver(void *listener) __asm__("FUN_080af0b4");
int unregisterLayerEventReceiver(void *listener) __asm__("FUN_080af0c8");
int unregisterResourceEventReceiver(void *listener) __asm__("FUN_080af0dc");
int startServiceEvents(void *listener) __asm__("FUN_080b35c8");
int stopServiceEvents(void *listener) __asm__("FUN_080b35dc");
int getThreadId() __asm__("FUN_080b55c8");
int getHeapThreadId() __asm__("FUN_080b63e8");
int gdbHeapTime() __asm__("FUN_080b6a08");
int finishHeapRequest(void *unused) __asm__("FUN_080b8ccc");
int unlockHeapRequest(void *unused) __asm__("FUN_080b8cdc");
int closeOrion() __asm__("FUN_08ca76e8");

class CHydraResourceEventRouter {
public:
    virtual ~CHydraResourceEventRouter();
    virtual int dispatch(void *event);
};

class CHydraLayerEventRouter {
public:
    virtual ~CHydraLayerEventRouter();
    virtual int dispatch(void *event);
};

class CHydraServiceEventRouter {
public:
    virtual ~CHydraServiceEventRouter();
    virtual int dispatch(void *event);
};

class CHydraMessageEventRouter {
public:
    virtual ~CHydraMessageEventRouter();
    virtual int dispatch(void *event);
};

class CMutex {
public:
    ~CMutex();
    int m_data[4];
};

class CGnTraceAdministration {
public:
    virtual ~CGnTraceAdministration();
    void write(const char *msg, int len) __asm__("FUN_080b5c44");
};

class CGnLogTraceAdministration : public CGnTraceAdministration {
public:
    virtual ~CGnLogTraceAdministration();

    CMutex m_mutex;
};

class CGClientAccessorFactory {
public:
    virtual ~CGClientAccessorFactory();
};

class CGAtlasSoarTerrainAccessorFactory : public CGClientAccessorFactory {
public:
    virtual ~CGAtlasSoarTerrainAccessorFactory();
};

class CGdbRouteTileAccessorFactory : public CGClientAccessorFactory {
public:
    virtual ~CGdbRouteTileAccessorFactory();
};

class CGdbRouteAccessorFactory : public CGClientAccessorFactory {
public:
    virtual ~CGdbRouteAccessorFactory();
};

class ICarPositionTarget {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void onCarPosition(int a, int b, int c);
};

class CCarPositionNode {
public:
    int m_pad0[5];
    ICarPositionTarget m_target;
};

class CCarPositionBridge {
public:
    int m_pad0;
    CCarPositionNode *m_node;
};

class CCarPositionSender {
public:
    void sendCarPosition(int a, int b, int c) __asm__("FUN_08c96328");

    CCarPositionBridge *m_bridge;
};

class CHeapManagement;

class CHeapObjectAlloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void onRelease(int flag);

    static void *operator new(unsigned int size, void *memory, unsigned int memorySize) __asm__("FUN_080b6a18");
    void releaseObject() __asm__("FUN_080b72dc");
    void setObjectManagement(CHeapManagement *management) __asm__("FUN_080b753c");

    int m_pad4[3];
    unsigned int m_memorySize;
    int m_refCount;
    CHeapManagement *m_management;
};

class CGGdbRoutePositionProvider {
public:
    CGGdbRoutePositionProvider();
    virtual ~CGGdbRoutePositionProvider();
};

class CTileAccessor {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual int getFormCount(int form) const;
    int getLastDrawnIndexOfForm(int form) const __asm__("FUN_092468f0");
};

int setLayerEventReceiver(void *listener)
{
    return registerListener(g_layerListeners, listener);
}

int setResourceEventReceiver(void *listener)
{
    return registerListener(g_resourceListeners, listener);
}

int unregisterLayerEventReceiver(void *listener)
{
    return unregisterListener(g_layerListeners, listener);
}

int unregisterResourceEventReceiver(void *listener)
{
    return unregisterListener(g_resourceListeners, listener);
}

int CHydraResourceEventRouter::dispatch(void *event)
{
    dispatchEvent(this, event);
    return deferEvent(this, event, g_resourceListeners, (void (*)(void *, void *))invokeLayerListener);
}

int CHydraLayerEventRouter::dispatch(void *event)
{
    dispatchEvent(this, event);
    return deferEvent(this, event, g_layerListeners, (void (*)(void *, void *))invokeResourceListener);
}

void invokeLayerListener(void *event, IHydraEventListener *listener)
{
    listener->onEvent(event);
}

void invokeResourceListener(void *event, IHydraEventListener *listener)
{
    listener->onEvent(event);
}

int startServiceEvents(void *listener)
{
    return registerListener(g_serviceListeners, listener);
}

int stopServiceEvents(void *listener)
{
    return unregisterListener(g_serviceListeners, listener);
}

int CHydraServiceEventRouter::dispatch(void *event)
{
    dispatchEvent(this, event);
    return deferEvent(this, event, g_serviceListeners, (void (*)(void *, void *))invokeServiceListener);
}

int CHydraMessageEventRouter::dispatch(void *event)
{
    dispatchEvent(this, event);
    return deferEvent(this, event, g_messageListeners, (void (*)(void *, void *))invokeMessageListener);
}

void invokeServiceListener(void *event, IHydraEventListener *listener)
{
    listener->onEvent(event);
}

void invokeMessageListener(void *event, IHydraEventListener *listener)
{
    listener->onEvent(event);
}

int getThreadId()
{
    return __tls()->threadId;
}

int getHeapThreadId()
{
    return __tls()->threadId;
}

int gdbHeapTime()
{
    return ++g_heapTimestamp;
}

int finishHeapRequest(void *unused)
{
    return mutexLock(g_heapMutex);
}

int unlockHeapRequest(void *unused)
{
    return mutexUnlock(g_heapMutex);
}

int closeOrion()
{
    orionLock(g_orionMutex);
    --g_orionRefCount;
    return orionUnlock(g_orionMutex);
}

CGnLogTraceAdministration::~CGnLogTraceAdministration()
{
    write(s_traceCloseMsg, 36);
    g_traceAdminInstance = 0;
}

CGAtlasSoarTerrainAccessorFactory::~CGAtlasSoarTerrainAccessorFactory()
{
}

CGdbRouteTileAccessorFactory::~CGdbRouteTileAccessorFactory()
{
}

CGdbRouteAccessorFactory::~CGdbRouteAccessorFactory()
{
}

void CCarPositionSender::sendCarPosition(int a, int b, int c)
{
    ICarPositionTarget *target = &m_bridge->m_node->m_target;
    target->onCarPosition(a, b, c);
}

void *CHeapObjectAlloc::operator new(unsigned int size, void *memory, unsigned int memorySize)
{
    CHeapObjectAlloc *obj = (CHeapObjectAlloc *)memory;
    obj->m_memorySize = memorySize;
    obj->m_refCount = 0;
    return memory;
}

void CHeapObjectAlloc::releaseObject()
{
    onRelease(0);
}

void CHeapObjectAlloc::setObjectManagement(CHeapManagement *management)
{
    m_management = management;
}

CGGdbRoutePositionProvider::CGGdbRoutePositionProvider()
{
}

int CTileAccessor::getLastDrawnIndexOfForm(int form) const
{
    return getFormCount(form) - 1;
}
