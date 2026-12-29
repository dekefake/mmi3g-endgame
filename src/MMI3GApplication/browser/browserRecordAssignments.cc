/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CBrowserValueaSERKS_=0x08822b50 */
class CBrowserValue {
public:
    CBrowserValue &operator=(const CBrowserValue &other);

    int m_0[1];
};

class SBrowserRecord {
public:
    SBrowserRecord &operator=(const SBrowserRecord &other) __asm__("FUN_08822b90");

    CBrowserValue m_value;
    int m_4[4];
    int m_state;
};

SBrowserRecord &SBrowserRecord::operator=(const SBrowserRecord &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}
