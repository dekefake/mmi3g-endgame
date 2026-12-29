/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

    int m_data;
};

struct SMostValue1 {
    SMostValue1 &operator=(const SMostValue1 &other) __asm__("FUN_08064d70");

    short m_0;
    CHBString m_4;
};

struct CHBAttachedListener {
    CHBAttachedListener &operator=(const CHBAttachedListener &other) __asm__("FUN_08065a48");

    short m_0;
    short m_2;
};

struct CHBAttachedService {
    CHBAttachedService &operator=(const CHBAttachedService &other) __asm__("FUN_0808b660");

    short m_0;
    short m_2;
};

struct SMostListValue6 {
    SMostListValue6 &operator=(const SMostListValue6 &other) __asm__("FUN_0809983e");

    int m_0;
    short m_4;
};

SMostValue1 &SMostValue1::operator=(const SMostValue1 &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CHBAttachedListener &CHBAttachedListener::operator=(const CHBAttachedListener &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_2 = other.m_2;
    }
    return *this;
}

CHBAttachedService &CHBAttachedService::operator=(const CHBAttachedService &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_2 = other.m_2;
    }
    return *this;
}

SMostListValue6 &SMostListValue6::operator=(const SMostListValue6 &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}
