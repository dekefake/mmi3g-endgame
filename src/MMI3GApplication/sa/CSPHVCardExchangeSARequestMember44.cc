/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CIPodEntryIDListC1Ev=0x08787ffc _ZN34CSPHVCardExchangeSARequestMember44C1Ev=0x0911e948 */

class CIPodEntryIDList {
public:
    CIPodEntryIDList();
};

class CSPHVCardExchangeSARequestMember44 {
public:
    CSPHVCardExchangeSARequestMember44();

private:
    int m_pad0[2];
    CIPodEntryIDList m_iPodEntryIDList;
};

CSPHVCardExchangeSARequestMember44::CSPHVCardExchangeSARequestMember44()
{
}
