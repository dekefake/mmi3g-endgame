/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioMixer;

class CAudioChannels {
public:
    void setMixer(CAudioMixer *mixer) __asm__("FUN_0836f4fc");

private:
    int m_0[17];
    CAudioMixer *m_mixer;
};

void CAudioChannels::setMixer(CAudioMixer *mixer)
{
    m_mixer = mixer;
}
