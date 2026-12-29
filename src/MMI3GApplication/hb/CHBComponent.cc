/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBComponent {
public:
    void addThread(int value, const char *text) __asm__("FUN_08074a60");
    void addDevice(const char *text, const char *text2) __asm__("FUN_08074f90");
    void addThreadComponent(const char *text, const char *text2) __asm__("FUN_08074fb8");
    void addAlias(const char *text, const char *text2) __asm__("FUN_08074fe4");

    int m_pad;
    int m_value;
    int m_pad2[6];
    int m_value2;
    int m_pad3[20];
    int m_value3;
    int m_pad4[6];
    int m_value4;
};

int handle(const int *, const char *const &, const int &) __asm__("FUN_08074a24");
int handle2(const int *, const char *const &, const char *const &) __asm__("FUN_08074f54");

void CHBComponent::addThread(int value, const char *text)
{
    handle(&m_value3, text, value);
}

void CHBComponent::addDevice(const char *text, const char *text2)
{
    handle2(&m_value2, text2, text);
}

void CHBComponent::addThreadComponent(const char *text, const char *text2)
{
    handle2(&m_value4, text, text2);
}

void CHBComponent::addAlias(const char *text, const char *text2)
{
    handle2(&m_value, text, text2);
}
