/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavStatisticsEvent;

class CMmeDBIfMmeDvdListener {
public:
    void count(const CNavStatisticsEvent *event) __asm__("FUN_083d7a4c");
};

void CMmeDBIfMmeDvdListener::count(const CNavStatisticsEvent *event)
{
}
