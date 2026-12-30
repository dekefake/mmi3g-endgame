/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CCOMProxyD0Ev=0x086bce24 _ZTV9CCOMProxy=0x095c63fc _ZN14CCOMHandlerMapD1Ev=0x086bce0c _ZN13CCOMProxyBaseD2Ev=0x086bcc64 _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CCOMHandlerMap {
public:
    ~CCOMHandlerMap();

private:
    int m_0[7];
};

class CCOMProxyBase {
public:
    virtual ~CCOMProxyBase();

private:
    int m_4[3];
};

class CCOMProxy : public CCOMProxyBase {
public:
    virtual ~CCOMProxy();

private:
    CCOMHandlerMap m_handlers;
    CObject *m_connection;
    unsigned short m_thread;
};

int stopThread(unsigned short thread) __asm__("FUN_080836a4");

CCOMProxy::~CCOMProxy()
{
    if (m_thread != 32767)
        stopThread(m_thread);
    if (m_connection) {
        delete m_connection;
        m_connection = 0;
    }
}
