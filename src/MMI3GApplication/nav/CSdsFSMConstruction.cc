/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9SdsAhBase=0x09579f5c _ZN9SdsAhBaseD1Ev=0x085a9604 _ZN9SdsAhBaseD0Ev=0x085a961c _ZdlPv=0x0807e414 _ZTV7CSdsFSM=0x09579f80 _ZN12CNavLocationD1Ev=0x080ff20c _ZN7CSdsFSMD1Ev=0x085a9940 _ZN7CSdsFSMD0Ev=0x085a9908 */

#pragma interface

class CNavLocation {
public:
    ~CNavLocation();

    int m_0;
};

class CSdsFSM {
public:
    virtual ~CSdsFSM();

    int m_4[12];
    CNavLocation m_52;
    int m_56[7];
    CNavLocation m_84;
};

class SdsAhBase {
public:
    virtual ~SdsAhBase();
};

SdsAhBase::~SdsAhBase()
{
}

CSdsFSM::~CSdsFSM()
{
}
