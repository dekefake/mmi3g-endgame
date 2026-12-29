/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CTelInstanceListC1Ev=0x08085636 _ZN16CTelInstanceListD1Ev=0x0808588c _ZN15CFoundInstancesC1Ev=0x08419d28 _ZN15CFoundInstancesD1Ev=0x08419d40 _ZN12CTelInstanceC1ERKS_=0x08419430 _ZN12CTelInstanceD1Ev=0x08065aec */
#pragma interface
#include "CHBTrace.h"

struct CTelInstance {
    CTelInstance(const CTelInstance &other);
    ~CTelInstance();

    unsigned char m_instId;
    unsigned char m_1;
    unsigned short m_node;
};

struct CTelInstanceList {
    CTelInstanceList();
    ~CTelInstanceList();
    void append(const CTelInstance &item) __asm__("FUN_08066ae0");

    int m_0[4];
};

struct CFoundInstances {
    CFoundInstances();
    ~CFoundInstances();
    const CTelInstance &at(int index) __asm__("FUN_08067968");

    int m_count;
    int m_4[5];
};

class CTelObserverBase0 {
public:
    virtual void vf00();

    char m_pad[16];
};

class CTelObserverBase20 {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void notifyInstances(const CTelInstanceList &list);
};

struct CTelDeviceEvent {
    char m_pad[20];
    int m_type;
};

extern const CHBTraceInfo traceInstances __asm__("d_09cdb510");
extern const char s_noneAvailable[] __asm__("s_0950c540");
extern const char s_empty[] __asm__("d_0950c550");
extern const char s_listHeader[] __asm__("s_0950c554");
extern const char s_instanceRow[] __asm__("s_0950c574");

void *getMostRegistry() __asm__("FUN_08063e00");
int getTelFblockId() __asm__("FUN_0850a1cc");
void queryTelInstances(void *registry, int fblockId, CFoundInstances &out) __asm__("FUN_08418584");

class CTelInstanceObserver : public CTelObserverBase0, public CTelObserverBase20 {
public:
    void onEvent(const CTelDeviceEvent *event) __asm__("FUN_08419d68");
};

void CTelInstanceObserver::onEvent(const CTelDeviceEvent *event)
{
    CHBTrace trace(&traceInstances);
    if (event->m_type == 13) {
        CTelInstanceList instances;
        CFoundInstances found;
        queryTelInstances(getMostRegistry(), getTelFblockId(), found);
        trace.info(s_listHeader, found.m_count == 0 ? s_noneAvailable : s_empty);
        for (int i = 0; i < found.m_count; i++) {
            CTelInstance item(found.at(i));
            trace.info(s_instanceRow, item.m_instId, item.m_node);
            instances.append(item);
        }
        notifyInstances(instances);
    }
}
