/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CHBErrorHandlerThread=0x093d4474 _ZN11CHBRunnableD2Ev=0x08082ef8 _ZN21CHBErrorHandlerThreadD0Ev=0x0806ba00 _ZdlPv=0x0807e414 _ZTV27CQueueNotifierEventReceiver=0x093d45d0 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN27CQueueNotifierEventReceiverD1Ev=0x0806c084 _ZN27CQueueNotifierEventReceiverD0Ev=0x0806c0a4 _ZN27CQueueNotifierEventReceiverD2Ev=0x0806c064 _ZTV21CHBClassLoaderRequest=0x093d45e4 _ZN23CClassLoaderRequestDataD1Ev=0x0806c4c8 _ZN14CHBRemoteEventD2Ev=0x080760a8 _ZN21CHBClassLoaderRequestD1Ev=0x0806c190 _ZN21CHBClassLoaderRequestD0Ev=0x0806c1c0 */

#pragma interface

class CClassLoaderRequestData {
public:
    ~CClassLoaderRequestData();

    int m_0;
};

class CHBRemoteEvent {
public:
    virtual ~CHBRemoteEvent();

    int m_4[5];
};

class CHBClassLoaderRequest : public CHBRemoteEvent {
public:
    virtual ~CHBClassLoaderRequest();

    CClassLoaderRequestData m_24;
};

class CHBRunnable {
public:
    virtual ~CHBRunnable();

    int m_4;
};

class CHBErrorHandlerThread : public CHBRunnable {
public:
    virtual ~CHBErrorHandlerThread();

    int m_8;
    int m_12;
    int m_16;
};

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CQueueNotifierEventReceiver : public CHBEventReceiver {
public:
    virtual ~CQueueNotifierEventReceiver();
};

CHBErrorHandlerThread::~CHBErrorHandlerThread()
{
    m_8 = 0;
    m_16 = 0;
}

CQueueNotifierEventReceiver::~CQueueNotifierEventReceiver()
{
}

CHBClassLoaderRequest::~CHBClassLoaderRequest()
{
}
