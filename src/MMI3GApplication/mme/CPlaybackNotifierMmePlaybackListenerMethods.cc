/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavStatisticsEvent;

class CPlaybackNotifierMmePlaybackListener {
public:
    void count(const CNavStatisticsEvent *event) __asm__("FUN_083fddf8");
};

void CPlaybackNotifierMmePlaybackListener::count(const CNavStatisticsEvent *event)
{
}
