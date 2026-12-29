/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDeviceSpeechOutputCtrlData;

class CNavDeviceSpeechOutputCtrl {
public:
    void doOnConnected() __asm__("FUN_081bbf8c");
    void onConnected() __asm__("FUN_081bc00c");
    void abortOutput() __asm__("FUN_081bc1a0");

private:
    int m_0[40];
    int m_160;
    int m_164;
    CNavDeviceSpeechOutputCtrlData *m_168;
};

class CNavDeviceSpeechOutputCtrlData {
public:
    void abortOutput() __asm__("FUN_081ce70c");
};

void CNavDeviceSpeechOutputCtrl::onConnected()
{
    doOnConnected();
    m_160 = 1;
}

void CNavDeviceSpeechOutputCtrl::abortOutput()
{
    m_168->abortOutput();
}
