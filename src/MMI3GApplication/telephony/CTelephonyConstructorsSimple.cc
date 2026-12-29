/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSmsStorageAccessC2Ev=0x0896ebc4 _ZN20CNADTelephonyDevCtrlC1EP18CTelephonyPresCtrlPKci=0x0899349c _ZN24CNADTelephonyDevCtrlBaseC2Ev=0x089940fc _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV20CNADTelephonyDevCtrl=0x09703764 */
#include "CHBTrace.h"

#pragma interface

class CNADTelephonyDevCtrl;
class CNADTelephonyDevCtrlBase;
class CNADTelephonyDevCtrlInfo;
class CSmsStorageAccess;
class CSmsStorageAccessInfo;
class CTelephonyPresCtrl;

class CSmsStorageAccess {
public:
    CSmsStorageAccess();

    CSmsStorageAccessInfo *m_0;
    int m_4;
};

class CSmsStorageAccessInfo {
public:
};

class CNADTelephonyDevCtrlBase {
public:
    CNADTelephonyDevCtrlBase();
    virtual ~CNADTelephonyDevCtrlBase();
};

class CNADTelephonyDevCtrl : public CNADTelephonyDevCtrlBase {
public:
    virtual ~CNADTelephonyDevCtrl();
    CNADTelephonyDevCtrl(CTelephonyPresCtrl *telephonyPresCtrl, const char *text, int value);

    int m_4[3];
    CNADTelephonyDevCtrlInfo *m_16;
    int m_20[3];
    int m_32;
};

class CNADTelephonyDevCtrlInfo {
public:
};

extern CSmsStorageAccessInfo s_smsStorageAccessValue __asm__("d_096efd50");
extern CNADTelephonyDevCtrlInfo s_nADTelephonyDevCtrlValue __asm__("d_097038e8");
extern CHBTraceInfo traceSmsStorageAccess __asm__("d_09d05c70");
extern CHBTraceInfo traceNADTelephonyDevCtrl __asm__("d_09d07050");

CSmsStorageAccess::CSmsStorageAccess()
{
    m_0 = &s_smsStorageAccessValue;
    m_4 = 0;
    CHBTrace trace(&traceSmsStorageAccess);
}

CNADTelephonyDevCtrl::CNADTelephonyDevCtrl(CTelephonyPresCtrl *telephonyPresCtrl, const char *text, int value)
{
    m_16 = &s_nADTelephonyDevCtrlValue;
    m_32 = 1;
    CHBTrace trace(&traceNADTelephonyDevCtrl);
}
