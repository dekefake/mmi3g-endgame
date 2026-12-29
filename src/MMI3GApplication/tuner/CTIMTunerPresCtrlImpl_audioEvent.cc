/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms:  */
struct SNotificationEvent {
    int m_0[7];
    int m_id;
};

class CTIMTunerPresCtrlImpl {
public:
    void processAudioManagementNotificationEvent(const SNotificationEvent &event) __asm__("FUN_089a4b38");
    int registerAudioSources() __asm__("FUN_089a4968");
};

void CTIMTunerPresCtrlImpl::processAudioManagementNotificationEvent(const SNotificationEvent &event)
{
    if (event.m_id == (int)0xC0000005)
        registerAudioSources();
}
