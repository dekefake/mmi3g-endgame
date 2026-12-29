/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CSWDLVersionsC1Ev=0x08073e7c _ZN13CSWDLVersionsD1Ev=0x0804d504 _ZN16CSWDLDeviceNamesC1Ev=0x080642b0 _ZN16CSWDLDeviceNamesD1Ev=0x0804d4b0 _ZN16CSWDLDeviceTypesC1Ev=0x08085636 _ZN16CSWDLDeviceTypesD1Ev=0x0808588c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09660750 .LC1=0x096607b0 */
#include "CHBTrace.h"

#pragma interface

class CHBProxyIndex;
class CHBProxyIndexList;
class CHBProxyIndexTable;
class CHBProxyIndexVector;
class CHBProxyRegistry;
class CSWDLBthsClient;
class CSWDLDevCtrlSelection;
class CSWDLDevice;
class CSWDLDeviceList;
class CSWDLDeviceManager;
class CSWDLDeviceNames;
class CSWDLDeviceTypes;
class CSWDLSelection;
class CSWDLSelectionState;
class CSWDLVersions;

class CHBProxyIndex {
public:
    virtual ~CHBProxyIndex();
};

class CHBProxyIndexList {
public:
    static void clear() __asm__("FUN_08071778");
};

class CHBProxyIndexVector {
public:
    CHBProxyIndex *&at(int index) __asm__("FUN_0805f3e4");
    void set(int index, CHBProxyIndex *proxy) __asm__("FUN_08071720");

    int m_count;
};

class CHBProxyIndexTable {
public:
    int m_0[12];
    CHBProxyIndexVector m_proxies;
};

class CHBProxyRegistry {
public:
    int m_0[3];
    int m_key;
};

class CSWDLBthsClient {
public:
    void requestDevices() __asm__("FUN_0883136c");
    void readDevices(CSWDLDeviceNames &names, CSWDLDeviceTypes &types, CSWDLVersions &software, CSWDLVersions &hardware) __asm__("FUN_086b2b4c");
    void finish(int result) __asm__("FUN_086b2bd4");
};

class CSWDLSelectionState {
public:
    bool isEmpty() __asm__("FUN_0860e960");

    int m_0;
};

class CSWDLSelection {
public:
    void assign(const CSWDLDeviceList &devices) __asm__("FUN_0863119c");

    int m_0[32];
    CSWDLSelectionState m_128;
};

class CSWDLDevCtrlSelection {
public:
    void select(CSWDLDeviceList &devices) __asm__("FUN_0860e9ec");

    int m_0[10];
    CSWDLSelection m_40;
};

class CSWDLDeviceList {
public:
    CSWDLDevice *&at(int index) __asm__("FUN_080a0610");

    int m_count;
};

class CSWDLDeviceManager {
public:
    static CSWDLDeviceManager *instance() __asm__("FUN_08681224");
    void clear() __asm__("FUN_08682e94");
    void add(CSWDLDevice *device) __asm__("FUN_08682ed8");
};

class CSWDLDeviceNames {
public:
    CSWDLDeviceNames();
    ~CSWDLDeviceNames();

    int m_0[4];
};

class CSWDLDeviceTypes {
public:
    CSWDLDeviceTypes();
    ~CSWDLDeviceTypes();

    int m_0[4];
};

class CSWDLVersions {
public:
    CSWDLVersions();
    ~CSWDLVersions();

    int m_0[4];
};

CHBProxyIndexTable *&threadValue(int key) __asm__("FUN_08080f34");

extern CHBProxyRegistry s_proxyRegistry __asm__("d_09a6b35c");
extern int s_swdlSelected __asm__("d_09a38428");
extern CHBTraceInfo traceCSWDLBthsClient __asm__("d_09cfd064");

void CHBProxyIndexList::clear()
{
    CHBProxyIndexTable *table = threadValue(s_proxyRegistry.m_key);
    if (table) {
        for (int i = 0; i < table->m_proxies.m_count; i++) {
            delete table->m_proxies.at(i);
            table->m_proxies.set(i, 0);
        }
    }
}

void CSWDLDevCtrlSelection::select(CSWDLDeviceList &devices)
{
    CSWDLSelection &selection = m_40;
    s_swdlSelected = selection.m_128.isEmpty() ^ 1;
    selection.assign(devices);
    CSWDLDeviceManager *manager = CSWDLDeviceManager::instance();
    manager->clear();
    for (int i = 0; i < devices.m_count; i++)
        manager->add(devices.at(i));
}

void CSWDLBthsClient::requestDevices()
{
    CHBTrace trace(&traceCSWDLBthsClient);
    CSWDLDeviceNames names;
    CSWDLDeviceTypes types;
    CSWDLVersions software;
    CSWDLVersions hardware;
    trace.info("CSWDLBthsClient::unregisterBths: Calling CASWDLClient::setModuleInfo (0) <- delete module info");
    readDevices(names, types, software, hardware);
    trace.info("CSWDLBthsClient::unregisterBths: Calling CASWDLClient::sendDeviceDescription (true) <- lame the client");
    finish(1);
}
