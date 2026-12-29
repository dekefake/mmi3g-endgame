/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CFufValueaSERKS_=0x08e71204 */
class CFufValue {
public:
    CFufValue &operator=(const CFufValue &other);

    int m_0[1];
};

class SFufRecord {
public:
    SFufRecord &operator=(const SFufRecord &other) __asm__("FUN_08e6ef18");

    CFufValue m_value;
    int m_state;
};

SFufRecord &SFufRecord::operator=(const SFufRecord &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}
