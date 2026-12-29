/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

    int m_data;
};

struct CFieldA {
    CFieldA &operator=(const CFieldA &other) __asm__("FUN_080d6bd4");

    int m_data;
};

struct STunerListItem {
    STunerListItem &operator=(const STunerListItem &other) __asm__("FUN_08895ea0");

    int m_0;
    CHBString m_4;
    CHBString m_8;
    CFieldA m_12;
};

struct CHDBlendingAttribute {
    CHDBlendingAttribute &operator=(const CHDBlendingAttribute &other) __asm__("FUN_08f6c77c");

    int m_0;
    int m_4;
    char m_8;
    char m_9;
    char m_10;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
};

struct CAMFMTunerAttribute11 {
    CAMFMTunerAttribute11 &operator=(const CAMFMTunerAttribute11 &other) __asm__("FUN_08f6cf30");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CHBString m_20;
    char m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

struct STunerTexts {
    STunerTexts &operator=(const STunerTexts &other) __asm__("FUN_08f7bcb4");

    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    int m_16;
    int m_20;
};

STunerListItem &STunerListItem::operator=(const STunerListItem &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    return *this;
}

CHDBlendingAttribute &CHDBlendingAttribute::operator=(const CHDBlendingAttribute &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_9 = other.m_9;
        m_10 = other.m_10;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_24 = other.m_24;
    }
    return *this;
}

CAMFMTunerAttribute11 &CAMFMTunerAttribute11::operator=(const CAMFMTunerAttribute11 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_24 = other.m_24;
        m_28 = other.m_28;
        m_32 = other.m_32;
        m_36 = other.m_36;
        m_40 = other.m_40;
        m_44 = other.m_44;
    }
    return *this;
}

STunerTexts &STunerTexts::operator=(const STunerTexts &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
    }
    return *this;
}
