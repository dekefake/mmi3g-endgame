/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_09553644");

struct CNdrMessage;

class CNdrServiceProxy {
public:
    int requestMessage(const void *owner, const CNdrMessage &message) __asm__("FUN_0853fd88");
    void send2() __asm__("FUN_0853fdec");
};

class CHeightController {
public:
    int request(const CNdrMessage &message) __asm__("FUN_0853c49c");
    void notify() __asm__("FUN_0853c4dc");

private:
    char m_0[20];
    CNdrServiceProxy *m_client;
};

int CHeightController::request(const CNdrMessage &message)
{
    if (m_client == 0) {
        hbAssertFailed(180, s_file);
        return 0;
    }
    return m_client->requestMessage(this, message);
}

void CHeightController::notify()
{
    if (m_client == 0)
        hbAssertFailed(191, s_file);
    else
        m_client->send2();
}
