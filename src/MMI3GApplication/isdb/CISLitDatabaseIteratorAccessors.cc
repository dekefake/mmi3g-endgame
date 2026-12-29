/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */

class CISLitDatabaseIterator {
public:
    void doReset() __asm__("FUN_08cc7734");
    void setBlock(void *block) __asm__("FUN_08ccea0c");
    void reset() __asm__("FUN_08cceaa4");

private:
    int m_0[628];
    int m_2512;
    int m_2516;
};

void CISLitDatabaseIterator::reset()
{
    doReset();
    m_2512 = -1;
    m_2516 = 0;
    setBlock(0);
}
