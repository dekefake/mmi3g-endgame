/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SRPMTimerEntry;

class CRPMTimerMap {
public:
    SRPMTimerEntry &doAt(int index) __asm__("FUN_0843f8f8");
    SRPMTimerEntry &at(int index) __asm__("FUN_0843f930");
};

SRPMTimerEntry &CRPMTimerMap::at(int index)
{
    return doAt(index);
}
