/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 .LC0=0x0997d224 .LC1=0x0997ec68 .LC2=0x099e6124 .LC3=0x099e6d98 */
#include "CHBString.h"
#include "CHBTrace.h"

class CCallFSM;
class CHBStringList;
class CSyncChannelResourceDescriptor;
class CSyncConnection;
class CtemicbluetoothdiagnoseserviceImpl;
class CtemicbluetoothdiagnoseserviceImplItem;
class SOwnerSlot;

class CtemicbluetoothdiagnoseserviceImpl {
public:
    void vf38() __asm__("FUN_089cab1c");

    int m_0[35];
    CtemicbluetoothdiagnoseserviceImplItem *m_140;
};

class CtemicbluetoothdiagnoseserviceImplItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual int vf2c();
};

class CSyncConnection {
public:
    static void list(CHBStringList &names) __asm__("FUN_09031628");
};

class CSyncChannelResourceDescriptor {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual int vf0c();
    void vf1c() __asm__("FUN_09036cd0");
};

class CCallFSM {
public:
    void start() __asm__("FUN_09227b64");
    void doStart(int) __asm__("FUN_09223840");

    int m_0[8];
    SOwnerSlot *m_32;
    int m_36[60];
    int m_276;
    int m_280;
};

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void doList(const CHBString &, CHBStringList &) __asm__("FUN_08093200");
void ownerSet8(SOwnerSlot *, void *) __asm__("FUN_09221a60");
extern CHBTraceInfo bluetoothDiagnoseTrace __asm__("d_09d08d28");
extern CHBTraceInfo traceSyncChannelResourceDescriptor __asm__("d_09d7d8e8");
extern CHBTraceInfo traceCallFSM __asm__("d_09d83500");

void CtemicbluetoothdiagnoseserviceImpl::vf38()
{
    CHBTrace trace(&bluetoothDiagnoseTrace);
    m_140->vf2c();
}

void CSyncConnection::list(CHBStringList &names)
{
    doList(CHBString("SGBluetoothVariantCodingProvider"), names);
}

void CSyncChannelResourceDescriptor::vf1c()
{
    CHBTrace trace(&traceSyncChannelResourceDescriptor);
    trace.info("CSyncChannelResourceDescriptor::printDescription(): Quantity: %d.", vf0c());
}

void CCallFSM::start()
{
    CHBTrace trace(&traceCallFSM);
    if (m_276 != 59) {
        hbAssertFailed(371, "CTelephonyFSM.cpp");
    } else {
        trace.info("Initializing TelephonyFSM");
        ownerSet8(m_32, this);
        m_280 = 1;
        doStart(0);
        m_280 = 0;
    }
}
