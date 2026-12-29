/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");

class CSPHNavAudiNG3ImplData {
public:
    CSPHNavAudiNG3ImplData() { hbMemset(this, 0, sizeof(*this)); }

    int m_pad[4];
};

class CRouteSegmentCosts {
public:
    void resize(int, const CSPHNavAudiNG3ImplData &) __asm__("FUN_08576b18");
    void clear() { resize(0, CSPHNavAudiNG3ImplData()); }

    int m_value;
};

class CRouteCosts {
public:
    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
    int m_value7;
    int m_value8;
    int m_value9;
    int m_value10;
    int m_pad;
    CRouteSegmentCosts m_segmentCosts;
};

class CSPHNavAudiNG3Impl {
public:
    void resetRouteCosts(CRouteCosts &routeCosts) __asm__("FUN_08576ba0");
};


void CSPHNavAudiNG3Impl::resetRouteCosts(CRouteCosts &routeCosts)
{
    routeCosts.m_value = 0;
    routeCosts.m_value2 = 0;
    routeCosts.m_value3 = 0;
    routeCosts.m_value4 = 0;
    routeCosts.m_value6 = 0;
    routeCosts.m_value5 = 0;
    routeCosts.m_value7 = 0;
    routeCosts.m_value8 = 0;
    routeCosts.m_value9 = 0;
    routeCosts.m_value10 = 0;
    routeCosts.m_segmentCosts.clear();
}
