/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CDABServiceRequestC1Ev=0x088addf4 _ZN15CDABTuneRequestC1Ev=0x088adf24 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN12CDABEnsembleD2Ev=0x088adbfc _ZN11CDABServiceD1Ev=0x088af6c4 _ZN9CHBStringD1Ev=0x08077774 _ZN15CDABDataServiceD1Ev=0x088af8b8 */
#include "CHBString.h"

class CDABEnsemble {
public:
    ~CDABEnsemble();

    int m_0[5];
};

class CDABDataService : public CDABEnsemble {
public:
    ~CDABDataService();

    int m_20[3];
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
};

class CPersistenceData {
public:
    ~CPersistenceData();

    int m_0;
};

class CDABService : public CDABEnsemble {
public:
    ~CDABService();

    CPersistenceData m_20;
};

class CDABServiceRequest {
public:
    CDABServiceRequest();
    void clear() __asm__("FUN_088addcc");
    void init() __asm__("FUN_088addf4");
};

class CDABTuneRequest {
public:
    CDABTuneRequest();
    void clear() __asm__("FUN_088adf02");
    void init() __asm__("FUN_088adf24");
};

void CDABServiceRequest::init()
{
    clear();
}

void CDABTuneRequest::init()
{
    clear();
}

CDABService::~CDABService()
{
}

CDABDataService::~CDABDataService()
{
}
