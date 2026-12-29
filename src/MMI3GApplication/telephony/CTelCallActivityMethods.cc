/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHTelephonyStatesStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_091b6dcc");

    int m_0[28];
};

class CTelCallActivity : public CSPHTelephonyStatesStub {
public:
    void setConnected(int connected) __asm__("FUN_091b6e88");

private:
    int m_112;
};

void CTelCallActivity::setConnected(int connected)
{
    m_112 = connected;
    sendAttribute(-1073741823);
}
