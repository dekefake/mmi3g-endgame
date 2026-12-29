/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_096a2144");

class CSGDisplayManagementProxy {
public:
    void requestDeclareContexts() __asm__("FUN_085f6044");
    void sendRequest1() __asm__("FUN_085f5524");
    void sendRequest2() __asm__("FUN_085f5564");
    int request5(const void *owner, int value) __asm__("FUN_085f5644");
    void requestTakeScreenshot() __asm__("FUN_085f569c");
    void send6() __asm__("FUN_085f56ec");
    void send7() __asm__("FUN_085f5724");
    void send8() __asm__("FUN_085f575c");
    int request9(const void *owner, int value) __asm__("FUN_085f57a0");
    void sendRequest9() __asm__("FUN_085f57f4");
    void requestAttribute1() __asm__("FUN_085f5834");
    void requestAttribute2() __asm__("FUN_085f58e0");
    void requestAttribute3() __asm__("FUN_085f598c");
    void requestAttribute4() __asm__("FUN_085f5a38");
    void sendRequest20() __asm__("FUN_085f5ae4");
    void send16() __asm__("FUN_085f5b24");
};

class CDisplayManagementPresCtrl {
public:
    void requestDeclareContexts() __asm__("FUN_088cc914");
    void sendRequest1() __asm__("FUN_088cc948");
    void requestSetOpacity() __asm__("FUN_088cc97c");
    int requestExtents(int value) __asm__("FUN_088cca20");
    void requestTakeScreenshot() __asm__("FUN_088cca60");
    void requestLockDisplay() __asm__("FUN_088cca94");
    void send7() __asm__("FUN_088ccac8");
    void requestSwitchDisplayPower() __asm__("FUN_088ccafc");
    int request9(int value) __asm__("FUN_088ccb30");
    void requestSetDisplayBrightness() __asm__("FUN_088ccb70");
    void requestSetBrightness() __asm__("FUN_088ccba4");
    void requestSetContrast() __asm__("FUN_088ccc1c");
    void requestSetColor() __asm__("FUN_088ccc94");
    void requestSetTint() __asm__("FUN_088ccd0c");
    void requestShowDisplayable() __asm__("FUN_088ccd84");
    void requestRestoreContext() __asm__("FUN_088ccdb8");

private:
    char m_0[20];
    CSGDisplayManagementProxy *m_client;
};

void CDisplayManagementPresCtrl::requestDeclareContexts()
{
    if (m_client == 0)
        hbAssertFailed(509, s_file);
    else
        m_client->requestDeclareContexts();
}

void CDisplayManagementPresCtrl::sendRequest1()
{
    if (m_client == 0)
        hbAssertFailed(520, s_file);
    else
        m_client->sendRequest1();
}

void CDisplayManagementPresCtrl::requestSetOpacity()
{
    if (m_client == 0)
        hbAssertFailed(531, s_file);
    else
        m_client->sendRequest2();
}

int CDisplayManagementPresCtrl::requestExtents(int value)
{
    if (m_client == 0) {
        hbAssertFailed(564, s_file);
        return 0;
    }
    return m_client->request5(this, value);
}

void CDisplayManagementPresCtrl::requestTakeScreenshot()
{
    if (m_client == 0)
        hbAssertFailed(580, s_file);
    else
        m_client->requestTakeScreenshot();
}

void CDisplayManagementPresCtrl::requestLockDisplay()
{
    if (m_client == 0)
        hbAssertFailed(591, s_file);
    else
        m_client->send6();
}

void CDisplayManagementPresCtrl::send7()
{
    if (m_client == 0)
        hbAssertFailed(602, s_file);
    else
        m_client->send7();
}

void CDisplayManagementPresCtrl::requestSwitchDisplayPower()
{
    if (m_client == 0)
        hbAssertFailed(628, s_file);
    else
        m_client->send8();
}

int CDisplayManagementPresCtrl::request9(int value)
{
    if (m_client == 0) {
        hbAssertFailed(639, s_file);
        return 0;
    }
    return m_client->request9(this, value);
}

void CDisplayManagementPresCtrl::requestSetDisplayBrightness()
{
    if (m_client == 0)
        hbAssertFailed(655, s_file);
    else
        m_client->sendRequest9();
}

void CDisplayManagementPresCtrl::requestSetBrightness()
{
    if (m_client == 0)
        hbAssertFailed(666, s_file);
    else
        m_client->requestAttribute1();
}

void CDisplayManagementPresCtrl::requestSetContrast()
{
    if (m_client == 0)
        hbAssertFailed(693, s_file);
    else
        m_client->requestAttribute2();
}

void CDisplayManagementPresCtrl::requestSetColor()
{
    if (m_client == 0)
        hbAssertFailed(720, s_file);
    else
        m_client->requestAttribute3();
}

void CDisplayManagementPresCtrl::requestSetTint()
{
    if (m_client == 0)
        hbAssertFailed(747, s_file);
    else
        m_client->requestAttribute4();
}

void CDisplayManagementPresCtrl::requestShowDisplayable()
{
    if (m_client == 0)
        hbAssertFailed(774, s_file);
    else
        m_client->sendRequest20();
}

void CDisplayManagementPresCtrl::requestRestoreContext()
{
    if (m_client == 0)
        hbAssertFailed(785, s_file);
    else
        m_client->send16();
}
