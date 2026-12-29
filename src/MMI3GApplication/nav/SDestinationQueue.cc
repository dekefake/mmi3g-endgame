/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SDestinationQueue {
public:
    int get60() const __asm__("FUN_0829d568");

private:
    int m_pad0[15];
    int m_60;
};

int SDestinationQueue::get60() const
{
    return m_60;
}

int resultKind(const int *result) __asm__("FUN_0829d558");

int resultKind(const int *result)
{
    return result[9];
}
