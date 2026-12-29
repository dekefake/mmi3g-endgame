/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBString.h"
#include "CHBTrace.h"

class CBluetoothPresCtrl;
class CBluetoothPrioListHandler;
class CBthsBase;
class CBthsBaseData;
class CBthsBaseItem;
class CBthsBaseItemRef;

class CBluetoothPresCtrl {
public:
    int removePrioInstance(const CHBString &address, int service) __asm__("FUN_087f9e68");
    int isConnected(const CHBString &address) __asm__("FUN_087f8f18");

    int m_0[234];
    CBluetoothPrioListHandler *m_936;
};

class CBluetoothPrioListHandler {
public:
    int removeInstance(const CHBString &address, int service) __asm__("FUN_0880bb3c");
};

class CBthsBaseItemRef {
public:
    CBthsBaseItem *operator->() const { return m_0; }

    CBthsBaseItem *m_0;
};

class CBthsBase {
public:
    void vf04(CBthsBaseData *value) __asm__("FUN_08fbb60c");

    int m_0[8];
    CBthsBaseData *m_32;
    int m_36[9];
    CBthsBaseItemRef m_72;
};

class CBthsBaseData {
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
    virtual void vf2c();
    virtual void vf30(void *);
};

class CBthsBaseItem {
public:
    int m_0[3];
    int m_12;
    char m_16;
    char m_17[1];
};

extern CHBTraceInfo traceBthsBase __asm__("d_09d78384");

int CBluetoothPresCtrl::removePrioInstance(const CHBString &address, int service)
{
    if (isConnected(address))
        return 0;
    return m_936->removeInstance(address, service);
}

void CBthsBase::vf04(CBthsBaseData *value)
{
    CHBTrace trace(&traceBthsBase);
    m_32 = value;
    if (m_72->m_12)
        value->vf30(m_72->m_17);
}
