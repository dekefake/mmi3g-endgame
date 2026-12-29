/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_096eae1c");

class ISmsTraceCBServerClient {
public:
    int request1(const void *owner, int value) __asm__("FUN_091a81f8");
    int request2(const void *owner, int value) __asm__("FUN_091a85c0");
    int request3(const void *owner, int value) __asm__("FUN_0895d880");
};

class CSmsTraceCBServer {
public:
    int request1(int value) __asm__("FUN_0895efdc");
    int request2(int value) __asm__("FUN_0895f0ac");
    int request3(int value) __asm__("FUN_0895f0ec");

private:
    char m_0[20];
    ISmsTraceCBServerClient *m_client;
};

int CSmsTraceCBServer::request1(int value)
{
    if (m_client == 0) {
        hbAssertFailed(569, s_file);
        return 0;
    }
    return m_client->request1(this, value);
}

int CSmsTraceCBServer::request2(int value)
{
    if (m_client == 0) {
        hbAssertFailed(729, s_file);
        return 0;
    }
    return m_client->request2(this, value);
}

int CSmsTraceCBServer::request3(int value)
{
    if (m_client == 0) {
        hbAssertFailed(271, s_file);
        return 0;
    }
    return m_client->request3(this, value);
}
