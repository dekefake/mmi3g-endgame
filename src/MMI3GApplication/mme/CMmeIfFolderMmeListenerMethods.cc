/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavStatisticsEvent;

class CMmeIfFolderMmeListener {
public:
    void count(const CNavStatisticsEvent *event) __asm__("FUN_083e648c");
};

void CMmeIfFolderMmeListener::count(const CNavStatisticsEvent *event)
{
}
