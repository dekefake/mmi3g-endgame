/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV21TDiagPersistenceAgent=0x096a0874 _ZN25CDiagPersistenceAgentBaseC2Ev=0x091748fc _ZN21TDiagPersistenceAgentC1Ev=0x088cb3cc _ZN24CPersistenceResponseDataD1Ev=0x088cb4c8 _ZN20SPersistenceResponseD1Ev=0x088cb4f0 _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN17SPersistenceValueC1Ev=0x088cb508 */
#include "CHBString.h"

#pragma interface

class CDiagPersistenceAgentBase {
public:
    CDiagPersistenceAgentBase();
    virtual ~CDiagPersistenceAgentBase();
};

class CPersistenceData {
public:
    CPersistenceData();

    int m_0;
};

class CPersistenceResponseData {
public:
    ~CPersistenceResponseData();

    int m_0;
};

class SPersistenceResponse {
public:
    ~SPersistenceResponse();

    int m_0[5];
    CPersistenceResponseData m_20;
};

class SPersistenceValue {
public:
    SPersistenceValue();

    CHBString m_0;
    CPersistenceData m_4;
    int m_8[3];
    int m_20;
};

class TDiagPersistenceAgent : public CDiagPersistenceAgentBase {
public:
    TDiagPersistenceAgent();
    virtual ~TDiagPersistenceAgent();
};

TDiagPersistenceAgent::TDiagPersistenceAgent()
{
}

SPersistenceResponse::~SPersistenceResponse()
{
}

SPersistenceValue::SPersistenceValue()
{
    m_20 = 0;
}
