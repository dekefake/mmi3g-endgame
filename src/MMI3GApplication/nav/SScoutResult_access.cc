/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct SScoutResult {
    void setFinished() __asm__("FUN_0820a0a0");
    int isFinished() const __asm__("FUN_0820a0b2");
    int isFailed() const __asm__("FUN_0820a0c2");
    int m_pad0[4];
    int m_finished;
    int m_failed;
};

void SScoutResult::setFinished()
{
    m_finished = 1;
}

int SScoutResult::isFinished() const
{
    return m_finished;
}

int SScoutResult::isFailed() const
{
    return m_failed;
}
