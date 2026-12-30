/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class CHBOutputStream;
class SData;

class SData2 {
public:
    SData2 &operator=(const SData2 &other) __asm__("FUN_08658f10");

    char m_data0[36];
};

class AccountStubFieldC {
public:
    AccountStubFieldC &operator=(const AccountStubFieldC &other) __asm__("FUN_0872eb58");

    CHBString m_0;
    CHBString m_4;
    int m_8;
    SData2 m_12;
    int m_48;
    int m_52;
};

class CHBAccountStub {
public:
    int sendAttribute(int) __asm__("FUN_0872eca8");
    int sendAttribute2(SData *data) __asm__("FUN_0872ef74");

    char m_unused0[252];
    int m_252;
};

class ESWDownloadValue5 {
public:
    char m_data0[4];
};

class SData3 {
public:
    int update(CHBOutputStream &) const __asm__("FUN_0872f6a4");

    char m_data0[36];
};

class ESWDownloadValue8 {
public:
    char m_data0[4];
};

class CSPHSWDownloadResponsePartA {
public:
    CHBString m_0;
    CHBString m_4;
    ESWDownloadValue5 m_8;
    SData3 m_12;
    ESWDownloadValue8 m_48;
    ESWDownloadValue5 m_52;
};

class CEventRecord16Field2 {
public:
    CEventRecord16Field2 &operator=(const CEventRecord16Field2 &other) __asm__("FUN_0872fc18");

    CHBString m_0;
    CHBString m_4;
    int m_8;
    SData2 m_12;
    int m_48;
    int m_52;
};

class SData {
public:
    int m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue5 &value) __asm__("FUN_0872f4a2");
CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue8 &value) __asm__("FUN_0872f556");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSWDownloadResponsePartA &value) __asm__("FUN_0872f70c");

AccountStubFieldC &AccountStubFieldC::operator=(const AccountStubFieldC &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_48 = other.m_48;
    m_52 = other.m_52;
    return *this;
}

int CHBAccountStub::sendAttribute2(SData *data)
{
    m_252 = data->m_0;
    return sendAttribute(-1073741820);
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSWDownloadResponsePartA &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    value.m_12.update(stream);
    stream << value.m_48;
    stream << value.m_52;
    return stream;
}

CEventRecord16Field2 &CEventRecord16Field2::operator=(const CEventRecord16Field2 &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_48 = other.m_48;
    m_52 = other.m_52;
    return *this;
}
