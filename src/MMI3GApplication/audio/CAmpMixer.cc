/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAmpMixerMember492Member28 {
public:
    int setLensesState(int state) __asm__("FUN_08365988");
};

class CAmpMixerMember492 {
public:
    int setLensesState(int state) __asm__("FUN_08381420");

private:
    int m_pad0[7];
    CAmpMixerMember492Member28 *m_28;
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

int CAmpMixerMember492::setLensesState(int state)
{
    return m_28->setLensesState(state);
}
