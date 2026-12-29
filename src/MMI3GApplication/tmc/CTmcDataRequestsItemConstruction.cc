/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CTmcMessageRequestsC2Ev=0x080d3984 _ZN20CTmcDataRequestsItemC1Ev=0x080dd290 _ZN10CTmcIdListD2Ev=0x0804d504 _ZN17CTmcEventCodeListD1Ev=0x080dd418 */

class CTmcMessageRequests {
public:
    CTmcMessageRequests();

    int m_0[8];
};

class CTmcDataRequestsItem : public CTmcMessageRequests {
public:
    CTmcDataRequestsItem();

    int m_32;
    int m_36;
    int m_40;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CTmcEventCodeList : public CTmcIdList {
public:
    ~CTmcEventCodeList();
};

CTmcDataRequestsItem::CTmcDataRequestsItem()
{
    m_32 = 0;
    m_36 = 0;
    m_40 = 0;
}

CTmcEventCodeList::~CTmcEventCodeList()
{
}
