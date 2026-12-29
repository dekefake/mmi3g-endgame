/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CNavcoreCustomBaseD2Ev=0x082691c8 _ZTV7CPosLog=0x099245cc _ZN7CPosLogD0Ev=0x08f34230 _ZN7CPosLogdlEPv=0x082691b8 _ZN17CNavcoreDtorBase1D2Ev=0x082691c8 _ZTV14CKdvTripRecord=0x09924608 _ZN14CKdvTripRecordD0Ev=0x08f34a6c _ZN14CKdvTripRecorddlEPv=0x082691b8 */

#pragma interface

class CNavcoreCustomBase {
public:
    virtual ~CNavcoreCustomBase();
};

class CPosLog : public CNavcoreCustomBase {
public:
    virtual ~CPosLog();
    void operator delete(void *p);
};

class CNavcoreDtorBase1 {
public:
    virtual ~CNavcoreDtorBase1();
};

class CKdvTripRecord : public CNavcoreDtorBase1 {
public:
    virtual ~CKdvTripRecord();
    void operator delete(void *p);
};
CPosLog::~CPosLog()
{
}

CKdvTripRecord::~CKdvTripRecord()
{
}
