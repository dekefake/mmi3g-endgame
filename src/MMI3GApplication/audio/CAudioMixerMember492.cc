/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CAudioMixerMember492Member28 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08365970");
};

class CAudioMixerMember492 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08380e58");

private:
    int m_pad0[7];
    CAudioMixerMember492Member28 *m_28;
};

int CAudioMixerMember492::invoke(int b, int c, int d)
{
    return m_28->invoke(b, c, d);
}
