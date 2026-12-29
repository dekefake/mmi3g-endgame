/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class Ctemicphoneapi;
class CtemicphoneapiListener;
class CtemicphonemostdeviceCtrl;
class CtemicphonemostdeviceCtrlData;
class CtemicphonemostdeviceCtrlItem;
class CtemicphonemostdeviceCtrlMember;
class CtemicscpCallback;
class GCFStruct;

class CtemicphonemostdeviceCtrl {
public:
    void vf24(int value, CtemicphonemostdeviceCtrlData *data) __asm__("FUN_089dfb30");
    void vf28(int value, CtemicphonemostdeviceCtrlData *data) __asm__("FUN_089dfb94");
    void vf44(int value, CtemicphonemostdeviceCtrlData *data) __asm__("FUN_089dff64");

    int m_0[110];
    CtemicphonemostdeviceCtrlItem *m_440;
};

class CtemicphonemostdeviceCtrlMember {
public:
    int send() __asm__("FUN_08099b1a");
    void setErrorCode(unsigned char code) __asm__("FUN_08099b74");
    void setTarget(int target) __asm__("FUN_08099c64");

    int m_0;
};

class CtemicphonemostdeviceCtrlItem {
public:
    int m_0[1366];
    CtemicphonemostdeviceCtrlMember m_5464;
    int m_5468[186];
    CtemicphonemostdeviceCtrlMember m_6212;
    int m_6216[721];
    CtemicphonemostdeviceCtrlMember m_9100;
};

class CtemicphonemostdeviceCtrlData {
public:
    int m_0[4];
    int m_16;
};

class Ctemicphoneapi {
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
    virtual void vf178();
    virtual void vf17c();
    virtual void vf180();
    virtual void vf184();
    virtual void vf188();
    virtual void vf18c();
    virtual void vf190();
    virtual void vf194();
    virtual void vf198();
    virtual void vf19c();
    virtual void vf1a0();
    virtual void vf1a4();
    virtual void vf1a8();
    virtual void vf1ac();
    virtual void vf1b0();
    virtual int vf1b4(GCFStruct *);
    void respResume(CtemicphoneapiListener *listener, GCFStruct *gcf, CtemicscpCallback *cookie) __asm__("FUN_09238624");
    void respHold(CtemicphoneapiListener *listener, GCFStruct *gcf, CtemicscpCallback *cookie) __asm__("FUN_0923877c");
    void respSMSDelete(CtemicphoneapiListener *listener, GCFStruct *gcf, CtemicscpCallback *cookie) __asm__("FUN_09238da4");
    void respCLIR(CtemicphoneapiListener *listener, GCFStruct *gcf, CtemicscpCallback *cookie) __asm__("FUN_09239c88");
};

class CtemicphoneapiListener {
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
    virtual int vf4c(int, CtemicscpCallback *);
    virtual int vf50(int, CtemicscpCallback *);
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual int vf6c(int, CtemicscpCallback *);
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual int vf94(int, CtemicscpCallback *);
};

extern CHBTraceInfo traceCtemicphonemostdeviceCtrl __asm__("d_09d08e40");
extern CHBTraceInfo tracePhoneApi __asm__("d_09d835a8");

void CtemicphonemostdeviceCtrl::vf24(int value, CtemicphonemostdeviceCtrlData *data)
{
    CtemicphonemostdeviceCtrlItem *object = m_440;
    CtemicphonemostdeviceCtrlMember &member = object->m_5464;
    CHBTrace trace(&traceCtemicphonemostdeviceCtrl);
    member.setErrorCode(3);
    member.setTarget(data->m_16);
    member.send();
}

void CtemicphonemostdeviceCtrl::vf28(int value, CtemicphonemostdeviceCtrlData *data)
{
    CtemicphonemostdeviceCtrlItem *object = m_440;
    CtemicphonemostdeviceCtrlMember &member = object->m_6212;
    CHBTrace trace(&traceCtemicphonemostdeviceCtrl);
    member.setErrorCode(3);
    member.setTarget(data->m_16);
    member.send();
}

void CtemicphonemostdeviceCtrl::vf44(int value, CtemicphonemostdeviceCtrlData *data)
{
    CtemicphonemostdeviceCtrlItem *object = m_440;
    CtemicphonemostdeviceCtrlMember &member = object->m_9100;
    CHBTrace trace(&traceCtemicphonemostdeviceCtrl);
    member.setErrorCode(3);
    member.setTarget(data->m_16);
    member.send();
}

void Ctemicphoneapi::respResume(CtemicphoneapiListener *listener, GCFStruct *gcf, CtemicscpCallback *cookie)
{
    int value = vf1b4(gcf);
    CHBTrace trace(&tracePhoneApi);
    if (listener)
        listener->vf4c(value, cookie);
}

void Ctemicphoneapi::respHold(CtemicphoneapiListener *listener, GCFStruct *gcf, CtemicscpCallback *cookie)
{
    int value = vf1b4(gcf);
    CHBTrace trace(&tracePhoneApi);
    if (listener)
        listener->vf50(value, cookie);
}

void Ctemicphoneapi::respSMSDelete(CtemicphoneapiListener *listener, GCFStruct *gcf, CtemicscpCallback *cookie)
{
    int value = vf1b4(gcf);
    CHBTrace trace(&tracePhoneApi);
    if (listener)
        listener->vf6c(value, cookie);
}

void Ctemicphoneapi::respCLIR(CtemicphoneapiListener *listener, GCFStruct *gcf, CtemicscpCallback *cookie)
{
    int value = vf1b4(gcf);
    CHBTrace trace(&tracePhoneApi);
    if (listener)
        listener->vf94(value, cookie);
}
