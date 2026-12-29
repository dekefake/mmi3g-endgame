/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLaneConnections {
public:
    unsigned doSize() const __asm__("FUN_082bc3dc");

    int m_0[33];
    unsigned m_doSize;
};

class CManeuverItemData {
public:
    int m_0;
};

class CManeuverItem {
public:
    const void *distance() __asm__("FUN_082bc7f8");

    int m_0[183];
    CManeuverItemData m_distance;
};

class CRGWidgetList {
public:
    unsigned int doCount() const __asm__("FUN_082bf490");

    int m_0[21];
    unsigned int m_doCount;
};

unsigned CLaneConnections::doSize() const
{
    return m_doSize;
}

const void *CManeuverItem::distance()
{
    return &m_distance;
}

unsigned int CRGWidgetList::doCount() const
{
    return m_doCount;
}
