/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSensorQueue;

class CSensorQueue {
public:
    static int roundedRoot(int value) __asm__("FUN_09382ed8");
};

unsigned roundedRoot(unsigned) __asm__("FUN_09382e7c");

int CSensorQueue::roundedRoot(int value)
{
    if (value <= 0)
        return 0;
    return ::roundedRoot(value);
}
