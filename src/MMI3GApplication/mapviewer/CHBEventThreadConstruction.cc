/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CHBEventThread=0x093d52a8 _ZN11CHBRunnableD2Ev=0x08082ef8 _ZN14CHBEventThreadD1Ev=0x08076344 _ZN14CHBEventThreadD0Ev=0x08076378 _ZdlPv=0x0807e414 _ZN14CHBEventThreadD2Ev=0x08076310 _ZTV16CRemoteEventBase=0x093d52c4 _ZN25CRemoteEventBaseFufObjectD2Ev=0x080766f8 _ZN16CRemoteEventBaseD0Ev=0x08076718 _ZTV25CRemoteEventBaseFufObject=0x093d52e0 _ZN10CFufObjectD2Ev=0x08084bf8 _ZN25CRemoteEventBaseFufObjectD1Ev=0x08076850 _ZN25CRemoteEventBaseFufObjectD0Ev=0x08076870 */

#pragma interface

class CEventThreadData {
public:
    void release() __asm__("FUN_08075b18");
};

class CFufObject {
public:
    virtual ~CFufObject();
};

class CHBRunnable {
public:
    virtual ~CHBRunnable();

    int m_4;
};

class CHBEventThread : public CHBRunnable {
public:
    virtual ~CHBEventThread();

    CEventThreadData *m_8;
};

class CRemoteEventBaseFufObject : public CFufObject {
public:
    virtual ~CRemoteEventBaseFufObject();
};

class CRemoteEventBase : public CRemoteEventBaseFufObject {
public:
    virtual ~CRemoteEventBase();

    int m_4;
    int m_8;
    int m_12;
};

CHBEventThread::~CHBEventThread()
{
    m_8->release();
    m_8 = 0;
}

CRemoteEventBase::~CRemoteEventBase()
{
    m_4 = 0;
    m_12 = 0;
    m_8 = 0;
}

CRemoteEventBaseFufObject::~CRemoteEventBaseFufObject()
{
}
