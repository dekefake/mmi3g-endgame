/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CSNCTMCTunerStubD2Ev=0x081b2840 _ZN20CTMCTunerEventBrokerD1Ev=0x081b1584 _ZN9CHBLoggerD1Ev=0x08df18ac _ZTV20CTMCTunerEventBroker=0x0940941c _ZdlPv=0x0807e414 */
#pragma interface

class CHBLogger {
public:
    ~CHBLogger();

    int m_0[3];
};

class CSNCTMCTunerStub {
public:
    virtual ~CSNCTMCTunerStub();

    int m_4[66];
};

class CTMCTunerEventBroker : public CSNCTMCTunerStub {
public:
    virtual ~CTMCTunerEventBroker();

private:
    CHBLogger m_logger;
    int m_280;
};

CTMCTunerEventBroker::~CTMCTunerEventBroker()
{
    m_280 = 0;
}
