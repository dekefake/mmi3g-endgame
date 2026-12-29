/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CBtObject3D2Ev=0x08994150 _ZN12SPHTelephonyD0Ev=0x08993bb8 _ZN24CSGBTTelephonyClientBaseD2Ev=0x08fb7410 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV12SPHTelephony=0x09703c80 _ZdlPv=0x0807e414 */
#include "CHBTrace.h"

#pragma interface

class CTelephonyCallListActionHandler;
class CPhonePart2;
class CSGTelephonyClientBaseBTImpl;
class CCallFSMActionsMember;
class TelephonyObject2;
class TelephonyObject3;
class CBtObject3;
class TelephonyObject4;
class TelephonyObject5;
class CSGBTTelephonyClientBase;
class SPHTelephony;
struct TelephonyObject6;

class CTelephonyCallListActionHandler {
public:
    virtual ~CTelephonyCallListActionHandler();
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
    virtual void vf174();
    void switchState(int) __asm__("FUN_0921a778");
};

class CPhonePart2 : public CTelephonyCallListActionHandler {
public:
    void doCPhonePart2() __asm__("FUN_08993468");
};

class CSGTelephonyClientBaseBTImpl : public CPhonePart2 {
public:
    void disconnect() __asm__("FUN_08993b2c");
};

class CCallFSMActionsMember : public CSGTelephonyClientBaseBTImpl {
public:
    void doUpdate(int, int) __asm__("FUN_08fb8148");
};

class TelephonyObject2 : public CCallFSMActionsMember {
public:
    int m_pad4;
    int m_8;
    int m_pad12;
};

class TelephonyObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    int m_pad4[3];
};

class CBtObject3 : public TelephonyObject2, public TelephonyObject3 {
public:
    ~CBtObject3();
};

class TelephonyObject4 {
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

    int m_pad4[3];
};

class TelephonyObject5 {
public:
    virtual void vf00();
};

class CSGBTTelephonyClientBase : public TelephonyObject4, public TelephonyObject5 {
public:
    ~CSGBTTelephonyClientBase();
};

class SPHTelephony : public CBtObject3, public CSGBTTelephonyClientBase {
public:
    virtual ~SPHTelephony();
    void vf54() __asm__("FUN_08995aa8");
};

struct TelephonyObject6 {
    int m_pad0;
    int m_4;
};

extern const CHBTraceInfo traceDtor __asm__("d_09d07098");
extern const CHBTraceInfo traceInfo __asm__("d_09d07248");

SPHTelephony::~SPHTelephony()
{
    {
        CHBTrace trace(&traceDtor);
        doUpdate(-1073741805, 0);
        disconnect();
        doCPhonePart2();
    }
}

void SPHTelephony::vf54()
{
    TelephonyObject6 *item;

    CHBTrace trace(&traceInfo);
    item = (TelephonyObject6 *)(m_8 + 108);
    if (item->m_4 == 3)
        switchState(9);
}
