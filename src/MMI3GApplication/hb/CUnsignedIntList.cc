/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CHBLogDevKeyC1ERKtPKP13CHBLogDevBase=0x08065ab0 _ZN12CHBLogDevKeyD1Ev=0x08065ac6 _ZN14CHBTraceConfigC1Ev=0x0806d5e4 _ZN20CHBComponentRegistryD2Ev=0x0806d81c _ZN17CHBInterfaceWatchC1Ev=0x08070088 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CHBComponent;
class CHBErrorReceiver;
class CHBInterfaceWatchList;
class CHBListIntHandover;
class CHBLogDevBase;
class CHBLogDevKey;
class CHBProxyBase;
class CHBStringList;
class CHBThreadAddress;
class CHBThreadContextHandover;
class CHBTraceChannel;
class CHBTraceEnvironment;

class CHBMOSTServiceRegistry {
public:
    void setNodePower(unsigned char, int) __asm__("FUN_080873c4");
};

class CHBRegistryProvider : public CHBMOSTServiceRegistry {
public:
    void registerSubnet(void *, const short &) __asm__("FUN_0808824c");
};

class CHBMOSTServiceBrokerImpl {
public:
    void requestSetSubnetCommunicationState(const unsigned char &subnetID, const int &value) __asm__("FUN_080600a4");

    int m_pad[126];
    int m_value;
    int m_pad2[3];
    CHBRegistryProvider m_registryProvider;
};

class CHBLogDevs {
public:
    int insert(CHBLogDevKey &) __asm__("FUN_08066da8");
};

class CHBLogDevRegistry {
public:
    void addLocal(unsigned short value, CHBLogDevBase *logDevBase) __asm__("FUN_08066e1c");
    void add(unsigned short value, CHBLogDevBase *logDevBase) __asm__("FUN_08067800");

    int m_pad[7];
    CHBLogDevs m_logDevs;
};

class CHBLogDevKey {
public:
    CHBLogDevKey(const unsigned short &, CHBLogDevBase *const *);
    ~CHBLogDevKey();

    int m_pad[2];
};

class CHBComponentRegistry {
public:
    ~CHBComponentRegistry();
    void interfaces(CHBString &, CHBStringList &) __asm__("FUN_0806e3e8");
};

class CHBTraceConfig : public CHBComponentRegistry {
public:
    CHBTraceConfig();

    int m_pad[2];
};

class CHBEventThread {
public:
    void run() __asm__("FUN_080763b4");

    int m_pad[3];
    int m_value;
    int m_pad2[16];
    CHBTraceChannel *m_traceChannel;
};

class CHBTraceChannel {
public:
    void read(int) __asm__("FUN_0806d3a4");

    int m_pad;
    int m_value;
};

class CNavTextList {
public:
    void resize(int, CHBString &) __asm__("FUN_0806e14c");
};

class CHBStringList : public CNavTextList {
public:
    void clear() __asm__("FUN_0806e1c4");
};

class CHBInterfaceWatch {
public:
    CHBInterfaceWatch();

    int m_pad[3];
};

class CGGRTileList {
public:
    void insert(int, int, CHBComponent *const *) __asm__("FUN_0805f480");
};

class CHBComponentList : public CGGRTileList {
public:
    void insert(int value, CHBComponent *component) __asm__("FUN_08073464");
};

class CUnsignedIntListData {
public:
    CHBErrorReceiver *m_errorReceiver;
    CHBListIntHandover *m_listIntHandover;
    const int *m_value;
};

class CUnsignedIntListData2 {
public:
    CHBThreadContextHandover *m_threadContextHandover;
    CHBTraceEnvironment *m_traceEnvironment;
    CHBTraceConfig *m_traceConfig;
};

class CUnsignedIntListData3 {
public:
    CHBThreadContextHandover *m_threadContextHandover;
    int m_value;
    const int *m_value2;
    CHBThreadAddress *m_threadAddress;
    CHBTraceConfig *m_traceConfig;
};

void callback() __asm__("FUN_08069e4c");
void callback2() __asm__("FUN_08069e90");
void callback3() __asm__("FUN_08069ed0");
extern char g_data[] __asm__("d_093d2c98");
extern int g_value __asm__("d_09a31820");
extern const CHBTraceInfo traceRequestSetSubnetCommunicationState __asm__("d_09a6aecc");
extern const char sCHBMOSTServiceBrokerImplRequestSetSubnetCommunic[] __asm__("s_093d3024");

void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");
int handle2(CHBLogDevRegistry *, const unsigned short &, CHBLogDevBase *const &) __asm__("FUN_080677c4");
void resize(CHBInterfaceWatchList *, int, CHBInterfaceWatch *) __asm__("FUN_080708f0");
CHBProxyBase *handle3(const char *, const int &) __asm__("FUN_08071b64");
void hbTraceEvent(int, const void *, unsigned) __asm__("FUN_0807f834");
unsigned short createThread(void (*)(), void *, const char *) __asm__("FUN_080834e8");
const int *handle(CHBRegistryProvider *) __asm__("FUN_080856bc");
unsigned short hbStartWatchdog(CHBErrorReceiver &errorReceiver, CHBListIntHandover &listIntHandover, const int &value, const char *text) __asm__("FUN_080693a8");
unsigned short hbStartTrace(CHBThreadContextHandover &threadContextHandover, CHBTraceEnvironment &traceEnvironment, CHBTraceConfig &traceConfig, const char *text) __asm__("FUN_080693f8");
unsigned short hbStartService(CHBThreadContextHandover &threadContextHandover, int value, const int &value2, CHBThreadAddress &threadAddress, CHBTraceConfig &traceConfig, const char *text) __asm__("FUN_08069448");
void read(CHBEventThread *eventThread) __asm__("FUN_0806d04c");
void findRoles(CHBString &string, CHBStringList &stringList) __asm__("FUN_0806d688");
void hbRunComponentHook(const int &value) __asm__("FUN_0806ff70");
void hbClearWatches(CHBInterfaceWatchList &interfaceWatchList) __asm__("FUN_08070970");
CHBProxyBase *hbFindProxy(const char *text) __asm__("FUN_08071bac");

void CHBMOSTServiceBrokerImpl::requestSetSubnetCommunicationState(const unsigned char &subnetID, const int &value)
{
    CHBTrace trace(&traceRequestSetSubnetCommunicationState);
    trace.info(sCHBMOSTServiceBrokerImplRequestSetSubnetCommunic, subnetID);
    m_value = value;
    if (!*handle(&m_registryProvider)) {
        short value2 = 32767;
        m_registryProvider.registerSubnet(g_data, value2);
    }
    m_registryProvider.setNodePower(subnetID, value);
}

void CHBLogDevRegistry::addLocal(unsigned short value, CHBLogDevBase *logDevBase)
{
    CHBLogDevKey logDevKey(value, &logDevBase);
    m_logDevs.insert(logDevKey);
}

void CHBLogDevRegistry::add(unsigned short value, CHBLogDevBase *logDevBase)
{
    handle2(this, value, logDevBase);
}

unsigned short hbStartWatchdog(CHBErrorReceiver &errorReceiver, CHBListIntHandover &listIntHandover, const int &value, const char *text)
{
    CUnsignedIntListData unsignedIntListData;
    hbMemset(&unsignedIntListData, 0, 12);
    unsignedIntListData.m_errorReceiver = &errorReceiver;
    unsignedIntListData.m_listIntHandover = &listIntHandover;
    unsignedIntListData.m_value = &value;
    return createThread(callback, &unsignedIntListData, text);
}

unsigned short hbStartTrace(CHBThreadContextHandover &threadContextHandover, CHBTraceEnvironment &traceEnvironment, CHBTraceConfig &traceConfig, const char *text)
{
    CUnsignedIntListData2 unsignedIntListData2;
    hbMemset(&unsignedIntListData2, 0, 12);
    unsignedIntListData2.m_threadContextHandover = &threadContextHandover;
    unsignedIntListData2.m_traceEnvironment = &traceEnvironment;
    unsignedIntListData2.m_traceConfig = &traceConfig;
    return createThread(callback2, &unsignedIntListData2, text);
}

unsigned short hbStartService(CHBThreadContextHandover &threadContextHandover, int value, const int &value2, CHBThreadAddress &threadAddress, CHBTraceConfig &traceConfig, const char *text)
{
    CUnsignedIntListData3 unsignedIntListData3;
    hbMemset(&unsignedIntListData3, 0, 20);
    unsignedIntListData3.m_threadContextHandover = &threadContextHandover;
    unsignedIntListData3.m_value = value;
    unsignedIntListData3.m_value2 = &value2;
    unsignedIntListData3.m_threadAddress = &threadAddress;
    unsignedIntListData3.m_traceConfig = &traceConfig;
    return createThread(callback3, &unsignedIntListData3, text);
}

void read(CHBEventThread *eventThread)
{
    while (eventThread->m_value && eventThread->m_traceChannel->m_value) {
        eventThread->run();
        eventThread->m_traceChannel->read(2000);
    }
}

void findRoles(CHBString &string, CHBStringList &stringList)
{
    CHBTraceConfig traceConfig;
    traceConfig.interfaces(string, stringList);
}

void CHBStringList::clear()
{
    CHBString string;
    resize(0, string);
}

void hbRunComponentHook(const int &value)
{
    if (g_value) {
        int result = value;
        hbTraceEvent(3, &result, 4);
    }
}

void hbClearWatches(CHBInterfaceWatchList &interfaceWatchList)
{
    CHBInterfaceWatch interfaceWatch;
    resize(&interfaceWatchList, 0, &interfaceWatch);
}

CHBProxyBase *hbFindProxy(const char *text)
{
    int value = 0;
    return handle3(text, value);
}

void CHBComponentList::insert(int value, CHBComponent *component)
{
    CGGRTileList::insert(value, 1, &component);
}
