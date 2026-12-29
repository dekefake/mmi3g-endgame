/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CNavValueaSERKS_=0x08063a08 _ZN10CNavValue2aSERKS_=0x08344ee0 _ZN18SSGNavAppArgument2aSERKS_=0x0833f170 _ZN12CMostPayloadaSERKS_=0x0807d6b4 _ZN10CNavValue3aSERKS_=0x081575e8 _ZN10CNavValue4aSERKS_=0x08de364c */
class CNavValue {
public:
    CNavValue &operator=(const CNavValue &other);

    int m_0[1];
};

class SNavRecord {
public:
    SNavRecord &operator=(const SNavRecord &other) __asm__("FUN_08063a48");

    CNavValue m_value;
    int m_4[3];
    int m_state;
};

class CNavValue2 {
public:
    CNavValue2 &operator=(const CNavValue2 &other);

    int m_0[1];
};

class SNavRecord2 {
public:
    SNavRecord2 &operator=(const SNavRecord2 &other) __asm__("FUN_08132f40");

    int m_id;
    CNavValue2 m_value;
};

class SSGNavAppArgument2 {
public:
    SSGNavAppArgument2 &operator=(const SSGNavAppArgument2 &other);

    int m_0[1];
};

class SNavRecord3 {
public:
    SNavRecord3 &operator=(const SNavRecord3 &other) __asm__("FUN_08133520");

    int m_id;
    SSGNavAppArgument2 m_value;
};

class CMostPayload {
public:
    CMostPayload &operator=(const CMostPayload &other);

    int m_0[1];
};

class SNavRecord4 {
public:
    SNavRecord4 &operator=(const SNavRecord4 &other) __asm__("FUN_081574b0");

    int m_id;
    CMostPayload m_value;
};

class CNavValue3 {
public:
    CNavValue3 &operator=(const CNavValue3 &other);

    int m_0[1];
};

class SNavRecord5 {
public:
    SNavRecord5 &operator=(const SNavRecord5 &other) __asm__("FUN_08157628");

    CNavValue3 m_value;
    int m_4[9];
    int m_state;
};

class CNavValue4 {
public:
    CNavValue4 &operator=(const CNavValue4 &other);

    int m_0[1];
};

class SNavRecord6 {
public:
    SNavRecord6 &operator=(const SNavRecord6 &other) __asm__("FUN_08de368c");

    int m_id;
    CNavValue4 m_value;
};

SNavRecord &SNavRecord::operator=(const SNavRecord &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}

SNavRecord2 &SNavRecord2::operator=(const SNavRecord2 &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_value = other.m_value;
    }
    return *this;
}

SNavRecord3 &SNavRecord3::operator=(const SNavRecord3 &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_value = other.m_value;
    }
    return *this;
}

SNavRecord4 &SNavRecord4::operator=(const SNavRecord4 &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_value = other.m_value;
    }
    return *this;
}

SNavRecord5 &SNavRecord5::operator=(const SNavRecord5 &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}

SNavRecord6 &SNavRecord6::operator=(const SNavRecord6 &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_value = other.m_value;
    }
    return *this;
}
