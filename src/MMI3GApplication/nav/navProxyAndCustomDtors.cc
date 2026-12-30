/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNavCustomBaseD2Ev=0x08e5a0b4 _ZTV31CFDNonDigitalizedAreaStatusBase=0x0947f9ac _ZN31CFDNonDigitalizedAreaStatusBaseD0Ev=0x082f9348 _ZN31CFDNonDigitalizedAreaStatusBasedlEPv=0x082f367c _ZN16CPathPossibilityD2Ev=0x08ee9868 _ZTV10CISPosPath=0x09917cd4 _ZN10CISPosPathD0Ev=0x08eea004 _ZN10CISPosPathdlEPv=0x08ee9df8 _ZN17CNavcoreDtorBase1D2Ev=0x082691c8 _ZTV14CNavDtorObj_16=0x0992457c _ZN14CNavDtorObj_16D0Ev=0x08f33b04 _ZN14CNavDtorObj_16dlEPv=0x082691b8 _ZN17CNavcoreDtorBase1D2Ev=0x082691c8 _ZTV15CTmcGroupRecord=0x09924590 _ZN15CTmcGroupRecordD0Ev=0x08f33c38 _ZN15CTmcGroupRecorddlEPv=0x082691b8 _ZN17CNavcoreDtorBase1D2Ev=0x082691c8 _ZTV14CNavDtorObj_14=0x099245a4 _ZN14CNavDtorObj_14D0Ev=0x08f33e68 _ZN14CNavDtorObj_14dlEPv=0x082691b8 _ZN17CNavcoreDtorBase1D2Ev=0x082691c8 _ZTV18CSensorWheelRecord=0x099245b8 _ZN18CSensorWheelRecordD0Ev=0x08f33f40 _ZN18CSensorWheelRecorddlEPv=0x082691b8 _ZN17CNavcoreDtorBase1D2Ev=0x082691c8 _ZTV17CSensorRateRecord=0x099245e0 _ZN17CSensorRateRecordD0Ev=0x08f342f0 _ZN17CSensorRateRecorddlEPv=0x082691b8 _ZN17CNavcoreDtorBase1D2Ev=0x082691c8 _ZTV12CCdmTraceEnd=0x099245f4 _ZN12CCdmTraceEndD0Ev=0x08f34464 _ZN12CCdmTraceEnddlEPv=0x082691b8 _ZN17CNavcoreDtorBase1D2Ev=0x082691c8 _ZTV14CNavDtorObj_13=0x0992461c _ZN14CNavDtorObj_13D0Ev=0x08f34d4c _ZN14CNavDtorObj_13dlEPv=0x082691b8 _ZN17CNavcoreDtorBase1D2Ev=0x082691c8 _ZTV18CNavDatabaseRecord=0x09924630 _ZN18CNavDatabaseRecordD0Ev=0x08f34d78 _ZN18CNavDatabaseRecorddlEPv=0x082691b8 _ZN17CNavcoreDtorBase1D2Ev=0x082691c8 _ZTV16CMostMoveRequest=0x09924690 _ZN16CMostMoveRequestD0Ev=0x08f34fe8 _ZN16CMostMoveRequestdlEPv=0x082691b8 _ZN17CNavcoreDtorBase1D2Ev=0x082691c8 _ZTV15CMostMapRequest=0x099246a4 _ZN15CMostMapRequestD0Ev=0x08f35084 _ZN15CMostMapRequestdlEPv=0x082691b8 _ZN17CNavcoreDtorBase1D2Ev=0x082691c8 _ZTV17CMostRouteRequest=0x099246b8 _ZN17CMostRouteRequestD0Ev=0x08f3531c _ZN17CMostRouteRequestdlEPv=0x082691b8 _ZN17CNavcoreDtorBase1D2Ev=0x082691c8 _ZTV16CMostRouteResult=0x099246cc _ZN16CMostRouteResultD0Ev=0x08f353cc _ZN16CMostRouteResultdlEPv=0x082691b8 _ZN17CNavcoreDtorBase1D2Ev=0x082691c8 _ZTV22CMostDestinationResult=0x099246e0 _ZN22CMostDestinationResultD0Ev=0x08f3547c _ZN22CMostDestinationResultdlEPv=0x082691b8 _ZN17CNavcoreDtorBase1D2Ev=0x082691c8 _ZTV14CSensorStorage=0x09a1a740 _ZN14CSensorStorageD0Ev=0x09374ce8 _ZN14CSensorStoragedlEPv=0x082691b8 */

#pragma interface

struct SNavProxyReq {
    int m_pad[169];
    int m_676;
};

class CNavProxy {
public:
    SNavProxyReq *allocReq(int id) __asm__("FUN_081755c0");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd25(const int &value) __asm__("FUN_08175da4");
};

class CNavCustomBase {
public:
    virtual ~CNavCustomBase();
};

class CFDNonDigitalizedAreaStatusBase : public CNavCustomBase {
public:
    virtual ~CFDNonDigitalizedAreaStatusBase();
    void operator delete(void *p);
};

class CPathPossibility {
public:
    virtual ~CPathPossibility();
};

class CISPosPath : public CPathPossibility {
public:
    virtual ~CISPosPath();
    void operator delete(void *p);
};

class CNavcoreDtorBase1 {
public:
    virtual ~CNavcoreDtorBase1();
};

class CNavDtorObj_16 : public CNavcoreDtorBase1 {
public:
    virtual ~CNavDtorObj_16();
    void operator delete(void *p);
};

class CTmcGroupRecord : public CNavcoreDtorBase1 {
public:
    virtual ~CTmcGroupRecord();
    void operator delete(void *p);
};

class CNavDtorObj_14 : public CNavcoreDtorBase1 {
public:
    virtual ~CNavDtorObj_14();
    void operator delete(void *p);
};

class CSensorWheelRecord : public CNavcoreDtorBase1 {
public:
    virtual ~CSensorWheelRecord();
    void operator delete(void *p);
};

class CSensorRateRecord : public CNavcoreDtorBase1 {
public:
    virtual ~CSensorRateRecord();
    void operator delete(void *p);
};

class CCdmTraceEnd : public CNavcoreDtorBase1 {
public:
    virtual ~CCdmTraceEnd();
    void operator delete(void *p);
};

class CNavDtorObj_13 : public CNavcoreDtorBase1 {
public:
    virtual ~CNavDtorObj_13();
    void operator delete(void *p);
};

class CNavDatabaseRecord : public CNavcoreDtorBase1 {
public:
    virtual ~CNavDatabaseRecord();
    void operator delete(void *p);
};

class CMostMoveRequest : public CNavcoreDtorBase1 {
public:
    virtual ~CMostMoveRequest();
    void operator delete(void *p);
};

class CMostMapRequest : public CNavcoreDtorBase1 {
public:
    virtual ~CMostMapRequest();
    void operator delete(void *p);
};

class CMostRouteRequest : public CNavcoreDtorBase1 {
public:
    virtual ~CMostRouteRequest();
    void operator delete(void *p);
};

class CMostRouteResult : public CNavcoreDtorBase1 {
public:
    virtual ~CMostRouteResult();
    void operator delete(void *p);
};

class CMostDestinationResult : public CNavcoreDtorBase1 {
public:
    virtual ~CMostDestinationResult();
    void operator delete(void *p);
};

class CSensorStorage : public CNavcoreDtorBase1 {
public:
    virtual ~CSensorStorage();
    void operator delete(void *p);
};
int CNavProxy::sendCmd25(const int &value)
{
    SNavProxyReq *req = allocReq(25);
    req->m_676 = value;
    return sendReq(req);
}

CFDNonDigitalizedAreaStatusBase::~CFDNonDigitalizedAreaStatusBase()
{
}

CISPosPath::~CISPosPath()
{
}

CNavDtorObj_16::~CNavDtorObj_16()
{
}

CTmcGroupRecord::~CTmcGroupRecord()
{
}

CNavDtorObj_14::~CNavDtorObj_14()
{
}

CSensorWheelRecord::~CSensorWheelRecord()
{
}

CSensorRateRecord::~CSensorRateRecord()
{
}

CCdmTraceEnd::~CCdmTraceEnd()
{
}

CNavDtorObj_13::~CNavDtorObj_13()
{
}

CNavDatabaseRecord::~CNavDatabaseRecord()
{
}

CMostMoveRequest::~CMostMoveRequest()
{
}

CMostMapRequest::~CMostMapRequest()
{
}

CMostRouteRequest::~CMostRouteRequest()
{
}

CMostRouteResult::~CMostRouteResult()
{
}

CMostDestinationResult::~CMostDestinationResult()
{
}

CSensorStorage::~CSensorStorage()
{
}
