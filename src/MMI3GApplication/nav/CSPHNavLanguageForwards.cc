/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_0956c468");

struct CHBString;

class CTTSPresCtrl {
public:
    int setPriority(const void *owner, const int &priority) __asm__("FUN_08737c84");
    int requestSetLanguage(const void *owner, const CHBString &value) __asm__("FUN_08737d6c");
};

class CSPHNavLanguage {
public:
    int setState(const int &priority) __asm__("FUN_0858486c");
    int setTTSLanguage(const CHBString &value) __asm__("FUN_085848ac");

private:
    char m_0[20];
    CTTSPresCtrl *m_client;
};

int CSPHNavLanguage::setState(const int &priority)
{
    if (m_client == 0) {
        hbAssertFailed(650, s_file);
        return 0;
    }
    return m_client->setPriority(this, priority);
}

int CSPHNavLanguage::setTTSLanguage(const CHBString &value)
{
    if (m_client == 0) {
        hbAssertFailed(682, s_file);
        return 0;
    }
    return m_client->requestSetLanguage(this, value);
}
