/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPResourcePrioManagerDevImpl {
public:
    void *sink() __asm__("FUN_0874380c");

private:
    int m_pad0[3];
    int m_12;
};

void *CPResourcePrioManagerDevImpl::sink()
{
    return &m_12;
}
