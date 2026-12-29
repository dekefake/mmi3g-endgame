/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CDiagValueaSERKS_=0x08fd71c6 _ZN9CHBStringaSERKS_=0x080641d0 */
class CDiagValue {
public:
    CDiagValue &operator=(const CDiagValue &other);

    int m_0[1];
};

class SDiagRecord {
public:
    SDiagRecord &operator=(const SDiagRecord &other) __asm__("FUN_08fd82bc");

    CDiagValue m_value;
    int m_4[3];
    int m_state;
};

class CHBString {
public:
    CHBString &operator=(const CHBString &other);

    int m_0[1];
};

class SDiagRecord2 {
public:
    SDiagRecord2 &operator=(const SDiagRecord2 &other) __asm__("FUN_08fda9b8");

    CHBString m_value;
    int m_state;
};

SDiagRecord &SDiagRecord::operator=(const SDiagRecord &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}

SDiagRecord2 &SDiagRecord2::operator=(const SDiagRecord2 &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}
