/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CNavLocationDetailsC1Ev=0x08345418 _ZN22CGNavAppAttributeWItemC1Ev=0x08131118 _ZN19CNavLocationDetailsC1ERKS_=0x083453cc _ZN19CNavLastDestinationC1ERKjRK19CNavLocationDetails=0x08131154 _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN23CNavAppStateMachineListC1Ev=0x0813118c _ZN9CNavRouteC1Ev=0x0833eed4 _ZN22CNavNumberedRoutesItemC1Ev=0x08132e34 */

class CNavLocationDetails {
public:
    CNavLocationDetails();
    CNavLocationDetails(const CNavLocationDetails &other);

    int m_0;
};

class CGNavAppAttributeWItem {
public:
    CGNavAppAttributeWItem();

    int m_0;
    CNavLocationDetails m_4;
};

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CNavAppStateMachineList : public CGPointerListBase {
public:
    CNavAppStateMachineList();

    int m_12;
};

class CNavLastDestination {
public:
    CNavLastDestination(const unsigned int &value, const CNavLocationDetails &navLocationDetails);

    int m_0;
    CNavLocationDetails m_4;
};

class CNavRoute {
public:
    CNavRoute();

    int m_0;
};

class CNavNumberedRoutesItem {
public:
    CNavNumberedRoutesItem();

    int m_0;
    CNavRoute m_4;
};

CGNavAppAttributeWItem::CGNavAppAttributeWItem()
    : m_0(0)
{
}

CNavLastDestination::CNavLastDestination(const unsigned int &value, const CNavLocationDetails &navLocationDetails)
    : m_0(value), m_4(navLocationDetails)
{
}

CNavAppStateMachineList::CNavAppStateMachineList()
{
    m_12 = 0;
}

CNavNumberedRoutesItem::CNavNumberedRoutesItem()
    : m_0(0)
{
}
