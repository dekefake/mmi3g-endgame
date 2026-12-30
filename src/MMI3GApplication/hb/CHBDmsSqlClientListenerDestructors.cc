/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CHBDmsSqlClientListenerD2Ev=0x08f5b1f4 _ZdlPv=0x0807e414 _ZTV36CSPHDtcCollectorDmsSqlClientListener=0x09685974 _ZN36CSPHDtcCollectorDmsSqlClientListenerD2Ev=0x0888c9a0 _ZN36CSPHDtcCollectorDmsSqlClientListenerD1Ev=0x0888c9d8 _ZN36CSPHDtcCollectorDmsSqlClientListenerD0Ev=0x0888ca10 _ZTV22CProfileManagerCommand=0x09690230 _ZN22CProfileManagerCommandD2Ev=0x088a05d0 _ZN22CProfileManagerCommandD1Ev=0x088a0608 _ZN22CProfileManagerCommandD0Ev=0x088a0640 _ZTV13CVCardCommand=0x09692d10 _ZN13CVCardCommandD2Ev=0x088abc8c _ZN13CVCardCommandD1Ev=0x088abcc4 _ZN13CVCardCommandD0Ev=0x088abcfc */

#pragma interface

class CHBDmsSqlClient {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void setListener(void *listener, int flags);
};

class CHBDmsSqlClientListener {
public:
    virtual ~CHBDmsSqlClientListener();
protected:
    CHBDmsSqlClient *m_client;
};

class CSPHDtcCollectorDmsSqlClientListener : public CHBDmsSqlClientListener {
public:
    virtual ~CSPHDtcCollectorDmsSqlClientListener();
};

CSPHDtcCollectorDmsSqlClientListener::~CSPHDtcCollectorDmsSqlClientListener()
{
    m_client->setListener(0, 0);
    m_client = 0;
}

class CProfileManagerCommand : public CHBDmsSqlClientListener {
public:
    virtual ~CProfileManagerCommand();
};

CProfileManagerCommand::~CProfileManagerCommand()
{
    m_client->setListener(0, 0);
    m_client = 0;
}

class CVCardCommand : public CHBDmsSqlClientListener {
public:
    virtual ~CVCardCommand();
};

CVCardCommand::~CVCardCommand()
{
    m_client->setListener(0, 0);
    m_client = 0;
}

