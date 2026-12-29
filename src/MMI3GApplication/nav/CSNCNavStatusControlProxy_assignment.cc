/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSNCNavStatusControlProxyData {
public:
    CSNCNavStatusControlProxyData &operator=(const CSNCNavStatusControlProxyData &other) __asm__("FUN_081cc19c");

    char m_data0[16];
};

class SData {
public:
    SData &operator=(const SData &other) __asm__("FUN_081ccbec");

    char m_data[4];
};

class SData2 {
public:
    SData2 &operator=(const SData2 &other) __asm__("FUN_081ccc2c");

    char m_unused0[4];
    CSNCNavStatusControlProxyData m_4;
    SData m_20;
};

class CHBByteList {
public:
    CHBByteList &operator=(const CHBByteList &other) __asm__("FUN_08086194");

    char m_data[4];
};

class SData3 {
public:
    SData3 &operator=(const SData3 &other) __asm__("FUN_081ccc64");

    char m_unused0[4];
    int m_4;
    CHBByteList m_8;
};

class SData4 {
public:
    SData4 &operator=(const SData4 &other) __asm__("FUN_081ccc8c");

    char m_unused0[4];
    int m_4;
    CHBByteList m_8;
};

SData2 &SData2::operator=(const SData2 &other)
{
    m_4 = other.m_4;
    m_20 = other.m_20;
    return *this;
}

SData3 &SData3::operator=(const SData3 &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    return *this;
}

SData4 &SData4::operator=(const SData4 &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    return *this;
}
