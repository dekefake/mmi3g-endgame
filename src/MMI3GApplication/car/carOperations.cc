/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17SSeatHeatingZonesC1Ev=0x0914477c _ZN17SSeatHeatingZonesD1Ev=0x091447ba _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x096699d8 .LC1=0x09805f98 */
#include "CHBTrace.h"

#pragma interface

class CAmpParameter;
class CCarClimateBAPHandler;
class CHBLogDevCarBAP;
class COnOffPresCtrl;
class CarKombiStubValueD;
struct CarObject2;
class CarObject3;
struct CarObject4;
class SSeatHeatingZones;

class CAmpParameter {
public:
    int rawByteValue() __asm__("FUN_0809d03c");

    int m_0;
};

class CCarClimateBAPHandler {
public:
    void processPos18() __asm__("FUN_0884ad5c");

    int m_pad0[4];
    CarObject3 *m_16;
    CHBLogDevCarBAP *m_20;
};

class CHBLogDevCarBAP {
public:
    CarObject2 *addr92() __asm__("FUN_091e43b4");
};

class COnOffPresCtrl {
public:
    void vf30(CarObject4 *) __asm__("FUN_08c73f08");
};

class CarKombiStubValueD {
public:
    CarKombiStubValueD *assign(CarKombiStubValueD *) __asm__("FUN_09154a98");

    char m_0;
    char m_1;
    char m_2;
    char m_3;
    int m_4;
};

struct CarObject2 {
    int m_pad0[226];
    CAmpParameter m_904;
    int m_pad908[5];
    CAmpParameter m_928;
    int m_pad932[5];
    CAmpParameter m_952;
};

class CarObject3 {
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
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64(SSeatHeatingZones *);
};

struct CarObject4 {
    int m_0;
    int m_4;
};

class SSeatHeatingZones {
public:
    SSeatHeatingZones();
    ~SSeatHeatingZones();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

extern const CHBTraceInfo traceInfo __asm__("d_09cfdb8c");
extern const CHBTraceInfo traceInfo2 __asm__("d_09d0acd8");

void CCarClimateBAPHandler::processPos18()
{
    CarObject2 *item;
    int value;

    CHBTrace trace(&traceInfo);
    item = m_20->addr92();
    SSeatHeatingZones zones;
    zones.m_0 = (unsigned char)item->m_904.rawByteValue();
    zones.m_4 = item->m_952.rawByteValue();
    value = item->m_928.rawByteValue();
    zones.m_12 = 0;
    zones.m_8 = value;
    trace.info("Process Setup-Info: Row: %d - Column: %d - DropDownBoxRow: %d", zones.m_0, zones.m_4, value);
    m_16->vf64(&zones);
}

void COnOffPresCtrl::vf30(CarObject4 *data)
{
    CHBTrace trace(&traceInfo2);
    trace.info("component \"%s\" loaded by \"%s\"", data->m_0 + 17, data->m_4 + 17);
}

CarKombiStubValueD *CarKombiStubValueD::assign(CarKombiStubValueD *data)
{
    if (data != this) {
        m_0 = data->m_0;
        m_1 = data->m_1;
        m_2 = data->m_2;
        m_3 = data->m_3;
        m_4 = data->m_4;
    }
    return this;
}
