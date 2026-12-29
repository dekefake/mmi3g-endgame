/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class uint64_t {
public:
    int m_0;
};

class CHBCpuLoad {
public:
    void restartTotal() __asm__("FUN_08081184");
    int threadId(int id) const __asm__("FUN_080812dc");

private:
    int m_0[38];
    uint64_t m_152;
    int m_156;
    uint64_t m_160;
    int m_164;
    int m_168;
};

int ClockTime(int id, const uint64_t *new_time, uint64_t *old) __asm__("FUN_0804aa74");

void CHBCpuLoad::restartTotal()
{
    ClockTime(2, 0, &m_152);
    ClockTime(m_168, 0, &m_160);
}

int CHBCpuLoad::threadId(int id) const
{
    return id;
}
