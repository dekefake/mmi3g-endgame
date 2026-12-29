/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CGNavDevEventBroker=0x09841958 _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN22CNavDevEventBrokerDataD1Ev=0x08d7b57c _ZN19CGNavDevEventBrokerD1Ev=0x08d7b5d0 _ZN19CGNavDevEventBrokerD0Ev=0x08d7b594 _ZdlPv=0x0807e414 */

#pragma interface

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CNavDevEventBrokerData {
public:
    ~CNavDevEventBrokerData();

    int m_0;
};

class CGNavDevEventBroker {
public:
    virtual ~CGNavDevEventBroker();

private:
    CNavDevEventBrokerData m_4;
    int m_8[8];
    CHBRecordColumn m_40;
};

CGNavDevEventBroker::~CGNavDevEventBroker()
{
}
