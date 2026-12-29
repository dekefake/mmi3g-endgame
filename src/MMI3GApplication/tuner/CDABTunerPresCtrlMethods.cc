/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDABTunerPresCtrl {
public:
    void requestAbortAnnouncement() __asm__("FUN_088ae43c");
    void processStatusCurrentAudioComponent(int tag) __asm__("FUN_088af2ac");
    void processStatusCurrentEnsemble(int tag) __asm__("FUN_088b2ab8");
    void processStatusCurrentAudioService(int tag) __asm__("FUN_088b8390");
    void processMethodStates() __asm__("FUN_088b8590");

private:
    int m_0[432];
    int m_1728;
    int m_1732;
    int m_1736;
};

void CDABTunerPresCtrl::requestAbortAnnouncement()
{
}

void CDABTunerPresCtrl::processMethodStates()
{
    processStatusCurrentEnsemble(m_1728);
    processStatusCurrentAudioService(m_1732);
    processStatusCurrentAudioComponent(m_1736);
}
