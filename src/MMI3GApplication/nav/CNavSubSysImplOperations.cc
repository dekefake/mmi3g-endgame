/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CNavSubSysImpl;

class CNavSubSysImpl {
public:
    static int restart() __asm__("FUN_08305cd0");
};

int setNavigationState(int state) __asm__("FUN_08e8ab18");
int startNavigation() __asm__("FUN_08e87adc");

int CNavSubSysImpl::restart()
{
    short result = startNavigation();
    setNavigationState(0);
    return result;
}
