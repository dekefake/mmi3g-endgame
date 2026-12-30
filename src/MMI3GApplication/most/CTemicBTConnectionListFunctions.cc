/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CHBInstChangesListenerEntryC1ERKhi=0x08065afa _ZN27CHBInstChangesListenerEntryD1Ev=0x08065b10 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN27CTemicBTConnectionListEntryD1Ev=0x089d6430 _ZN22CTemicBTConnectionItemD1Ev=0x089d6594 _ZN22CTemicBTConnectionListD0Ev=0x089d65f0 _ZN22CTemicBTConnectionListD1Ev=0x089d664c _ZTV22CTemicBTConnectionList=0x09722efc */
#include "CHBTrace.h"

#pragma interface

class CHBInstChangesListeners {
public:
    void insert(const unsigned char &value, int value2) __asm__("FUN_080680fc");
};

class CHBInstChangesListenerEntry {
public:
    CHBInstChangesListenerEntry(const unsigned char &, int);
    ~CHBInstChangesListenerEntry();

    int m_pad[2];
};

class CSGSpeechHMIDeviceListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(int);
};

class CSGSpeechHMIDeviceBase {
public:
    virtual void update();

    int m_pad[4];
};

class CSGSpeechHMIDevice : public CSGSpeechHMIDeviceBase, public CSGSpeechHMIDeviceListener {
public:
    void onMessageReceivedFromSSS(int value) __asm__("FUN_089c908c");
};

class CTemicBTConnectionListEntry {
public:
    ~CTemicBTConnectionListEntry();
};

class CTemicBTConnectionItem {
public:
    ~CTemicBTConnectionItem();
};

class CTemicBTConnectionList {
public:
    virtual ~CTemicBTConnectionList();

    CTemicBTConnectionListEntry m_temicBTConnectionListEntry;
    int m_pad[8];
    CTemicBTConnectionItem m_temicBTConnectionItem;
};

extern const CHBTraceInfo traceCSGSpeechHMIDevice __asm__("d_09d08ccc");
extern const CHBTraceInfo traceCTemicBTConnectionList __asm__("d_09d08d68");
extern const char sCSGSpeechHMIDeviceOnMessageReceivedFromSSS[] __asm__("s_0971d93c");

int handle(CHBInstChangesListeners *, CHBInstChangesListenerEntry *) __asm__("FUN_08068088");

void CHBInstChangesListeners::insert(const unsigned char &value, int value2)
{
    CHBInstChangesListenerEntry instChangesListenerEntry(value, value2);
    handle(this, &instChangesListenerEntry);
}

void CSGSpeechHMIDevice::onMessageReceivedFromSSS(int value)
{
    CHBTrace trace(&traceCSGSpeechHMIDevice);
    trace.info(sCSGSpeechHMIDeviceOnMessageReceivedFromSSS);
    v6(value);
}

CTemicBTConnectionList::~CTemicBTConnectionList()
{
    CHBTrace trace(&traceCTemicBTConnectionList);
}
