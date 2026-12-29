/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioMixerMember492 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08380e58");
    char m_0;
};

class CAudioMixer {
public:
    int setSoundModes(int b, int c, int d) __asm__("FUN_0837cd98");

private:
    int m_pad[123];
    CAudioMixerMember492 *m_target;
};

int CAudioMixer::setSoundModes(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}
