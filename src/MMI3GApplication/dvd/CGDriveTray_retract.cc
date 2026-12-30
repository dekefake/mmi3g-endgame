/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CGDriveMessenger {
public:
    void send5() __asm__("FUN_083cc3bc");

private:
    int m_data[34];
};

struct CGDriveState {
    int isResting() const { return m_460 == 5 || m_460 == 0; }

    int m_0[66];
    CGDriveMessenger m_messenger;
    int m_400[15];
    int m_460;
    int m_464;
    int m_468;
};

class CGDriveTray {
public:
    void retract(int finish) __asm__("FUN_083cca24");

private:
    int m_0;
    CGDriveState *m_state;
    short m_8;
    int m_12;
    int m_16;
};

void CGDriveTray::retract(int finish)
{
    if (m_12 != 0) {
        if (m_state->isResting()) {
            m_state->m_messenger.send5();
            m_8 = ((const int *)m_state)[100];
            m_16 = 4;
            m_12 = 0;
            if (finish)
                m_state->m_468 = 0;
        }
    }
}
