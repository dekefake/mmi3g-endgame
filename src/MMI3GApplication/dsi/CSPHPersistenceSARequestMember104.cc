/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN33CSPHPersistenceSARequestMember104C1Ev=0x090ebde0 */

class CPersistenceIntArray {
public:
    CPersistenceIntArray();
};

class CSPHPersistenceSARequestMember104 {
public:
    CSPHPersistenceSARequestMember104();

private:
    int m_pad0[3];
    CPersistenceIntArray m_persistenceIntArray;
};

CSPHPersistenceSARequestMember104::CSPHPersistenceSARequestMember104()
{
}
