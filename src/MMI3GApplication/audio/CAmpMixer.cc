/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAmpMixerMember492 {
public:
    int setLensesState(int state) __asm__("FUN_08381420");
};

class CAmpMixer {
public:
    int setLensesState(int state) __asm__("FUN_0837a568");

private:
    int m_pad0[123];
    CAmpMixerMember492 *m_492;
};

int CAmpMixer::setLensesState(int state)
{
    return m_492->setLensesState(state);
}
