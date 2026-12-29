/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CTmcEventDataC1Ev=0x080f59ec _ZN18CTmcCurrentDetailsC1Eii=0x080e8cb8 _ZN18CTmcCurrentDetailsC1Ev=0x080e8d0c _ZN19CTmcMessageRequestsC2Ev=0x080d3984 _ZN12CBthsIntListC1Ev=0x08073e7c _ZN27CTmcDetailsRequestsItemDataC1Ev=0x080e30ac _ZN23CTmcDetailsRequestsItemC1Ev=0x080e8d30 */

class CBthsIntList {
public:
    CBthsIntList();

    int m_0;
};

class CTmcEventData {
public:
    CTmcEventData();

    int m_0;
};

class CTmcCurrentDetails {
public:
    CTmcCurrentDetails();
    CTmcCurrentDetails(int value1, int value2);

    int m_0;
    int m_4;
    CTmcEventData m_8;
};

class CTmcMessageRequests {
public:
    CTmcMessageRequests();

    int m_0[8];
};

class CTmcDetailsRequestsItemData {
public:
    CTmcDetailsRequestsItemData();

    int m_0;
};

class CTmcDetailsRequestsItem : public CTmcMessageRequests {
public:
    CTmcDetailsRequestsItem();

    CBthsIntList m_32;
    int m_36[3];
    CTmcDetailsRequestsItemData m_48;
    int m_52[34];
    int m_188;
    int m_192;
};

CTmcCurrentDetails::CTmcCurrentDetails(int value1, int value2)
    : m_0(value1), m_4(value2)
{
}

CTmcCurrentDetails::CTmcCurrentDetails()
{
    m_0 = 0;
    m_4 = 0;
}

CTmcDetailsRequestsItem::CTmcDetailsRequestsItem()
{
    m_188 = 0;
    m_192 = 0;
}
