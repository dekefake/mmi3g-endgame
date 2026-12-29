/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavStatisticsEvent;

class CProfileVolumeMostEventClient {
public:
    void count(const CNavStatisticsEvent *event) __asm__("FUN_0836d6a0");
};

void CProfileVolumeMostEventClient::count(const CNavStatisticsEvent *event)
{
}
