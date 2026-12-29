/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData {
public:
    int update(const SData *) __asm__("FUN_081d05ac");

    char m_data0[20];
};

class CLaneEntry {
public:
    CLaneEntry &operator=(const CLaneEntry &other) __asm__("FUN_081d05d0");

    char m_unused0[4];
    int m_4;
    SData m_8;
    int m_28;
};

CLaneEntry &CLaneEntry::operator=(const CLaneEntry &other)
{
    m_4 = other.m_4;
    m_8.update(&other.m_8);
    m_28 = other.m_28;
    return *this;
}
