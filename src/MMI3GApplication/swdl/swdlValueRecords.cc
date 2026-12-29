/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CSwdlString {
    CSwdlString &operator=(const CSwdlString &other) __asm__("FUN_08609dd0");

    int m_data[3];
};

struct CSWDataList {
    CSWDataList &operator=(const CSWDataList &other) __asm__("FUN_086484b8");

    int m_data[5];
};

struct CPart48548 {
    CPart48548 &operator=(const CPart48548 &other) __asm__("FUN_08648548");

    int m_data[24];
};

struct CPart5685c {
    CPart5685c &operator=(const CPart5685c &other) __asm__("FUN_0865685c");

    int m_data[5];
};

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

    int m_data;
};

struct CHBPairList {
    CHBPairList &operator=(const CHBPairList &other) __asm__("FUN_080b1208");

    int m_data[4];
};

struct SSwdlDevice {
    SSwdlDevice &operator=(const SSwdlDevice &other) __asm__("FUN_08648190");

    int m_0;
    CSwdlString m_4;
    char m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    CSwdlString m_36;
    CSwdlString m_48;
    int m_60;
    int m_64;
    int m_68;
    int m_72;
    int m_76;
};

struct SSwdlDeviceDescription {
    SSwdlDeviceDescription &operator=(const SSwdlDeviceDescription &other) __asm__("FUN_0864856c");

    int m_0;
    CSwdlString m_4;
    char m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    char m_52;
    CSWDataList m_56;
    CPart48548 m_76;
    int m_172;
    int m_176;
    int m_180;
    int m_184;
    int m_188;
    short m_192;
    int m_196;
    CSwdlString m_200;
    CSwdlString m_212;
};

struct SSwdlDeviceTexts {
    SSwdlDeviceTexts &operator=(const SSwdlDeviceTexts &other) __asm__("FUN_08656880");

    CSwdlString m_0;
    CSwdlString m_12;
    int m_24;
    char m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    CPart5685c m_48;
    CPart5685c m_68;
    int m_88;
    int m_92;
    CSwdlString m_96;
    int m_108;
    CSwdlString m_112;
    int m_124;
    int m_128;
};

struct CSwdlSelectionAttribute {
    CSwdlSelectionAttribute &operator=(const CSwdlSelectionAttribute &other) __asm__("FUN_08728218");

    CHBString m_0;
    CHBPairList m_4;
    CHBPairList m_20;
};

SSwdlDevice &SSwdlDevice::operator=(const SSwdlDevice &other)
{
    m_4 = other.m_4;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_36 = other.m_36;
    m_48 = other.m_48;
    m_60 = other.m_60;
    m_64 = other.m_64;
    m_68 = other.m_68;
    m_72 = other.m_72;
    m_76 = other.m_76;
    return *this;
}

SSwdlDeviceDescription &SSwdlDeviceDescription::operator=(const SSwdlDeviceDescription &other)
{
    m_4 = other.m_4;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_36 = other.m_36;
    m_40 = other.m_40;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_52 = other.m_52;
    m_56 = other.m_56;
    m_76 = other.m_76;
    m_172 = other.m_172;
    m_176 = other.m_176;
    m_180 = other.m_180;
    m_184 = other.m_184;
    m_188 = other.m_188;
    m_192 = other.m_192;
    m_196 = other.m_196;
    m_200 = other.m_200;
    m_212 = other.m_212;
    return *this;
}

SSwdlDeviceTexts &SSwdlDeviceTexts::operator=(const SSwdlDeviceTexts &other)
{
    m_0 = other.m_0;
    m_12 = other.m_12;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_36 = other.m_36;
    m_40 = other.m_40;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_68 = other.m_68;
    m_88 = other.m_88;
    m_92 = other.m_92;
    m_96 = other.m_96;
    m_108 = other.m_108;
    m_112 = other.m_112;
    m_124 = other.m_124;
    m_128 = other.m_128;
    return *this;
}

CSwdlSelectionAttribute &CSwdlSelectionAttribute::operator=(const CSwdlSelectionAttribute &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_20 = other.m_20;
    }
    return *this;
}
