/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPPhonebookDownloadCtrlStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_091cb180");

    int m_0[28];
};

class CPhonebookDownloadCtrlBase : public CSPPhonebookDownloadCtrlStub {
public:
    void setState(int state) __asm__("FUN_091cb23c");

private:
    int m_112;
};

void CPhonebookDownloadCtrlBase::setState(int state)
{
    m_112 = state;
    sendAttribute(-1073741823);
}
