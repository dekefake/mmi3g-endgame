/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN8CIntListD1Ev=0x080728e0 _ZN9CHBObjectD2Ev=0x080753b4 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN35CPersistencySysCtrlClientDataMapperC1EP9CHBString=0x08523768 _ZN18CPersistencyClientC2Ev=0x08529de0 _ZN26CEngineeringAccessPresCtrlD1Ev=0x088fe60c _ZN39CDatabaseAccessRequestWriteStringSetJobD0Ev=0x08902e28 _ZN39CDatabaseAccessRequestWriteStringSetJobD1Ev=0x08902e84 _ZN36CDatabaseAccessRequestWriteIntSetJobD0Ev=0x08902ed4 _ZN36CDatabaseAccessRequestWriteIntSetJobD1Ev=0x08902f30 _ZN31CEngineeringPendingRequestEntryC1EP6EngKeyP10EngRequest=0x08921950 _ZN31CEngineeringPendingRequestEntryD1Ev=0x08921974 _ZN43CDatabaseAccessRequestWriteStringSetJobBaseD2Ev=0x08c78064 _ZTV35CPersistencySysCtrlClientDataMapper=0x0954e650 _ZTV26CEngineeringAccessPresCtrl=0x096b9cb8 _ZTV36CDatabaseAccessRequestWriteIntSetJob=0x096bcb64 _ZTV39CDatabaseAccessRequestWriteStringSetJob=0x096bcb9c */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CDTCPresCtrl;
class CEngineeringAccessPresCtrl;
class CEngineeringAccessPresCtrlListener;
class CIOCDiagBusCtrl;
class EngKey;
class EngRequest;

class CPersistencyClient {
public:
    CPersistencyClient();
    virtual void v0();

    int m_pad[3];
};

class CPersistencySysCtrlClientDataMapper : public CPersistencyClient {
public:
    CPersistencySysCtrlClientDataMapper(CHBString *string);

    CHBString m_string;
    int m_value;
};

class CPersistencePresCtrlData {
public:
    int value() const { return m_value; }

    int m_value;
};

class CPersistencePresCtrl {
public:
    CEngineeringAccessPresCtrl *engineering() __asm__("FUN_088f1944");
    CDTCPresCtrl *dtc() __asm__("FUN_088f19b0");
    CIOCDiagBusCtrl *diagBus() __asm__("FUN_088f29f8");
    void requestExitEngineeringSession(const int &value) __asm__("FUN_088f4f2c");

    int m_pad[75];
    CPersistencePresCtrlData m_persistencePresCtrlData;
};

class CHBObject {
public:
    virtual ~CHBObject();

    int m_pad[5];
};

class CEngineeringAccessPresCtrl : public CHBObject {
public:
    virtual ~CEngineeringAccessPresCtrl();
    void clearAllNotification() __asm__("FUN_088fe6ac");

    CEngineeringAccessPresCtrlListener *m_engineeringAccessPresCtrlListener[33];
};

class CEngineeringAccessPresCtrlListener {
public:
    virtual void v0();
    virtual void v1();
};

class CDTCPresCtrl {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};

class CDatabaseAccessRequestWriteStringSetJobBase {
public:
    virtual ~CDatabaseAccessRequestWriteStringSetJobBase();

    int m_pad[13];
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();
};

class CDatabaseAccessRequestWriteStringSetJob : public CDatabaseAccessRequestWriteStringSetJobBase {
public:
    virtual ~CDatabaseAccessRequestWriteStringSetJob();

    CHBSqlStringList m_sqlStringList;
};

class CIntList {
public:
    ~CIntList();
};

class CDatabaseAccessRequestWriteIntSetJob : public CDatabaseAccessRequestWriteStringSetJobBase {
public:
    virtual ~CDatabaseAccessRequestWriteIntSetJob();

    CIntList m_intList;
};

class CEngineeringPendingRequests {
public:
    void insert(EngKey &engKey, EngRequest &engRequest) __asm__("FUN_08921e70");
};

class CEngineeringPendingRequestEntry {
public:
    CEngineeringPendingRequestEntry(EngKey *, EngRequest *);
    ~CEngineeringPendingRequestEntry();

    int m_pad[5];
};

extern const CHBTraceInfo traceGlobal __asm__("d_09cdf5e4");
extern const CHBTraceInfo traceRequestExitEngineeringSession __asm__("d_09d02e94");
extern const CHBTraceInfo traceDtor __asm__("d_09d03484");
extern const CHBTraceInfo traceDtor2 __asm__("d_09d034cc");
extern const char sCtorName[] __asm__("s_0954e674");
extern const char sPPCLastEngineeringSessionHostsExitedTheSessionNo[] __asm__("s_096b1e38");

void handle(CPersistencePresCtrlData *, const int &) __asm__("FUN_088f4ee8");
void handle2(CIOCDiagBusCtrl *) __asm__("FUN_088fac2c");
int handle3(CEngineeringPendingRequests *, CEngineeringPendingRequestEntry *) __asm__("FUN_08921dfc");

CPersistencySysCtrlClientDataMapper::CPersistencySysCtrlClientDataMapper(CHBString *string)
    : m_string(*string)
{
    m_value = 0;
    CHBTrace trace(&traceGlobal);
    trace.info(sCtorName, m_string.c_str());
}

void CPersistencePresCtrl::requestExitEngineeringSession(const int &value)
{
    CHBTrace trace(&traceRequestExitEngineeringSession);
    handle(&m_persistencePresCtrlData, value);
    if (!m_persistencePresCtrlData.value()) {
        trace.info(sPPCLastEngineeringSessionHostsExitedTheSessionNo);
        engineering()->clearAllNotification();
        CDTCPresCtrl *dtc2 = dtc();
        dtc2->v7();
        handle2(diagBus());
    }
}

CEngineeringAccessPresCtrl::~CEngineeringAccessPresCtrl()
{
    for (int i = 0; i < 33; i++) {
        CEngineeringAccessPresCtrlListener *engineeringAccessPresCtrlListener = m_engineeringAccessPresCtrlListener[i];
        if (engineeringAccessPresCtrlListener)
            engineeringAccessPresCtrlListener->v1();
    }
}

CDatabaseAccessRequestWriteStringSetJob::~CDatabaseAccessRequestWriteStringSetJob()
{
    CHBTrace trace(&traceDtor);
}

CDatabaseAccessRequestWriteIntSetJob::~CDatabaseAccessRequestWriteIntSetJob()
{
    CHBTrace trace(&traceDtor2);
}

void CEngineeringPendingRequests::insert(EngKey &engKey, EngRequest &engRequest)
{
    CEngineeringPendingRequestEntry engineeringPendingRequestEntry(&engKey, &engRequest);
    handle3(this, &engineeringPendingRequestEntry);
}
