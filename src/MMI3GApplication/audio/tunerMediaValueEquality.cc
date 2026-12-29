/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHBString {
    bool operator==(const CHBString &other) const __asm__("FUN_0806d7e8");
    char *m_text;
};

struct CMediaVersion {
    bool operator==(const CMediaVersion &other) const __asm__("FUN_0907b03a");
    int m_0;
    int m_4;
};

struct CMediaColour {
    bool operator==(const CMediaColour &other) const __asm__("FUN_0907cf00");
    int m_0;
    int m_4;
};

struct AMFMTunerValueA {
    bool operator==(const AMFMTunerValueA &other) const __asm__("FUN_090757e8");
    int m_0;
    int m_4;
    CHBString m_8;
    int m_12;
    int m_16;
};

bool AMFMTunerValueA::operator==(const AMFMTunerValueA &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    return isEqual;
}

struct AMFMTunerValueB {
    bool operator==(const AMFMTunerValueB &other) const __asm__("FUN_090759d4");
    int m_0;
    CHBString m_4;
    CHBString m_8;
    int m_12;
    int m_16;
    unsigned m_20 : 24;
};

bool AMFMTunerValueB::operator==(const AMFMTunerValueB &other) const
{
    bool isEqual = false;
    if (this == &other)
        isEqual = true;
    else if (m_0 == other.m_0 && m_4 == other.m_4 && m_8 == other.m_8 &&
             m_12 == other.m_12 && m_16 == other.m_16 &&
             m_20 == other.m_20)
        isEqual = true;
    return isEqual;
}

struct DABTunerValueA {
    bool operator==(const DABTunerValueA &other) const __asm__("FUN_09077638");
    long long m_0;
    long long m_8;
    int m_16;
    CHBString m_20;
    CHBString m_24;
    int m_28;
};

bool DABTunerValueA::operator==(const DABTunerValueA &other) const
{
    bool isEqual = false;
    if (m_0 == other.m_0 && m_8 == other.m_8 &&
        m_16 == other.m_16 && m_20 == other.m_20 && m_24 == other.m_24 &&
        m_28 == other.m_28)
        isEqual = true;
    return isEqual;
}

struct DABTunerValueB {
    bool operator==(const DABTunerValueB &other) const __asm__("FUN_09078180");
    int m_0;
    int m_4;
    int m_8;
    CHBString m_12;
    int m_16;
};

bool DABTunerValueB::operator==(const DABTunerValueB &other) const
{
    bool isEqual = false;
    if (m_0 == other.m_0 && m_4 == other.m_4 &&
        m_8 == other.m_8 && m_12 == other.m_12 &&
        m_16 == other.m_16)
        isEqual = true;
    return isEqual;
}

struct MediaValueA {
    bool operator==(const MediaValueA &other) const __asm__("FUN_0907b114");
    int m_0;
    int m_4;
    CHBString m_8;
    CHBString m_12;
    int m_16;
    int m_20;
    CMediaVersion m_24;
    unsigned m_32 : 24;
};

bool MediaValueA::operator==(const MediaValueA &other) const
{
    if (m_0 == other.m_0 && m_4 == other.m_4 &&
        m_8 == other.m_8 && m_16 == other.m_16 &&
        m_20 == other.m_20 && m_24 == other.m_24 &&
        m_32 == other.m_32 && m_12 == other.m_12)
        return true;
    return false;
}

struct MediaValueB {
    bool operator==(const MediaValueB &other) const __asm__("FUN_0907d0d8");
    int m_0;
    int m_4;
    CHBString m_8;
    CMediaColour m_12;
    CMediaColour m_20;
};

bool MediaValueB::operator==(const MediaValueB &other) const
{
    if (m_0 == other.m_0 && m_4 == other.m_4 &&
        m_8 == other.m_8 && m_12 == other.m_12 && m_20 == other.m_20)
        return true;
    return false;
}

struct MediaValueC {
    bool operator==(const MediaValueC &other) const __asm__("FUN_0907b970");
    unsigned char m_0;
    int m_4;
    int m_8;
    CHBString m_12;
    CHBString m_16;
    unsigned char m_20;
    int m_24;
    int m_28;
};

bool MediaValueC::operator==(const MediaValueC &other) const
{
    bool isEqual = false;
    if (this == &other)
        isEqual = true;
    else if (m_0 == other.m_0 && m_4 == other.m_4 &&
             m_8 == other.m_8 && m_12 == other.m_12 &&
             m_16 == other.m_16 && m_20 == other.m_20 &&
             m_24 == other.m_24 && m_28 == other.m_28)
        isEqual = true;
    return isEqual;
}

struct DABTunerValueC {
    bool operator==(const DABTunerValueC &other) const __asm__("FUN_090775f2");
    long long m_0;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

bool DABTunerValueC::operator==(const DABTunerValueC &other) const
{
    bool isEqual = false;
    if (m_0 == other.m_0 && m_8 == other.m_8 &&
        m_12 == other.m_12 && m_16 == other.m_16 &&
        m_20 == other.m_20)
        isEqual = true;
    return isEqual;
}

struct DABTunerValueD {
    bool operator==(const DABTunerValueD &other) const __asm__("FUN_0907754c");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
    int m_64;
    int m_68;
};

bool DABTunerValueD::operator==(const DABTunerValueD &other) const
{
    bool isEqual = false;
    if (m_0 == other.m_0 &&
        m_4 == other.m_4 &&
        m_8 == other.m_8 &&
        m_12 == other.m_12 &&
        m_16 == other.m_16 &&
        m_20 == other.m_20 &&
        m_24 == other.m_24 &&
        m_28 == other.m_28 &&
        m_32 == other.m_32 &&
        m_36 == other.m_36 &&
        m_40 == other.m_40 &&
        m_44 == other.m_44 &&
        m_48 == other.m_48 &&
        m_52 == other.m_52 &&
        m_56 == other.m_56 &&
        m_60 == other.m_60 &&
        m_64 == other.m_64 && m_68 == other.m_68)
        isEqual = true;
    return isEqual;
}

extern const char amfmProgramTypeNames[33][12] __asm__("s_0998c668");

struct CAMFMProgramType {
    const char *name() const __asm__("FUN_09073518");
    char m_0[11];
    unsigned char m_programType;
};

const char *CAMFMProgramType::name() const
{
    switch (m_programType) {
    case 0: return amfmProgramTypeNames[1];
    case 1: return amfmProgramTypeNames[2];
    case 2: return amfmProgramTypeNames[3];
    case 3: return amfmProgramTypeNames[4];
    case 4: return amfmProgramTypeNames[5];
    case 5: return amfmProgramTypeNames[6];
    case 6: return amfmProgramTypeNames[7];
    case 7: return amfmProgramTypeNames[8];
    case 8: return amfmProgramTypeNames[9];
    case 9: return amfmProgramTypeNames[10];
    case 10: return amfmProgramTypeNames[11];
    case 11: return amfmProgramTypeNames[12];
    case 12: return amfmProgramTypeNames[13];
    case 13: return amfmProgramTypeNames[14];
    case 14: return amfmProgramTypeNames[15];
    case 15: return amfmProgramTypeNames[16];
    case 16: return amfmProgramTypeNames[17];
    case 17: return amfmProgramTypeNames[18];
    case 18: return amfmProgramTypeNames[19];
    case 19: return amfmProgramTypeNames[20];
    case 20: return amfmProgramTypeNames[21];
    case 21: return amfmProgramTypeNames[22];
    case 22: return amfmProgramTypeNames[23];
    case 23: return amfmProgramTypeNames[24];
    case 24: return amfmProgramTypeNames[25];
    case 25: return amfmProgramTypeNames[26];
    case 26: return amfmProgramTypeNames[27];
    case 27: return amfmProgramTypeNames[28];
    case 28: return amfmProgramTypeNames[29];
    case 29: return amfmProgramTypeNames[30];
    case 30: return amfmProgramTypeNames[31];
    case 31: return amfmProgramTypeNames[32];
    }
    return amfmProgramTypeNames[0];
}
