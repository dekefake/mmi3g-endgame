/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CSensorGps {
    unsigned short time() const __asm__("FUN_09375eb2");
    int m_pad0[10];
    unsigned short m_40;
};

unsigned short CSensorGps::time() const
{
    return m_40;
}
