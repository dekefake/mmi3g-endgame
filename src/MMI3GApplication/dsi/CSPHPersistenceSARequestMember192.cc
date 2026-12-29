/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CStringListC1Ev=0x080642b0 _ZN33CSPHPersistenceSARequestMember192C1Ev=0x090ebe10 */

class CStringList {
public:
    CStringList();
};

class CSPHPersistenceSARequestMember192 {
public:
    CSPHPersistenceSARequestMember192();

private:
    int m_pad0[4];
    CStringList m_stringList;
};

CSPHPersistenceSARequestMember192::CSPHPersistenceSARequestMember192()
{
}
