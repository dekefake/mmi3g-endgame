/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class SettingsStubRange {
public:
    SettingsStubRange &operator=(const SettingsStubRange &other) __asm__("FUN_0870790a");

private:
    int m_0;
    int m_4;
    int m_8;
};

SettingsStubRange &SettingsStubRange::operator=(const SettingsStubRange &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
    }
    return *this;
}
