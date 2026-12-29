/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSmsJobQueue {
public:
    CSmsJobQueue *jobs() __asm__("FUN_0896e574");
};

CSmsJobQueue *CSmsJobQueue::jobs()
{
    return this;
}
