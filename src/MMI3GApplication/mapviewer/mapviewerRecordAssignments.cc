/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 _ZN15CMapviewerValueaSERKS_=0x08d149bc _ZN16CMapviewerValue2aSERKS_=0x0930bbdc _ZN16CMapviewerValue3aSERKS_=0x09333590 _ZN16CMapviewerValue4aSERKS_=0x09350390 */
class CHBString {
public:
    CHBString &operator=(const CHBString &other);

    int m_0[1];
};

class SMapviewerRecord {
public:
    SMapviewerRecord &operator=(const SMapviewerRecord &other) __asm__("FUN_0810fa80");

    int m_id;
    CHBString m_value;
};

class CMapviewerValue {
public:
    CMapviewerValue &operator=(const CMapviewerValue &other);

    int m_0[1];
};

class SMapviewerRecord2 {
public:
    SMapviewerRecord2 &operator=(const SMapviewerRecord2 &other) __asm__("FUN_08d149fc");

    int m_id;
    CMapviewerValue m_value;
};

class CMapviewerValue2 {
public:
    CMapviewerValue2 &operator=(const CMapviewerValue2 &other);

    int m_0[1];
};

class SMapviewerRecord3 {
public:
    SMapviewerRecord3 &operator=(const SMapviewerRecord3 &other) __asm__("FUN_0930bc1c");

    int m_id;
    CMapviewerValue2 m_value;
};

class CMapviewerValue3 {
public:
    CMapviewerValue3 &operator=(const CMapviewerValue3 &other);

    int m_0[1];
};

class SMapviewerRecord4 {
public:
    SMapviewerRecord4 &operator=(const SMapviewerRecord4 &other) __asm__("FUN_093335d0");

    int m_id;
    CMapviewerValue3 m_value;
};

class CMapviewerValue4 {
public:
    CMapviewerValue4 &operator=(const CMapviewerValue4 &other);

    int m_0[1];
};

class SMapviewerRecord5 {
public:
    SMapviewerRecord5 &operator=(const SMapviewerRecord5 &other) __asm__("FUN_093503d0");

    int m_id;
    CMapviewerValue4 m_value;
};

SMapviewerRecord &SMapviewerRecord::operator=(const SMapviewerRecord &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_value = other.m_value;
    }
    return *this;
}

SMapviewerRecord2 &SMapviewerRecord2::operator=(const SMapviewerRecord2 &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_value = other.m_value;
    }
    return *this;
}

SMapviewerRecord3 &SMapviewerRecord3::operator=(const SMapviewerRecord3 &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_value = other.m_value;
    }
    return *this;
}

SMapviewerRecord4 &SMapviewerRecord4::operator=(const SMapviewerRecord4 &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_value = other.m_value;
    }
    return *this;
}

SMapviewerRecord5 &SMapviewerRecord5::operator=(const SMapviewerRecord5 &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_value = other.m_value;
    }
    return *this;
}
