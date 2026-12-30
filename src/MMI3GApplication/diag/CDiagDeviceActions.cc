/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN12CDiagVersionC1Eii=0x08084d62 _ZN11CDiagResultC1Ev=0x08436f6c */
#include "CHBTrace.h"

struct CDiagVersion {
    int m_words[4];
    CDiagVersion(int major, int minor);
};

struct CDiagResult {
    int m_words[4];
    CDiagResult();
};

extern const CHBTraceInfo kDvdCancelTrace __asm__("d_09ce1d70");
extern const char kMsgDvdCancel[] __asm__("s_095934e8");
void cancelDvdTestHandle(int handle) __asm__("FUN_08c779f8");

extern const CHBTraceInfo kDvdVersionTrace __asm__("d_09ce1da0");

class CSPDiagDVDTest {
public:
    void cancelUnreadableTest() __asm__("FUN_085e0c6c");
    CDiagVersion getVersion() __asm__("FUN_085e0714");
};

void CSPDiagDVDTest::cancelUnreadableTest()
{
    CHBTrace trace(&kDvdCancelTrace);
    trace.warning(kMsgDvdCancel);
    cancelDvdTestHandle(*(int *)((char *)this + 0x114));
}

CDiagVersion CSPDiagDVDTest::getVersion()
{
    CHBTrace trace(&kDvdVersionTrace);
    return CDiagVersion(1, 0);
}

extern const CHBTraceInfo kHddStoreTrace __asm__("d_09ce1ea0");
extern const char kMsgHddStore[] __asm__("s_09594450");
void hddStorePersistentDataImpl(char *self) __asm__("FUN_085e3c60");

class CPDiagHddActions {
public:
    void storePersistentData() __asm__("FUN_085e3ce0");
};

void CPDiagHddActions::storePersistentData()
{
    CHBTrace trace(&kHddStoreTrace);
    trace.info(kMsgHddStore);
    hddStorePersistentDataImpl((char *)this);
}

extern const CHBTraceInfo kDiagLookupTrace __asm__("d_09ce2508");
int *lookupDiagEntry(char *table, int key) __asm__("FUN_085eddc0");
int getDiagEntryValue(char *self, int *key) __asm__("FUN_085eddf4");
int getDiagEntryValue(char *self, int *key)
{
    CHBTrace trace(&kDiagLookupTrace);
    return *lookupDiagEntry(self + 4, *key);
}

extern const CHBTraceInfo kDriveFsmTrace __asm__("d_09ce27a8");
void driveFsmDispatch(char *fsm, int ev) __asm__("FUN_083cc388");
void onDriveFsmEvent(char *self, int *ev) __asm__("FUN_085f088c");
void onDriveFsmEvent(char *self, int *ev)
{
    CHBTrace trace(&kDriveFsmTrace);
    driveFsmDispatch(self + 0x110, *ev);
}

extern const CHBTraceInfo kDvdResultTrace __asm__("d_09ce27cc");
CDiagResult getDvdDefaultResult() __asm__("FUN_085f1258");
CDiagResult getDvdDefaultResult()
{
    CHBTrace trace(&kDvdResultTrace);
    return CDiagResult();
}

extern char gDiagEmptyStringBuf[] __asm__("d_09a31390");
void initDiagStringPair(int *self) __asm__("FUN_085e4fac");
void initDiagStringPair(int *self)
{
    self[1] = (int)gDiagEmptyStringBuf;
    self[2] = (int)gDiagEmptyStringBuf;
}

extern char gKeyPanelConsumerVt[] __asm__("d_0959aab0");
void destroyKeyPanelSub(char *p) __asm__("FUN_08708800");
void destroyKeyPanelBase(char *p) __asm__("FUN_080753b4");
void destroyKeyPanelConsumer(char *self) __asm__("FUN_085fbf40");
void destroyKeyPanelConsumer(char *self)
{
    *(int *)self = (int)gKeyPanelConsumerVt;
    *(int *)(self + 20) = (int)gKeyPanelConsumerVt + 20;
    destroyKeyPanelSub(self + 20);
    destroyKeyPanelBase(self);
}

long long getCarTimestamp(int *self) __asm__("FUN_085bd450");
long long getCarTimestamp(int *self)
{
    return *(long long *)(self + 1);
}
