/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CSwdlValueaSERKS_=0x08073d58 _ZN9CHBStringaSERKS_=0x080641d0 _ZN4Sub1aSERKS_=0x08609dd0 */
class CSwdlValue {
public:
    CSwdlValue &operator=(const CSwdlValue &other);

    int m_0[1];
};

class CHBProxyIndex {
public:
    CHBProxyIndex &operator=(const CHBProxyIndex &other) __asm__("FUN_080710cc");

    CSwdlValue m_value;
    int m_4[1];
    int m_state;
};

class CHBString {
public:
    CHBString &operator=(const CHBString &other);

    int m_0[1];
};

class SSwdlRecord {
public:
    SSwdlRecord &operator=(const SSwdlRecord &other) __asm__("FUN_086bcd5c");

    CHBString m_value;
    int m_state;
};

class Sub1 {
public:
    Sub1 &operator=(const Sub1 &other);

    int m_0[1];
};

class SSwdlRecord2 {
public:
    SSwdlRecord2 &operator=(const SSwdlRecord2 &other) __asm__("FUN_086ec9f8");

    Sub1 m_value;
    int m_4[2];
    int m_state;
};

CHBProxyIndex &CHBProxyIndex::operator=(const CHBProxyIndex &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}

SSwdlRecord &SSwdlRecord::operator=(const SSwdlRecord &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}

SSwdlRecord2 &SSwdlRecord2::operator=(const SSwdlRecord2 &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}
