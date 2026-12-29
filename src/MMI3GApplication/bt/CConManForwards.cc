/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_096934dc");

class CSPHBtPresCtrlProxy {
public:
    int request7(const void *owner, const int &value) __asm__("FUN_09139ab0");
};

class CConMan {
public:
    int requestDisconnectService(const int &value) __asm__("FUN_088abd90");

private:
    char m_0[20];
    CSPHBtPresCtrlProxy *m_client;
};

int CConMan::requestDisconnectService(const int &value)
{
    if (m_client == 0) {
        hbAssertFailed(536, s_file);
        return 0;
    }
    return m_client->request7(this, value);
}
