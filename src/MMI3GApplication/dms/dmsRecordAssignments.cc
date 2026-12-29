/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListaSERKS_=0x080b1208 _ZN9CDmsValueaSERKS_=0x08330018 _ZN9CHBStringaSERKS_=0x080641d0 */
class CHBStringList {
public:
    CHBStringList &operator=(const CHBStringList &other);

    int m_0[1];
};

class SDmsRecord {
public:
    SDmsRecord &operator=(const SDmsRecord &other) __asm__("FUN_0830e6c4");

    int m_id;
    CHBStringList m_value;
};

class CDmsValue {
public:
    CDmsValue &operator=(const CDmsValue &other);

    int m_0[1];
};

class SDmsRecord2 {
public:
    SDmsRecord2 &operator=(const SDmsRecord2 &other) __asm__("FUN_08311cc0");

    int m_id;
    CDmsValue m_value;
};

class CHBString {
public:
    CHBString &operator=(const CHBString &other);

    int m_0[1];
};

class SDmsRecord3 {
public:
    SDmsRecord3 &operator=(const SDmsRecord3 &other) __asm__("FUN_08312560");

    CHBString m_value;
    int m_state;
};

class SDmsRecord4 {
public:
    SDmsRecord4 &operator=(const SDmsRecord4 &other) __asm__("FUN_0832cdcc");

    CHBString m_value;
    int m_state;
};

SDmsRecord &SDmsRecord::operator=(const SDmsRecord &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_value = other.m_value;
    }
    return *this;
}

SDmsRecord2 &SDmsRecord2::operator=(const SDmsRecord2 &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_value = other.m_value;
    }
    return *this;
}

SDmsRecord3 &SDmsRecord3::operator=(const SDmsRecord3 &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}

SDmsRecord4 &SDmsRecord4::operator=(const SDmsRecord4 &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}
