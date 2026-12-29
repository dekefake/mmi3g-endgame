/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CCOMConnectionWorker=0x0980620c _ZN13CHBWorkerBaseD2Ev=0x08c7817c _ZN20CCOMConnectionWorkerD0Ev=0x08c76a90 _ZdlPv=0x0807e414 _ZTV20CCOMConnectionObject=0x09806240 _ZN20CCOMConnectionObjectD1Ev=0x08c76ed0 _ZN20CCOMConnectionObjectD0Ev=0x08c76ee8 _ZN20CCOMConnectionObjectD2Ev=0x08c76ea0 _ZTV16CTcpServerSocket=0x098062c0 _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN16CTcpServerSocketD1Ev=0x08c77394 _ZN16CTcpServerSocketD0Ev=0x08c7735c _ZN16CTcpServerSocketD2Ev=0x08c773c4 */

#pragma interface

class CCOMConnectionObject {
public:
    virtual ~CCOMConnectionObject();
};

class CHBWorkerBase {
public:
    virtual ~CHBWorkerBase();

    int m_4;
};

class CCOMConnectionWorker : public CHBWorkerBase {
public:
    virtual ~CCOMConnectionWorker();

    int m_8;
};

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CTcpServerSocket {
public:
    virtual ~CTcpServerSocket();
    void close() __asm__("FUN_08c772f4");

    int m_4;
    CHBRecordColumn m_8;
};

CCOMConnectionWorker::~CCOMConnectionWorker()
{
    m_8 = 0;
}

CCOMConnectionObject::~CCOMConnectionObject()
{
}

CTcpServerSocket::~CTcpServerSocket()
{
    close();
}
