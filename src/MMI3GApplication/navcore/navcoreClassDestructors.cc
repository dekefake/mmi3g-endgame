/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV7CPosLog=0x099245cc _ZN7CPosLogD1Ev=0x082badf0 _ZN17CNavcoreDtorBase1D2Ev=0x082691c8 _ZTV18CDebprotHookStream=0x09874f34 _ZN18CDebprotHookStreamD1Ev=0x08e836b0 _ZN18CDebprotHookStreamD0Ev=0x08e836d0 _ZN17CNavcoreDtorBase2D2Ev=0x08e83760 _ZTV21CDebprotPrinterStream=0x09874f50 _ZN21CDebprotPrinterStreamD1Ev=0x08e836fc _ZN21CDebprotPrinterStreamD0Ev=0x08e8371c _ZN17CNavcoreDtorBase3D2Ev=0x08e83760 _ZdlPv=0x0807e414 */

#pragma interface

class CNavcoreDtorBase1 {
public:
    virtual ~CNavcoreDtorBase1();
};

class CPosLog : public CNavcoreDtorBase1 {
public:
    virtual ~CPosLog();
};

class CNavcoreDtorBase2 {
public:
    virtual ~CNavcoreDtorBase2();
};

class CDebprotHookStream : public CNavcoreDtorBase2 {
public:
    virtual ~CDebprotHookStream();
};

class CNavcoreDtorBase3 {
public:
    virtual ~CNavcoreDtorBase3();
};

class CDebprotPrinterStream : public CNavcoreDtorBase3 {
public:
    virtual ~CDebprotPrinterStream();
};
CPosLog::~CPosLog()
{
}

CDebprotHookStream::~CDebprotHookStream()
{
}

CDebprotPrinterStream::~CDebprotPrinterStream()
{
}
