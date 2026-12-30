/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CCOMServerC1Ev=0x086bd9d8 _ZN13CSwdlTransferC1Ei=0x086e33a0 _ZN14CCOMServerBaseC2Eii=0x08c772b8 _ZN17CSwdlDeviceVectorC1EPv=0x0865807c _ZN17CSwdlTransferBaseC2Ei=0x08c7cd58 _ZN20CSPHSwdlProgressStubC2Ev=0x0862e674 _ZN21CSwdlDeviceVectorBaseC2Eii=0x0865805c _ZN24CSPHSwdlProgressStubBaseC2Ev=0x08725e20 _ZTV10CCOMServer=0x095c6570 _ZTV13CSwdlTransfer=0x095ce6c4 _ZTV17CSwdlDeviceVector=0x095b2f2c _ZTV20CSPHSwdlProgressStub=0x095ab214 */
#include "CHBString.h"

#pragma interface

class CCOMServer;
class CCOMServerBase;
class CSPHSwdlProgressStub;
class CSPHSwdlProgressStubBase;
class CSwdlDeviceVector;
class CSwdlDeviceVectorBase;
class CSwdlTransfer;
class CSwdlTransferBase;

class CSPHSwdlProgressStubBase {
public:
    CSPHSwdlProgressStubBase();
    virtual ~CSPHSwdlProgressStubBase();
};

class CSPHSwdlProgressStub : public CSPHSwdlProgressStubBase {
public:
    virtual ~CSPHSwdlProgressStub();
    CSPHSwdlProgressStub();

    int m_4[49];
    CHBString m_200;
};

class CSwdlDeviceVectorBase {
public:
    CSwdlDeviceVectorBase(int, int);
    virtual ~CSwdlDeviceVectorBase();
};

class CSwdlDeviceVector : public CSwdlDeviceVectorBase {
public:
    virtual ~CSwdlDeviceVector();
    CSwdlDeviceVector(void *value);

    int m_4[59];
    void *m_240;
};

class CCOMServerBase {
public:
    CCOMServerBase(int, int);
    virtual ~CCOMServerBase();
};

class CCOMServer : public CCOMServerBase {
public:
    virtual ~CCOMServer();
    CCOMServer();

    int m_4[7];
    int m_32;
};

class CSwdlTransferBase {
public:
    CSwdlTransferBase(int);
    virtual ~CSwdlTransferBase();
};

class CSwdlTransfer : public CSwdlTransferBase {
public:
    virtual ~CSwdlTransfer();
    CSwdlTransfer(int value);
};

CSPHSwdlProgressStub::CSPHSwdlProgressStub()
{
}

CSwdlDeviceVector::CSwdlDeviceVector(void *value)
    : CSwdlDeviceVectorBase(1, 1)
{
    m_240 = value;
}

CCOMServer::CCOMServer()
    : CCOMServerBase(18193, 0)
{
    m_32 = 0;
}

CSwdlTransfer::CSwdlTransfer(int value)
    : CSwdlTransferBase(1)
{
}
