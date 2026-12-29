/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData3 {
public:
    SData3 &operator=(const SData3 &other) __asm__("FUN_0842d1cc");

    char m_0;
};

class CProfileVideoWatchdogTable {
public:
    SData3 &set(const SData3 &other) __asm__("FUN_0842d378");

private:
    int m_pad[6];
    SData3 m_target;
};

SData3 &CProfileVideoWatchdogTable::set(const SData3 &other)
{
    return m_target.operator=(other);
}
