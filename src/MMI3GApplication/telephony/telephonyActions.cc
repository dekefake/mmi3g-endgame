/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CBtObject3D1Ev=0x089941bc _ZN16TelephonyObject2D2Ev=0x08fb7f98 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 _ZN10CBtObject3D2Ev=0x08994150 _ZTV10CBtObject3=0x097041c0 */
#include "CHBTrace.h"

#pragma interface

class CPhonePart2;
class CHBManagedClient;
class TelephonyObject3;
class TelephonyObject4;
class TelephonyObject2;
class CBtObject3;

class CPhonePart2 {
public:
    virtual ~CPhonePart2();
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
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0();
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    virtual void vfe0();
    virtual void vfe4();
    virtual void vfe8();
    virtual void vfec();
    virtual void vff0();
    virtual void vff4();
    virtual void vff8();
    virtual void vffc();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10c();
    virtual void vf110();
    virtual void vf114();
    virtual void vf118();
    virtual void vf11c();
    virtual void vf120();
    virtual void vf124();
    virtual void vf128();
    virtual void vf12c();
    virtual void vf130();
    virtual void vf134();
    virtual void vf138();
    virtual void vf13c();
    virtual void vf140();
    virtual void vf144();
    virtual void vf148();
    virtual void vf14c();
    virtual void vf150();
    virtual void vf154();
    virtual void vf158();
    virtual void vf15c();
    virtual void vf160();
    virtual void vf164();
    virtual void vf168();
    virtual void vf16c();
    virtual void vf170();
    void doCPhonePart2() __asm__("FUN_08993468");
};

class CHBManagedClient : public CPhonePart2 {
public:
    void detachBluetooth() __asm__("FUN_08fb8114");
};

class TelephonyObject3 : public CHBManagedClient {
public:
    int m_pad4[3];
};

class TelephonyObject4 {
public:
    virtual void vf00();
};

class TelephonyObject2 : public TelephonyObject3, public TelephonyObject4 {
public:
    ~TelephonyObject2();
};

class CBtObject3 : public TelephonyObject2 {
public:
    virtual ~CBtObject3();
};

extern const CHBTraceInfo traceInfo __asm__("d_09d071f4");

CBtObject3::~CBtObject3()
{
    CHBTrace trace(&traceInfo);
    detachBluetooth();
    doCPhonePart2();
}
