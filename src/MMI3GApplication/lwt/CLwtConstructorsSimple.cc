/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CLwtTBMRankingListC1Ev=0x08f13fec _ZTV18CLwtTBMRankingList=0x0991ecf8 */
#pragma interface

class CLwtTBMRankingList;
class CLwtTBMRankingListIndex;
class CLwtTBMRankingListMember;

class CLwtTBMRankingListMember {
public:
    void doCLwtTBMRankingList() __asm__("FUN_08f13fa4");

    int m_0;
};

class CLwtTBMRankingListIndex {
public:
    void set(int value) { m_0 = value; }

    int m_0;
};

class CLwtTBMRankingList {
public:
    virtual ~CLwtTBMRankingList();
    CLwtTBMRankingList();

    CLwtTBMRankingListMember m_4;
    int m_8[6101];
    CLwtTBMRankingListIndex m_24412;
    CLwtTBMRankingListIndex m_24416;
};

CLwtTBMRankingList::CLwtTBMRankingList()
{
    m_4.doCLwtTBMRankingList();
    m_24416.set(1);
    m_24412.set(-1);
}
