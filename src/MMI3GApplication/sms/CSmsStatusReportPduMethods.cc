/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSmsTimeStamp {
public:
    CSmsTimeStamp &operator=(const CSmsTimeStamp &other) __asm__("FUN_08962b18");

    int m_0;
};

class CSmsDeliverPdu {
public:
    int vf14(int &value) __asm__("FUN_08f7a452");
    int vf74(int &value) __asm__("FUN_08f7a480");
    int vf28(int &value) __asm__("FUN_08f7a494");
    int vf78(int &value) __asm__("FUN_08f7a4a8");
    int vf7c(const CSmsTimeStamp &value) __asm__("FUN_08f7a554");

    int m_0[7];
    int m_28;
    int m_32;
    int m_36;
    int m_40[9];
    CSmsTimeStamp m_76;
};

class CSmsStatusReportPdu {
public:
    int vf14(int &value) __asm__("FUN_08f7972e");
    int vf3c(const unsigned char &value) __asm__("FUN_08f79742");
    int vf40(unsigned char &value) __asm__("FUN_08f79758");
    int vf34(const int &value) __asm__("FUN_08f797d4");
    int vf38(int &value) __asm__("FUN_08f797e8");
    int vfc8(const int &value) __asm__("FUN_08f797fc");
    int vf74(int &value) __asm__("FUN_08f79810");
    int vf7c(const CSmsTimeStamp &value) __asm__("FUN_08f79824");
    int vf84(const CSmsTimeStamp &value) __asm__("FUN_08f79860");
    int vf8c(const unsigned char &value) __asm__("FUN_08f7989c");
    int vf90(unsigned char &value) __asm__("FUN_08f798b2");

    int m_0[2];
    int m_8;
    int m_12;
    signed char m_16;
    char m_17[39];
    CSmsTimeStamp m_56;
    int m_60[4];
    CSmsTimeStamp m_76;
    int m_80[4];
    signed char m_96;
};

class CSmsValidity {
public:
    CSmsValidity &operator=(const CSmsValidity &other) __asm__("FUN_08962b50");

    int m_0;
};

class CSmsSubmitPdu {
public:
    int vf14(int &value) __asm__("FUN_08f79de6");
    int vf1c(int &value) __asm__("FUN_08f79e14");
    int vf24(const int &value) __asm__("FUN_08f79e4c");
    int vf28(int &value) __asm__("FUN_08f79e60");
    int vf2c(const int &value) __asm__("FUN_08f79e74");
    int vf30(int &value) __asm__("FUN_08f79e88");
    int vf3c(const unsigned char &value) __asm__("FUN_08f79e9c");
    int vf40(unsigned char &value) __asm__("FUN_08f79eb2");
    int vf6c(const CSmsValidity &value) __asm__("FUN_08f79f60");
    int vf98(int value) __asm__("FUN_08f7b520");
    int vf9c(int &value) __asm__("FUN_08f7b532");

    int m_0[2];
    int m_8;
    int m_12[4];
    int m_28;
    int m_32;
    int m_36;
    signed char m_40;
    char m_41[39];
    CSmsValidity m_80;
};

int CSmsStatusReportPdu::vf14(int &value)
{
    value = 3;
    return 0;
}

int CSmsStatusReportPdu::vf3c(const unsigned char &value)
{
    m_16 = value;
    return 0;
}

int CSmsStatusReportPdu::vf40(unsigned char &value)
{
    value = m_16;
    return 0;
}

int CSmsStatusReportPdu::vf34(const int &value)
{
    m_8 = value;
    return 0;
}

int CSmsStatusReportPdu::vf38(int &value)
{
    value = m_8;
    return 0;
}

int CSmsStatusReportPdu::vfc8(const int &value)
{
    m_12 = value;
    return 0;
}

int CSmsStatusReportPdu::vf74(int &value)
{
    value = m_12;
    return 0;
}

int CSmsStatusReportPdu::vf7c(const CSmsTimeStamp &value)
{
    m_56 = value;
    return 0;
}

int CSmsStatusReportPdu::vf84(const CSmsTimeStamp &value)
{
    m_76 = value;
    return 0;
}

int CSmsStatusReportPdu::vf8c(const unsigned char &value)
{
    m_96 = value;
    return 0;
}

int CSmsStatusReportPdu::vf90(unsigned char &value)
{
    value = m_96;
    return 0;
}

int CSmsSubmitPdu::vf14(int &value)
{
    value = 5;
    return 0;
}

int CSmsSubmitPdu::vf1c(int &value)
{
    value = m_28;
    return 0;
}

int CSmsSubmitPdu::vf24(const int &value)
{
    m_36 = value;
    return 0;
}

int CSmsSubmitPdu::vf28(int &value)
{
    value = m_36;
    return 0;
}

int CSmsSubmitPdu::vf2c(const int &value)
{
    m_32 = value;
    return 0;
}

int CSmsSubmitPdu::vf30(int &value)
{
    value = m_32;
    return 0;
}

int CSmsSubmitPdu::vf3c(const unsigned char &value)
{
    m_40 = value;
    return 0;
}

int CSmsSubmitPdu::vf40(unsigned char &value)
{
    value = m_40;
    return 0;
}

int CSmsSubmitPdu::vf6c(const CSmsValidity &value)
{
    m_80 = value;
    return 0;
}

int CSmsDeliverPdu::vf14(int &value)
{
    value = 1;
    return 0;
}

int CSmsDeliverPdu::vf74(int &value)
{
    value = m_28;
    return 0;
}

int CSmsDeliverPdu::vf28(int &value)
{
    value = m_36;
    return 0;
}

int CSmsDeliverPdu::vf78(int &value)
{
    value = m_32;
    return 0;
}

int CSmsDeliverPdu::vf7c(const CSmsTimeStamp &value)
{
    m_76 = value;
    return 0;
}

int CSmsSubmitPdu::vf98(int value)
{
    m_8 = value;
    return 0;
}

int CSmsSubmitPdu::vf9c(int &value)
{
    value = m_8;
    return 0;
}
