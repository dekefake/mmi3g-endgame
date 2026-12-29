/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcTrackLocationTables;

class CTmcTrackLocationTables {
public:
    static int forward(unsigned value) __asm__("FUN_082645c4");
};

int doForward(int) __asm__("FUN_08264060");

int CTmcTrackLocationTables::forward(unsigned value)
{
    if (value > 255)
        return 0;
    return doForward((unsigned short)(value + 2597));
}
