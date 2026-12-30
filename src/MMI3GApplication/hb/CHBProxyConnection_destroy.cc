/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CHBProxyConnectionD0Ev=0x08093510 _ZTV18CHBProxyConnection=0x093d78b4 _ZN13CHBProxyMutexD1Ev=0x08084da2 _ZN21CHBProxySubscriptionsD1Ev=0x080934f8 _ZN12CHBProxyRootD2Ev=0x080724fc _ZdlPv=0x0807e414 */
#pragma interface

class CHBProxyMutex {
public:
    ~CHBProxyMutex();

private:
    int m_0[3];
};

class CHBProxySubscriptions {
public:
    ~CHBProxySubscriptions();

private:
    int m_0[5];
};

class CHBProxyRoot {
public:
    virtual ~CHBProxyRoot();

private:
    int m_4[6];
};

class CHBProxyConnection : public CHBProxyRoot {
public:
    virtual ~CHBProxyConnection();

private:
    int m_28[2];
    CHBProxyMutex m_mutex;
    CHBProxySubscriptions m_subscriptions;
};

int isServiceConnected(const int *service) __asm__("FUN_080712ac");
void disconnectService(CHBProxyConnection *connection, int id, int isFinal) __asm__("FUN_08093364");

CHBProxyConnection::~CHBProxyConnection()
{
    if (isServiceConnected(m_28))
        disconnectService(this, 1, 1);
}
