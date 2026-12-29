/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CAddressbookEntryC1Ev=0x085bf2b0 _ZN33CSPHNavigationSARequestMember1868C1Ev=0x090d81e4 */

class CAddressbookEntry {
public:
    CAddressbookEntry();
};

class CSPHNavigationSARequestMember1868 {
public:
    CSPHNavigationSARequestMember1868();

private:
    int m_pad0;
    CAddressbookEntry m_addressbookEntry;
};

CSPHNavigationSARequestMember1868::CSPHNavigationSARequestMember1868()
{
}
