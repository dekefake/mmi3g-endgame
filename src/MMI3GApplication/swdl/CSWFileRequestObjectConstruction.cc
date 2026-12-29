/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CSWFileRequestObject=0x095c91dc _ZN20CSWFileRequestObjectD2Ev=0x086cdb18 _ZTV26CSWFileRequestWorkerThread=0x095c953c _ZN14CSWFileRequestD1Ev=0x086d03bc _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN26CSWFileRequestWorkerThreadD1Ev=0x086d04a4 _ZN26CSWFileRequestWorkerThreadD0Ev=0x086d04d4 _ZdlPv=0x0807e414 */

#pragma interface

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();

    int m_4[10];
};

class CSWFileRequest {
public:
    ~CSWFileRequest();

    int m_0;
};

class CSWFileRequestObject {
public:
    virtual ~CSWFileRequestObject();
};

class CSWFileRequestWorkerThread : public CHBWorkerThread {
public:
    virtual ~CSWFileRequestWorkerThread();

    CSWFileRequest m_44;
};

CSWFileRequestObject::~CSWFileRequestObject()
{
}

CSWFileRequestWorkerThread::~CSWFileRequestWorkerThread()
{
}
