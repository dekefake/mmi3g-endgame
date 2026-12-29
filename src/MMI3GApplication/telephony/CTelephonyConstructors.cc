/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSmsBatchJobC2EiP18CSmsDeviceListenerRK11CSmsJobList=0x0896cb24 _ZN14CSmsObjectListC1Ev=0x08962d18 _ZN16CSmsBatchSendJobC1EiP18CSmsDeviceListenerRK11CSmsJobList=0x0896c874 _ZN16SCallBarringListC1Ev=0x08735b30 _ZN16SCallForwardListC1Ev=0x08735a4c _ZN20CSPHTelephonyRequestC1Ev=0x08735b50 _ZN23CTelephonySupplementaryC1EP18CTelephonyPresCtrl=0x089885b8 _ZN26CSmsPresCntrlActionHandlerC1EP26CSmsPresentationController=0x089696a4 _ZN27CTelephonySupplementaryBaseC2Ev=0x091b6cc8 _ZN30CSmsPresCntrlActionHandlerBaseC2Ev=0x08972a60 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV16CSmsBatchSendJob=0x096ef140 _ZTV23CTelephonySupplementary=0x096fcbbc _ZTV26CSmsPresCntrlActionHandler=0x096ed9d0 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CSPHTelephonyRequest;
class CSmsBatchJob;
class CSmsBatchSendJob;
class CSmsDeviceListener;
class CSmsJobList;
class CSmsObjectList;
class CSmsPresCntrlActionHandler;
class CSmsPresCntrlActionHandlerBase;
class CSmsPresentationController;
class CTelephonyPresCtrl;
class CTelephonySupplementary;
class CTelephonySupplementaryBase;
class SCallBarringList;
class SCallForwardList;

class SCallForwardList {
public:
    SCallForwardList();
};

class SCallBarringList {
public:
    SCallBarringList();
};

class CSPHTelephonyRequest {
public:
    CSPHTelephonyRequest();

    CHBString m_0;
    int m_4;
    CHBString m_8;
    int m_12[6];
    CHBString m_36;
    int m_40;
    CHBString m_44;
    CHBString m_48;
    int m_52[3];
    SCallForwardList m_64;
    int m_68[6];
    SCallBarringList m_92;
    int m_96[8];
    CHBString m_128;
};

class CSmsPresCntrlActionHandlerBase {
public:
    CSmsPresCntrlActionHandlerBase();
    virtual ~CSmsPresCntrlActionHandlerBase();
};

class CSmsPresCntrlActionHandler : public CSmsPresCntrlActionHandlerBase {
public:
    virtual ~CSmsPresCntrlActionHandler();
    CSmsPresCntrlActionHandler(CSmsPresentationController *smsPresentationController);

    int m_4;
    CSmsPresentationController *m_8;
};

class CSmsBatchJob {
public:
    CSmsBatchJob(int, CSmsDeviceListener *, const CSmsJobList &);
    virtual ~CSmsBatchJob();
};

class CSmsObjectList {
public:
    CSmsObjectList();
    void clear() __asm__("FUN_08969abc");
};

class CSmsBatchSendJob : public CSmsBatchJob {
public:
    virtual ~CSmsBatchSendJob();
    CSmsBatchSendJob(int value, CSmsDeviceListener *smsDeviceListener, const CSmsJobList &smsJobList);

    int m_4[9];
    int m_40;
    int m_44;
    CSmsObjectList m_48;
};

class CTelephonySupplementaryBase {
public:
    CTelephonySupplementaryBase();
    virtual ~CTelephonySupplementaryBase();
};

class CTelephonySupplementary : public CTelephonySupplementaryBase {
public:
    virtual ~CTelephonySupplementary();
    CTelephonySupplementary(CTelephonyPresCtrl *telephonyPresCtrl);
    void setConnected(int connected) __asm__("FUN_091b6e88");
    void doCTelephonySupplementary(int &) __asm__("FUN_091b6ea8");

    int m_4[30];
    CTelephonyPresCtrl *m_124;
};

extern CHBTraceInfo traceSmsPresCntrlActionHandler __asm__("d_09d058c8");
extern CHBTraceInfo traceSmsBatchSendJob __asm__("d_09d05acc");
extern CHBTraceInfo traceTelephonySupplementary __asm__("d_09d06a68");

CSPHTelephonyRequest::CSPHTelephonyRequest()
{
}

CSmsPresCntrlActionHandler::CSmsPresCntrlActionHandler(CSmsPresentationController *smsPresentationController)
{
    m_8 = smsPresentationController;
    CHBTrace trace(&traceSmsPresCntrlActionHandler);
}

CSmsBatchSendJob::CSmsBatchSendJob(int value, CSmsDeviceListener *smsDeviceListener, const CSmsJobList &smsJobList)
    : CSmsBatchJob(value, smsDeviceListener, smsJobList), m_40(0), m_44(3)
{
    CHBTrace trace(&traceSmsBatchSendJob);
    m_48.clear();
}

CTelephonySupplementary::CTelephonySupplementary(CTelephonyPresCtrl *telephonyPresCtrl)
{
    m_124 = telephonyPresCtrl;
    CHBTrace trace(&traceTelephonySupplementary);
    int value = 0;
    doCTelephonySupplementary(value);
    setConnected(0);
}
