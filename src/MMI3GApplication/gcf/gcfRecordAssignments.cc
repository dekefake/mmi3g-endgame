/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
class CHBString {
public:
    CHBString &operator=(const CHBString &other);

    int m_0[1];
};

class SGcfRecord {
public:
    SGcfRecord &operator=(const SGcfRecord &other) __asm__("FUN_08f72b20");

    CHBString m_value;
    int m_state;
};

SGcfRecord &SGcfRecord::operator=(const SGcfRecord &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}
