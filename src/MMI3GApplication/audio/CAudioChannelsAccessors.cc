/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioSettings;

class CAudioChannels {
public:
    int request(int kind, int sink) __asm__("FUN_08385290");
    void vf08(int value) __asm__("FUN_083861c0");
    void vf0c(int id) __asm__("FUN_083862c0");
    CAudioSettings *settings() __asm__("FUN_08385e54");

private:
    int m_pad0[5];
    CAudioSettings *m_20;
};

void acRelease(CAudioChannels *self, int id) __asm__("FUN_08385364");

void CAudioChannels::vf08(int value)
{
    request(1, value);
}

void CAudioChannels::vf0c(int id)
{
    acRelease(this, id);
}

CAudioSettings *CAudioChannels::settings()
{
    return m_20;
}
