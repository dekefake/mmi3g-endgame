/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPAudioManagementDevCtrl {
public:
    void info(int value) __asm__("FUN_08367f98");

    char m_0;
};

class CAmpMixerMember492Member28 {
public:
    void setLensesState(int value) __asm__("FUN_08365988");

private:
    int m_pad[8];
    CPAudioManagementDevCtrl *m_target;
};

void CAmpMixerMember492Member28::setLensesState(int value)
{
    m_target->info(value);
}
