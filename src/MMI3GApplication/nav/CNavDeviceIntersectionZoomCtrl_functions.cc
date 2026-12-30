/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavForwarder {
public:
    int invoke() __asm__("FUN_081fef48");
};

CNavForwarder *scoutScheduler() __asm__("FUN_081ffd9c");
void restartGuidance() __asm__("FUN_08208018");
int stopGuidance() __asm__("FUN_081fcd30");

int stopGuidance()
{
    int result = scoutScheduler()->invoke();
    restartGuidance();
    return result;
}
