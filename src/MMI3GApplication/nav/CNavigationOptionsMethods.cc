/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CManeuverCollectorData {
public:
    void clear() __asm__("FUN_082beb6c");

    int m_0;
};

class CManeuverCollector {
public:
    void clear() __asm__("FUN_082beb84");

    int m_0;
    CManeuverCollectorData m_4;
};

class CManeuverSources {
public:
    int doCount() const __asm__("FUN_082a7148");
    int count() const __asm__("FUN_082a715c");
};

class CNavigationOptions {
public:
    void enterOffroad() __asm__("FUN_0829c480");
    void enterArea() __asm__("FUN_0829c494");
    void leaveArea() __asm__("FUN_0829c4a8");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CWorkBasket {
public:
    int isPending() __asm__("FUN_082a17f8");
    void cancel(signed char count) __asm__("FUN_082cc3dc");

    int m_0[2];
    signed char m_isPending;
};

void CNavigationOptions::enterOffroad()
{
    m_4 = 1;
    m_0 = 1;
}

void CNavigationOptions::enterArea()
{
    m_8 = 1;
    m_0 = 1;
}

void CNavigationOptions::leaveArea()
{
    m_12 = 1;
    m_0 = 1;
}

int CWorkBasket::isPending()
{
    return m_isPending;
}

int CManeuverSources::count() const
{
    return doCount();
}

void CManeuverCollector::clear()
{
    m_4.clear();
}

void CWorkBasket::cancel(signed char count)
{
    m_isPending = count;
}
