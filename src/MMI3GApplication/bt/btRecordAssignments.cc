/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
class CHBString {
public:
    CHBString &operator=(const CHBString &other);

    int m_0[1];
};

class SBtRecord {
public:
    SBtRecord &operator=(const SBtRecord &other) __asm__("FUN_08880974");

    int m_id;
    CHBString m_value;
};

class SBtRecord2 {
public:
    SBtRecord2 &operator=(const SBtRecord2 &other) __asm__("FUN_08f6093c");

    CHBString m_value;
    int m_state;
};

SBtRecord &SBtRecord::operator=(const SBtRecord &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_value = other.m_value;
    }
    return *this;
}

SBtRecord2 &SBtRecord2::operator=(const SBtRecord2 &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}
