/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNavCustomBaseD2Ev=0x08e5a0b4 _ZTV31CFDNonDigitalizedAreaStatusBase=0x0947f9ac _ZN31CFDNonDigitalizedAreaStatusBaseD0Ev=0x082f9348 _ZN31CFDNonDigitalizedAreaStatusBasedlEPv=0x082f367c _ZN16CNavCustomBase_2D2Ev=0x08ee9868 _ZTV10CISPosPath=0x09917cd4 _ZN10CISPosPathD0Ev=0x08eea004 _ZN10CISPosPathdlEPv=0x08ee9df8 _ZN16CNavCustomBase_3D2Ev=0x082691c8 _ZTV14CNavDtorObj_16=0x0992457c _ZN14CNavDtorObj_16D0Ev=0x08f33b04 _ZN14CNavDtorObj_16dlEPv=0x082691b8 _ZN16CNavCustomBase_4D2Ev=0x082691c8 _ZTV15CTmcGroupRecord=0x09924590 _ZN15CTmcGroupRecordD0Ev=0x08f33c38 _ZN15CTmcGroupRecorddlEPv=0x082691b8 _ZN16CNavCustomBase_5D2Ev=0x082691c8 _ZTV14CNavDtorObj_14=0x099245a4 _ZN14CNavDtorObj_14D0Ev=0x08f33e68 _ZN14CNavDtorObj_14dlEPv=0x082691b8 _ZN16CNavCustomBase_6D2Ev=0x082691c8 _ZTV18CSensorWheelRecord=0x099245b8 _ZN18CSensorWheelRecordD0Ev=0x08f33f40 _ZN18CSensorWheelRecorddlEPv=0x082691b8 _ZN16CNavCustomBase_7D2Ev=0x082691c8 _ZTV17CSensorRateRecord=0x099245e0 _ZN17CSensorRateRecordD0Ev=0x08f342f0 _ZN17CSensorRateRecorddlEPv=0x082691b8 _ZN16CNavCustomBase_8D2Ev=0x082691c8 _ZTV12CCdmTraceEnd=0x099245f4 _ZN12CCdmTraceEndD0Ev=0x08f34464 _ZN12CCdmTraceEnddlEPv=0x082691b8 _ZN16CNavCustomBase_9D2Ev=0x082691c8 _ZTV14CNavDtorObj_13=0x0992461c _ZN14CNavDtorObj_13D0Ev=0x08f34d4c _ZN14CNavDtorObj_13dlEPv=0x082691b8 _ZN17CNavCustomBase_10D2Ev=0x082691c8 _ZTV18CNavDatabaseRecord=0x09924630 _ZN18CNavDatabaseRecordD0Ev=0x08f34d78 _ZN18CNavDatabaseRecorddlEPv=0x082691b8 _ZN17CNavCustomBase_11D2Ev=0x082691c8 _ZTV16CMostMoveRequest=0x09924690 _ZN16CMostMoveRequestD0Ev=0x08f34fe8 _ZN16CMostMoveRequestdlEPv=0x082691b8 _ZN17CNavCustomBase_12D2Ev=0x082691c8 _ZTV15CMostMapRequest=0x099246a4 _ZN15CMostMapRequestD0Ev=0x08f35084 _ZN15CMostMapRequestdlEPv=0x082691b8 _ZN17CNavCustomBase_13D2Ev=0x082691c8 _ZTV17CMostRouteRequest=0x099246b8 _ZN17CMostRouteRequestD0Ev=0x08f3531c _ZN17CMostRouteRequestdlEPv=0x082691b8 _ZN17CNavCustomBase_14D2Ev=0x082691c8 _ZTV16CMostRouteResult=0x099246cc _ZN16CMostRouteResultD0Ev=0x08f353cc _ZN16CMostRouteResultdlEPv=0x082691b8 _ZN17CNavCustomBase_15D2Ev=0x082691c8 _ZTV22CMostDestinationResult=0x099246e0 _ZN22CMostDestinationResultD0Ev=0x08f3547c _ZN22CMostDestinationResultdlEPv=0x082691b8 _ZN17CNavCustomBase_16D2Ev=0x082691c8 _ZTV14CSensorStorage=0x09a1a740 _ZN14CSensorStorageD0Ev=0x09374ce8 _ZN14CSensorStoragedlEPv=0x082691b8 */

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

struct SNavProxyReq_2 {
    int m_pad[193];
    int m_772;
};

class CNavProxy_2 {
public:
    SNavProxyReq_2 *allocReq(int id) __asm__("FUN_08dca898");
    int sendReq(void *req) __asm__("FUN_08093164");
    int sendCmd15(const int &value) __asm__("FUN_08dcb174");
};

class CNavCustomBase_2 {
public:
    virtual ~CNavCustomBase_2();
};

class CISPosPath : public CNavCustomBase_2 {
public:
    virtual ~CISPosPath();
    void operator delete(void *p);
};

class CNavCustomBase_3 {
public:
    virtual ~CNavCustomBase_3();
};

class CNavDtorObj_16 : public CNavCustomBase_3 {
public:
    virtual ~CNavDtorObj_16();
    void operator delete(void *p);
};

class CNavCustomBase_4 {
public:
    virtual ~CNavCustomBase_4();
};

class CTmcGroupRecord : public CNavCustomBase_4 {
public:
    virtual ~CTmcGroupRecord();
    void operator delete(void *p);
};

class CNavCustomBase_5 {
public:
    virtual ~CNavCustomBase_5();
};

class CNavDtorObj_14 : public CNavCustomBase_5 {
public:
    virtual ~CNavDtorObj_14();
    void operator delete(void *p);
};

class CNavCustomBase_6 {
public:
    virtual ~CNavCustomBase_6();
};

class CSensorWheelRecord : public CNavCustomBase_6 {
public:
    virtual ~CSensorWheelRecord();
    void operator delete(void *p);
};

class CNavCustomBase_7 {
public:
    virtual ~CNavCustomBase_7();
};

class CSensorRateRecord : public CNavCustomBase_7 {
public:
    virtual ~CSensorRateRecord();
    void operator delete(void *p);
};

class CNavCustomBase_8 {
public:
    virtual ~CNavCustomBase_8();
};

class CCdmTraceEnd : public CNavCustomBase_8 {
public:
    virtual ~CCdmTraceEnd();
    void operator delete(void *p);
};

class CNavCustomBase_9 {
public:
    virtual ~CNavCustomBase_9();
};

class CNavDtorObj_13 : public CNavCustomBase_9 {
public:
    virtual ~CNavDtorObj_13();
    void operator delete(void *p);
};

class CNavCustomBase_10 {
public:
    virtual ~CNavCustomBase_10();
};

class CNavDatabaseRecord : public CNavCustomBase_10 {
public:
    virtual ~CNavDatabaseRecord();
    void operator delete(void *p);
};

class CNavCustomBase_11 {
public:
    virtual ~CNavCustomBase_11();
};

class CMostMoveRequest : public CNavCustomBase_11 {
public:
    virtual ~CMostMoveRequest();
    void operator delete(void *p);
};

class CNavCustomBase_12 {
public:
    virtual ~CNavCustomBase_12();
};

class CMostMapRequest : public CNavCustomBase_12 {
public:
    virtual ~CMostMapRequest();
    void operator delete(void *p);
};

class CNavCustomBase_13 {
public:
    virtual ~CNavCustomBase_13();
};

class CMostRouteRequest : public CNavCustomBase_13 {
public:
    virtual ~CMostRouteRequest();
    void operator delete(void *p);
};

class CNavCustomBase_14 {
public:
    virtual ~CNavCustomBase_14();
};

class CMostRouteResult : public CNavCustomBase_14 {
public:
    virtual ~CMostRouteResult();
    void operator delete(void *p);
};

class CNavCustomBase_15 {
public:
    virtual ~CNavCustomBase_15();
};

class CMostDestinationResult : public CNavCustomBase_15 {
public:
    virtual ~CMostDestinationResult();
    void operator delete(void *p);
};

class CNavCustomBase_16 {
public:
    virtual ~CNavCustomBase_16();
};

class CSensorStorage : public CNavCustomBase_16 {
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

int CNavProxy_2::sendCmd15(const int &value)
{
    SNavProxyReq_2 *req = allocReq(15);
    req->m_772 = value;
    return sendReq(req);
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
