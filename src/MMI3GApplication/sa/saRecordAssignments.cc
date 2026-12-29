/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CSaValueaSERKS_=0x080613b4 _ZN9CSaValue2aSERKS_=0x08073d58 */
class CSaValue {
public:
    CSaValue &operator=(const CSaValue &other);

    int m_0[1];
};

class SSaRecord {
public:
    SSaRecord &operator=(const SSaRecord &other) __asm__("FUN_0806f750");

    int m_id;
    CSaValue m_value;
};

class CSaValue2 {
public:
    CSaValue2 &operator=(const CSaValue2 &other);

    int m_0[1];
};

class CHBInterfaceWatch {
public:
    CHBInterfaceWatch &operator=(const CHBInterfaceWatch &other) __asm__("FUN_080700e0");

    CSaValue2 m_value;
    int m_4[1];
    int m_state;
};

SSaRecord &SSaRecord::operator=(const SSaRecord &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_value = other.m_value;
    }
    return *this;
}

CHBInterfaceWatch &CHBInterfaceWatch::operator=(const CHBInterfaceWatch &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}
