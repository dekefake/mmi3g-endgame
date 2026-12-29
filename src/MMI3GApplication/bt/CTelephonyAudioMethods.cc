/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPBTHSPresCtrlStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_091b55bc");

    int m_0[29];
};

class CTelephonyAudio : public CSPBTHSPresCtrlStub {
public:
    void setMute(int mute) __asm__("FUN_091b5760");

private:
    int m_116;
};

void CTelephonyAudio::setMute(int mute)
{
    m_116 = mute;
    sendAttribute(-1073741822);
}
