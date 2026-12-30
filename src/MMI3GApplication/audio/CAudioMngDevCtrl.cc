/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class AudioManager;

class CAudioMngDevCtrl {
public:
    void setAudioManager(AudioManager *manager) __asm__("FUN_0836622c");

private:
    int m_pad0[102];
    AudioManager *m_audioManager;
};

void CAudioMngDevCtrl::setAudioManager(AudioManager *manager)
{
    m_audioManager = manager;
}
