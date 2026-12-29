/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x096e3bc0 */
#include "CHBTrace.h"

#pragma interface

class CEngineeringAccessPresCtrlRadioUnit;
class CHBLogDevRemoteAccess;
class EngObject10;
class EngObject11;
class EngObject12;
class EngObject13;
class EngObject14;
class EngObject15;
class EngObject16;
class EngObject17;
class EngObject18;
class EngObject19;
class EngObject2;
class EngObject3;
class EngObject4;
class EngObject5;
class EngObject6;
class EngObject7;
class EngObject8;
class EngObject9;

class CEngineeringAccessPresCtrlRadioUnit {
public:
    void onDisconnected() __asm__("FUN_08949dcc");

    int m_pad0[33];
    CHBLogDevRemoteAccess *m_132;
    int m_pad136;
    int m_140;
};

class CHBLogDevRemoteAccess {
public:
    EngObject2 *deviceInfo() __asm__("FUN_092168ba");
    EngObject3 *version() __asm__("FUN_092168ce");
    EngObject4 *status() __asm__("FUN_092168e2");
    EngObject5 *fanSpeed() __asm__("FUN_092168f6");
    EngObject6 *fotTemperature() __asm__("FUN_0921690a");
    EngObject7 *amplifierTemperature() __asm__("FUN_0921691e");
    EngObject8 *fotTemperatureMax() __asm__("FUN_09216932");
    EngObject9 *amplifierTemperatureMax() __asm__("FUN_09216946");
    EngObject10 *vcc() __asm__("FUN_0921695a");
    EngObject11 *antennaCurrent1() __asm__("FUN_0921696e");
    EngObject12 *antennaCurrent2() __asm__("FUN_09216982");
    EngObject13 *dabAntennaCurrent1() __asm__("FUN_09216996");
    EngObject14 *dabAntennaCurrent2() __asm__("FUN_092169aa");
    EngObject15 *daVersion() __asm__("FUN_092169be");
    EngObject16 *atmegaVersion() __asm__("FUN_092169d2");
    EngObject17 *inicVersion() __asm__("FUN_092169e6");
    EngObject18 *dabVersion() __asm__("FUN_092169fa");
    EngObject19 *siriusMode() __asm__("FUN_09216a0e");
};

class EngObject10 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class EngObject11 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class EngObject12 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class EngObject13 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class EngObject14 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class EngObject15 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class EngObject16 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class EngObject17 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class EngObject18 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class EngObject19 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class EngObject2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class EngObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class EngObject4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class EngObject5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class EngObject6 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class EngObject7 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class EngObject8 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class EngObject9 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

extern const CHBTraceInfo traceInfo __asm__("d_09d04c84");

void CEngineeringAccessPresCtrlRadioUnit::onDisconnected()
{
    CHBLogDevRemoteAccess *item;

    CHBTrace trace(&traceInfo);
    trace.info("DISconnected RU");
    item = m_132;
    if (item) {
        item->deviceInfo()->vf0c();
        m_132->version()->vf0c();
        m_132->status()->vf0c();
        m_132->fanSpeed()->vf0c();
        m_132->fotTemperature()->vf0c();
        m_132->amplifierTemperature()->vf0c();
        m_132->fotTemperatureMax()->vf0c();
        m_132->amplifierTemperatureMax()->vf0c();
        m_132->vcc()->vf0c();
        m_132->antennaCurrent1()->vf0c();
        m_132->antennaCurrent2()->vf0c();
        m_132->dabAntennaCurrent1()->vf0c();
        m_132->dabAntennaCurrent2()->vf0c();
        m_132->daVersion()->vf0c();
        m_132->atmegaVersion()->vf0c();
        m_132->inicVersion()->vf0c();
        m_132->dabVersion()->vf0c();
        m_132->siriusMode()->vf0c();
        m_140 = 0;
    }
}
