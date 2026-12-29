/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_096b8e30");

class IDTCPresCtrlClient {
public:
    int requestStatus(const void *owner, int value) __asm__("FUN_0902cb04");
};

class CDTCPresCtrl {
public:
    int requestDelete(int value) __asm__("FUN_088fb3b8");

private:
    char m_0[20];
    IDTCPresCtrlClient *m_client;
};

int CDTCPresCtrl::requestDelete(int value)
{
    if (m_client == 0) {
        hbAssertFailed(425, s_file);
        return 0;
    }
    return m_client->requestStatus(this, value);
}
