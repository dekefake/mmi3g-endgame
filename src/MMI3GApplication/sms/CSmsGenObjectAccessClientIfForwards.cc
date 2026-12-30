/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_096ee290");

class CSGObjectAccessDeviceProxy {
public:
    int request27(const void *owner, const int &value) __asm__("FUN_084c89e8");
    int request33(const void *owner, const int &value) __asm__("FUN_084c8aa4");
};

class CSmsGenObjectAccessClientIf {
public:
    int requestObjectType(const int &value) __asm__("FUN_0896a454");
    int requestDelete(const int &value) __asm__("FUN_0896a4d8");

private:
    char m_0[20];
    CSGObjectAccessDeviceProxy *m_client;
};

int CSmsGenObjectAccessClientIf::requestObjectType(const int &value)
{
    if (m_client == 0) {
        hbAssertFailed(1897, s_file);
        return 0;
    }
    return m_client->request27(this, value);
}

int CSmsGenObjectAccessClientIf::requestDelete(const int &value)
{
    if (m_client == 0) {
        hbAssertFailed(2009, s_file);
        return 0;
    }
    return m_client->request33(this, value);
}
