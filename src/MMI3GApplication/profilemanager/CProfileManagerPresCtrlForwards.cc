/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_0968a480");

struct CHBString;

class CSGObjectAccessDeviceProxy {
public:
    int request18(const void *owner, const int &value) __asm__("FUN_084c88d4");
    void sendRequest5(const int &value1, const CHBString &value2) __asm__("FUN_08f5a47c");
};

class CProfileManagerPresCtrl {
public:
    int deleteDevice(const int &value) __asm__("FUN_08890790");
    void start(const int &value1, const CHBString &value2) __asm__("FUN_08890814");

private:
    char m_0[20];
    CSGObjectAccessDeviceProxy *m_client;
};

int CProfileManagerPresCtrl::deleteDevice(const int &value)
{
    if (m_client == 0) {
        hbAssertFailed(1705, s_file);
        return 0;
    }
    return m_client->request18(this, value);
}

void CProfileManagerPresCtrl::start(const int &value1, const CHBString &value2)
{
    if (m_client == 0)
        hbAssertFailed(600, s_file);
    else
        m_client->sendRequest5(value1, value2);
}
