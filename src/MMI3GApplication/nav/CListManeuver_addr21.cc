/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CListManeuver {
public:
    void *addr21() __asm__("FUN_082ad9ca");

private:
    int m_pad0[4];
    int m_16;
    char m_pad1[1];
    signed char m_21;
};

void *CListManeuver::addr21()
{
    return &m_21;
}
