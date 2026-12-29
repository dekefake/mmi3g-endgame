/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CIPodPlaybackModes;
class CIPodPlaybackModesMember;
class SArm;

void *hbMemset(SArm *, int, unsigned) __asm__("FUN_0804b7cc");

class SArm {
public:
    int m_0[3];
};

class CIPodPlaybackModesMember {
public:
    void doReset(int, SArm &) __asm__("FUN_0878b010");
    void reset()
    {
        SArm arm;
        hbMemset(&arm, 0, 12);
        doReset(0, arm);
    }

    int m_0;
};

class CIPodPlaybackModes {
public:
    void reset() __asm__("FUN_0878b08c");

    int m_0;
    CIPodPlaybackModesMember m_4;
};

void CIPodPlaybackModes::reset()
{
    m_0 = 2;
    m_4.reset();
}
