/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CBtObject3D2Ev=0x08994150 _ZN13CPdcDmsClientC1Ei=0x0899d650 _ZN20CNADTelephonyDevCtrlD0Ev=0x08993538 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1Ei=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZTV20CNADTelephonyDevCtrl=0x09703764 _ZdlPv=0x0807e414 _ZTV13CPdcDmsClient=0x0970ad20 .LC0=0x0970ad60 .LC1=0x0970ad6c */
#include "CHBTrace.h"

#pragma interface

class CPhonePart2;
class TelephonyObject2;
class TelephonyObject3;
class CBtObject3;
class CHBString;
class CNADTelephonyDevCtrl;
class CPdcDmsClient;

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
    void doCPhonePart22() __asm__("FUN_089934ec");
};

class TelephonyObject2 : public CPhonePart2 {
public:
    int m_pad4[3];
};

class TelephonyObject3 {
public:
    virtual void vf00();
};

class CBtObject3 : public TelephonyObject2, public TelephonyObject3 {
public:
    ~CBtObject3();
};

class CHBString {
public:
    CHBString(int);
    ~CHBString();

    int m_pad0;
};

class CNADTelephonyDevCtrl : public CBtObject3 {
public:
    virtual ~CNADTelephonyDevCtrl();
};

class CPdcDmsClient {
public:
    virtual ~CPdcDmsClient();
    CPdcDmsClient(int);

    int m_4;
    int m_8;
    int m_12;
};

extern const CHBTraceInfo traceInfo __asm__("d_09d07044");
extern const CHBTraceInfo traceInfo2 __asm__("d_09d0768c");

int dmsSqlClient(CHBString *) __asm__("FUN_08f5b488");

CNADTelephonyDevCtrl::~CNADTelephonyDevCtrl()
{
    {
        CHBTrace trace(&traceInfo);
        doCPhonePart22();
        doCPhonePart2();
    }
}

CPdcDmsClient::CPdcDmsClient(int value)
{
    m_8 = 0;
    m_12 = 0;
    m_4 = value;
    CHBTrace trace(&traceInfo2);
    {
        CHBString string((int)"addrbook");
        m_8 = dmsSqlClient(&string);
    }
    if (!m_8)
        trace.error("Could not open database");
}
