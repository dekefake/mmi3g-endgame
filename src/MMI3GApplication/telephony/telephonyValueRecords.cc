/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

    int m_data;
};

struct CFieldL {
    CFieldL &operator=(const CFieldL &other) __asm__("FUN_08733318");

    int m_data[5];
};

struct CFieldM {
    CFieldM &operator=(const CFieldM &other) __asm__("FUN_08733468");

    int m_data[7];
};

struct CFieldN {
    CFieldN &operator=(const CFieldN &other) __asm__("FUN_087335b0");

    int m_data[6];
};

struct CBTDevice {
    CBTDevice &operator=(const CBTDevice &other) __asm__("FUN_08f6e78c");

    int m_data[5];
};

struct CFieldF {
    CFieldF &operator=(const CFieldF &other) __asm__("FUN_08736984");

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

struct CFieldD {
    CFieldD &operator=(const CFieldD &other) __asm__("FUN_08736b74");

    int m_0;
    CHBString m_4;
    CHBString m_8;
    int m_12;
};

struct CFieldI {
    CFieldI &operator=(const CFieldI &other) __asm__("FUN_087371fc");

    CFieldL m_0;
    CFieldM m_20;
    CFieldN m_48;
    int m_72;
    int m_76;
    int m_80;
    CHBString m_84;
};

struct STelDevice {
    STelDevice &operator=(const STelDevice &other) __asm__("FUN_08fb9300");

    CHBString m_0;
    CHBString m_4;
    int m_8;
};

struct CBTProfileIds {
    CBTProfileIds &operator=(const CBTProfileIds &other) __asm__("FUN_08fafe78");

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

struct CBTPasskeyStatus {
    CBTPasskeyStatus &operator=(const CBTPasskeyStatus &other) __asm__("FUN_08faff8c");

    int m_0;
    CBTDevice m_4;
    CHBString m_24;
};

CFieldF &CFieldF::operator=(const CFieldF &other)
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
    }
    return *this;
}

CFieldD &CFieldD::operator=(const CFieldD &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
    }
    return *this;
}

CFieldI &CFieldI::operator=(const CFieldI &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_20 = other.m_20;
        m_48 = other.m_48;
        m_72 = other.m_72;
        m_76 = other.m_76;
        m_80 = other.m_80;
        m_84 = other.m_84;
    }
    return *this;
}

STelDevice &STelDevice::operator=(const STelDevice &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
    }
    return *this;
}

CBTProfileIds &CBTProfileIds::operator=(const CBTProfileIds &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
    }
    return *this;
}

CBTPasskeyStatus &CBTPasskeyStatus::operator=(const CBTPasskeyStatus &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_24 = other.m_24;
    }
    return *this;
}
