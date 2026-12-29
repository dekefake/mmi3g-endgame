/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CNavcoreCustomBaseD2Ev=0x082691c8 _ZTV7CPosLog=0x099245cc _ZN7CPosLogD0Ev=0x08f34230 _ZN7CPosLogdlEPv=0x082691b8 _ZN20CNavcoreCustomBase_2D2Ev=0x082691c8 _ZTV14CKdvTripRecord=0x09924608 _ZN14CKdvTripRecordD0Ev=0x08f34a6c _ZN14CKdvTripRecorddlEPv=0x082691b8 */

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

class CNavcoreCustomBase_2 {
public:
    virtual ~CNavcoreCustomBase_2();
};

class CKdvTripRecord : public CNavcoreCustomBase_2 {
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
