/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavStatisticsEvent;

class CGMapRouteScroller {
public:
    void step(int distance) __asm__("FUN_0935db80");
    void count(const CNavStatisticsEvent *event) __asm__("FUN_0935dd70");

private:
    int m_0[11];
    int m_44;
};

void CGMapRouteScroller::count(const CNavStatisticsEvent *event)
{
    step(m_44);
}
