/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19SMoipShortPairEntryC1ERKsRKi=0x081830dc _ZN14CNavRingIdListC2Ev=0x08072908 _ZN12CMoipInitObjC1Ev=0x08c7725c */

struct SMoipShortPairEntry {
    SMoipShortPairEntry(const short &key, const int &value);
    short m_key;
    int m_value;
};

class CNavRingIdList {
public:
    CNavRingIdList();
    int m_base[3];
};

class CMoipInitObj : public CNavRingIdList {
public:
    CMoipInitObj();
    int m_12;
};
SMoipShortPairEntry::SMoipShortPairEntry(const short &key, const int &value) : m_key(key), m_value(value)
{
}

CMoipInitObj::CMoipInitObj() : m_12(0)
{
}
