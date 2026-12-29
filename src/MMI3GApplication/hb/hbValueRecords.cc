/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

    int m_data;
};

struct SHbListElement3 {
    SHbListElement3 &operator=(const SHbListElement3 &other) __asm__("FUN_08063028");

    short m_0;
    char m_2;
};

struct SDmsText {
    SDmsText &operator=(const SDmsText &other) __asm__("FUN_0833698c");

    int m_0;
    int m_4;
    CHBString m_8;
};

struct CHBDmsError {
    CHBDmsError &operator=(const CHBDmsError &other) __asm__("FUN_08330018");

    int m_0;
    CHBString m_4;
};

SHbListElement3 &SHbListElement3::operator=(const SHbListElement3 &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_2 = other.m_2;
    }
    return *this;
}

SDmsText &SDmsText::operator=(const SDmsText &other)
{
    if (&other != this) {
        m_4 = other.m_4;
        m_8 = other.m_8;
    }
    return *this;
}

CHBDmsError &CHBDmsError::operator=(const CHBDmsError &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}
