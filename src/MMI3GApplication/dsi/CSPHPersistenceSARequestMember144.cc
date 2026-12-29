/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN33CSPHPersistenceSARequestMember144C1Ev=0x090ebdf8 */

class CPersistenceIntArray {
public:
    CPersistenceIntArray();
};

class CSPHPersistenceSARequestMember144 {
public:
    CSPHPersistenceSARequestMember144();

private:
    int m_pad0[4];
    CPersistenceIntArray m_persistenceIntArray;
};

CSPHPersistenceSARequestMember144::CSPHPersistenceSARequestMember144()
{
}
