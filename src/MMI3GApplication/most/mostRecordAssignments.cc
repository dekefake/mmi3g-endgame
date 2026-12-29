/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CMostValueaSERKS_=0x08062f40 _ZN11CMostValue2aSERKS_=0x080634e8 _ZN12CChannelListaSERKS_=0x08086194 _ZN11CMostValue3aSERKS_=0x080915c0 */
class CMostValue {
public:
    CMostValue &operator=(const CMostValue &other);

    int m_0[1];
};

class SMostRecord {
public:
    SMostRecord &operator=(const SMostRecord &other) __asm__("FUN_08062f80");

    CMostValue m_value;
    int m_4[3];
    int m_state;
};

class CMostValue2 {
public:
    CMostValue2 &operator=(const CMostValue2 &other);

    int m_0[1];
};

class SMostRecord2 {
public:
    SMostRecord2 &operator=(const SMostRecord2 &other) __asm__("FUN_08063528");

    CMostValue2 m_value;
    int m_4[5];
    int m_state;
};

class CChannelList {
public:
    CChannelList &operator=(const CChannelList &other);

    int m_0[1];
};

class SMostRecord3 {
public:
    SMostRecord3 &operator=(const SMostRecord3 &other) __asm__("FUN_0808c670");

    CChannelList m_value;
    int m_4[3];
    int m_state;
};

class CMostValue3 {
public:
    CMostValue3 &operator=(const CMostValue3 &other);

    int m_0[1];
};

class SMostRecord4 {
public:
    SMostRecord4 &operator=(const SMostRecord4 &other) __asm__("FUN_08091600");

    CMostValue3 m_value;
    int m_4[4];
    int m_state;
};

SMostRecord &SMostRecord::operator=(const SMostRecord &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}

SMostRecord2 &SMostRecord2::operator=(const SMostRecord2 &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}

SMostRecord3 &SMostRecord3::operator=(const SMostRecord3 &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}

SMostRecord4 &SMostRecord4::operator=(const SMostRecord4 &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}
