/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavStatisticsEvent;

class CDvdZoneListener2 {
public:
    void count(const CNavStatisticsEvent *event) __asm__("FUN_083f50c8");
};

void CDvdZoneListener2::count(const CNavStatisticsEvent *event)
{
}
