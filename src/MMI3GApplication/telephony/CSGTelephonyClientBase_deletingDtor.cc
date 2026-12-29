/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSGTelephonyClientBaseD0Ev=0x08994228 _ZN26CSGTelephonyClientBaseBaseD2Ev=0x08fb7f98 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 _ZTV22CSGTelephonyClientBase=0x097041c0 */
#include "CHBTrace.h"

#pragma interface

class CSGTelephonyClientBasePrimary {
public:
    virtual ~CSGTelephonyClientBasePrimary();
    virtual void vf08(); virtual void vf0c(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1c(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3c(); virtual void vf40();
    virtual void vf44(); virtual void vf48(); virtual void vf4c(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5c(); virtual void vf60(); virtual void vf64(); virtual void vf68();
    virtual void vf6c(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7c();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8c(); virtual void vf90();
    virtual void vf94(); virtual void vf98(); virtual void vf9c(); virtual void vfa0(); virtual void vfa4();
    virtual void vfa8(); virtual void vfac(); virtual void vfb0(); virtual void vfb4(); virtual void vfb8();
    virtual void vfbc(); virtual void vfc0(); virtual void vfc4(); virtual void vfc8(); virtual void vfcc();
    virtual void vfd0(); virtual void vfd4(); virtual void vfd8(); virtual void vfdc(); virtual void vfe0();
    virtual void vfe4(); virtual void vfe8(); virtual void vfec(); virtual void vff0(); virtual void vff4();
    virtual void vff8(); virtual void vffc(); virtual void vf100(); virtual void vf104(); virtual void vf108();
    virtual void vf10c(); virtual void vf110(); virtual void vf114(); virtual void vf118(); virtual void vf11c();
    virtual void vf120(); virtual void vf124(); virtual void vf128(); virtual void vf12c(); virtual void vf130();
    virtual void vf134(); virtual void vf138(); virtual void vf13c(); virtual void vf140(); virtual void vf144();
    virtual void vf148(); virtual void vf14c(); virtual void vf150(); virtual void vf154(); virtual void vf158();
    virtual void vf15c(); virtual void vf160(); virtual void vf164(); virtual void vf168(); virtual void vf16c();
    virtual void vf170();
    void stopClient() __asm__("FUN_08993468");
    void detachClient() __asm__("FUN_08fb8114");

private:
    int m_4[3];
};

class CSGTelephonyClientBaseSecondary {
public:
    virtual void vf00();
};

class CSGTelephonyClientBaseBase : public CSGTelephonyClientBasePrimary, public CSGTelephonyClientBaseSecondary {
public:
    ~CSGTelephonyClientBaseBase();
};

class CSGTelephonyClientBase : public CSGTelephonyClientBaseBase {
public:
    virtual ~CSGTelephonyClientBase();
};

extern const CHBTraceInfo traceTelephonyClientBaseDtor __asm__("d_09d071f4");

CSGTelephonyClientBase::~CSGTelephonyClientBase()
{
    CHBTrace trace(&traceTelephonyClientBaseDtor);
    detachClient();
    stopClient();
}
