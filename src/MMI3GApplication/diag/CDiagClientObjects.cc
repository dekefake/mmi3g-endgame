/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV17CRBDiagRunnerBase=0x09a2490c _ZN17CRBDiagRunnerBaseD1Ev=0x093a560c _ZN17CRBDiagRunnerBaseD0Ev=0x093a5624 _ZdlPv=0x0807e414 _ZTV16CRBDiagBlockBase=0x09a24940 _ZN20CRBDiagBlockBaseDataD1Ev=0x093a60ec _ZN9CHBStringD1Ev=0x08077774 _ZN16CRBDiagBlockBaseD1Ev=0x093a6148 _ZN16CRBDiagBlockBaseD0Ev=0x093a6104 _ZTV13CRBDiagTarget=0x09a249f4 _ZN13CRBDiagTargetD1Ev=0x093a6dd4 _ZN13CRBDiagTargetD0Ev=0x093a6df0 _ZTV21CRBDiagExecInfoObject=0x09a24b5c _ZN16CRBDiagBlockListD1Ev=0x093a5898 _ZN21CRBDiagExecInfoObjectD1Ev=0x093a93a4 _ZN21CRBDiagExecInfoObjectD0Ev=0x093a9370 _ZTV22CDiagComponentListener=0x09a24e8c _ZN22CDiagComponentListenerD1Ev=0x093aa3b8 _ZN22CDiagComponentListenerD0Ev=0x093aa3d0 _ZTV16CRBDiagCollector=0x09a24f58 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN12CRBDiagBlockD2Ev=0x093ac7f4 _ZN16CRBDiagCollectorD1Ev=0x093ab8f0 _ZN16CRBDiagCollectorD0Ev=0x093ab888 _ZTV19CRBDiagExecInfoBase=0x09a25be0 _ZN19CRBDiagExecInfoBaseD1Ev=0x093b041c _ZN19CRBDiagExecInfoBaseD0Ev=0x093b0434 _ZN19CRBDiagExecInfoBaseD2Ev=0x093b6408 _ZTV11CDiagClient=0x09a25f00 _ZN11CDiagClientD1Ev=0x093b1b48 _ZN11CDiagClientD0Ev=0x093b1b60 _ZTV26CRBDiagExecInfoRBDiagBlock=0x09a26830 _ZN26CRBDiagExecInfoRBDiagBlockD0Ev=0x093b66e4 */
#include "CHBString.h"

#pragma interface

class CDiagClient {
public:
    virtual ~CDiagClient();
};

class CDiagComponentListener {
public:
    virtual ~CDiagComponentListener();
};

class CPersistenceData {
public:
    ~CPersistenceData();

    int m_0;
};

class CRBDiagBlock {
public:
    virtual ~CRBDiagBlock();

    int m_4[9];
};

class CRBDiagBlockBaseData {
public:
    ~CRBDiagBlockBaseData();

    int m_0;
};

class CRBDiagBlockBase {
public:
    virtual ~CRBDiagBlockBase();

    CHBString m_4;
    CHBString m_8;
    CRBDiagBlockBaseData m_12;
};

class CRBDiagBlockList {
public:
    ~CRBDiagBlockList();

    int m_0;
};

class CRBDiagCollector : public CRBDiagBlock {
public:
    virtual ~CRBDiagCollector();
    void reset() __asm__("FUN_093ab6bc");

    int m_40[2];
    CHBString m_48;
    int m_52[8];
    CPersistenceData m_84;
    int m_88[3];
    CPersistenceData m_100;
    int m_104[3];
    CPersistenceData m_116;
    int m_120[3];
    CPersistenceData m_132;
};

class CRBDiagExecInfoBase {
public:
    virtual ~CRBDiagExecInfoBase();
};

class CRBDiagExecInfoObject {
public:
    virtual ~CRBDiagExecInfoObject();

    int m_4;
    int m_8;
    CRBDiagBlockList m_12;
};

class CRBDiagExecInfoRBDiagBlock : public CRBDiagBlock {
public:
    virtual ~CRBDiagExecInfoRBDiagBlock();

    int m_40;
};

class CRBDiagRunnerBase {
public:
    virtual ~CRBDiagRunnerBase();
};

class CRBDiagTarget {
public:
    virtual ~CRBDiagTarget();

    int m_4;
};

CRBDiagRunnerBase::~CRBDiagRunnerBase()
{
}

CRBDiagBlockBase::~CRBDiagBlockBase()
{
}

CRBDiagTarget::~CRBDiagTarget()
{
    m_4 = 0;
}

CRBDiagExecInfoObject::~CRBDiagExecInfoObject()
{
    m_8 = 0;
}

CDiagComponentListener::~CDiagComponentListener()
{
}

CRBDiagCollector::~CRBDiagCollector()
{
    reset();
}

CRBDiagExecInfoBase::~CRBDiagExecInfoBase()
{
}

CDiagClient::~CDiagClient()
{
}

CRBDiagExecInfoRBDiagBlock::~CRBDiagExecInfoRBDiagBlock()
{
    m_40 = 0;
}
