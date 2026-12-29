/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN32CSPHPersistenceSARequestMember36C1Ev=0x090ebdc8 */

class CPersistenceData {
public:
    CPersistenceData();
};

class CSPHPersistenceSARequestMember36 {
public:
    CSPHPersistenceSARequestMember36();

private:
    int m_pad0[3];
    CPersistenceData m_persistenceData;
};

CSPHPersistenceSARequestMember36::CSPHPersistenceSARequestMember36()
{
}
