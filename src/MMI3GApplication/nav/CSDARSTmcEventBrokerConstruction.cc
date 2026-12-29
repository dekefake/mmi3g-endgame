/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CSDARSTmcEventBroker=0x0940a444 _ZN9CHBLoggerD1Ev=0x08df18ac _ZN12CSNCSDTPStubD2Ev=0x08e4b154 _ZN20CSDARSTmcEventBrokerD1Ev=0x081b7184 _ZN20CSDARSTmcEventBrokerD0Ev=0x081b71c0 _ZdlPv=0x0807e414 */

#pragma interface

class CHBLogger {
public:
    ~CHBLogger();

    int m_0;
};

class CSNCSDTPStub {
public:
    virtual ~CSNCSDTPStub();

    int m_4[39];
};

class CSDARSTmcEventBroker : public CSNCSDTPStub {
public:
    virtual ~CSDARSTmcEventBroker();

private:
    CHBLogger m_160;
    int m_164[2];
    int m_172;
};

CSDARSTmcEventBroker::~CSDARSTmcEventBroker()
{
    m_172 = 0;
}
