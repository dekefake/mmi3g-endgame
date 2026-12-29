/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CJobSemaphore;

class CJobSemaphore {
public:
    static void reset() __asm__("FUN_08e855d4");
};

extern signed char s_jobStates[] __asm__("d_09d1314c");

void CJobSemaphore::reset()
{
    for (unsigned i = 1; i <= 25; i++)
        s_jobStates[i] = -3;
}
