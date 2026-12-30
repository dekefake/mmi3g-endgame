/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CNavLocationC1Ev=0x08343ed8 _ZN22CSGSActiveHMIResponse2C1ER15CHBOutputStream=0x08dce024 _ZN22CSGSActiveHMIResponse2C1Ev=0x08dce0d0 */
class CHBOutputStream;
class CHBInputStream;

class CNavLocation {
public:
    CNavLocation();
    ~CNavLocation();
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");

    char m_data0[36];
};

class CSGSActiveHMIResponse {
public:
    char m_data0[12];
};

class CSGSActiveHMIResponse2 {
public:
    CSGSActiveHMIResponse2(CHBOutputStream &stream);
    CSGSActiveHMIResponse2();

    CSGSActiveHMIResponse m_0;
    CNavLocation m_12;
    CNavLocation m_48;
};

class CStringList {
public:
    CStringList &operator=(const CStringList &other) __asm__("FUN_0832d5f8");

    char m_data0[16];
};

class CNavEntries {
public:
    CNavEntries &operator=(const CNavEntries &other) __asm__("FUN_08db1bf0");

    char m_data0[16];
};

class SSGSNavArgument1 {
public:
    SSGSNavArgument1 &operator=(const SSGSNavArgument1 &other) __asm__("FUN_08dd0764");

    char m_unused0[4];
    CStringList m_4;
    int m_20;
    int m_24;
    int m_28;
    CNavEntries m_32;
    int m_48;
    CNavLocation m_52;
};

class CHBStringList {
public:
    int update(CHBOutputStream &) const __asm__("FUN_0832de64");
    int update3(CHBInputStream &) __asm__("FUN_0832e070");

    char m_data0[16];
};

class SData {
public:
    int update2(CHBOutputStream &) const __asm__("FUN_08dd18bc");
    int update4(CHBInputStream &) __asm__("FUN_08dd1b60");

    char m_data0[16];
};

class CGMap2DLocation {
public:
    char m_data[4];
};

class CSGSNavRequestPartG {
public:
    char m_unused0[4];
    CHBStringList m_4;
    long m_20;
    long m_24;
    long m_28;
    SData m_32;
    long m_48;
    CGMap2DLocation m_52;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSActiveHMIResponse &value) __asm__("FUN_08dcdd40");
CHBOutputStream &operator<<(CHBOutputStream &stream, const long &value) __asm__("FUN_0806232e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMap2DLocation &value) __asm__("FUN_08344ab0");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSNavRequestPartG &value) __asm__("FUN_08dd1920");
CHBInputStream &operator>>(CHBInputStream &stream, long &value) __asm__("FUN_08062310");
CHBInputStream &operator>>(CHBInputStream &stream, CGMap2DLocation &value) __asm__("FUN_08344a24");
CHBInputStream &operator>>(CHBInputStream &stream, CSGSNavRequestPartG &value) __asm__("FUN_08dd1bd4");

CSGSActiveHMIResponse2::CSGSActiveHMIResponse2(CHBOutputStream &stream)
{
    stream << m_0;
}

CSGSActiveHMIResponse2::CSGSActiveHMIResponse2()
{
}

SSGSNavArgument1 &SSGSNavArgument1::operator=(const SSGSNavArgument1 &other)
{
    m_4 = other.m_4;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_48 = other.m_48;
    m_52 = other.m_52;
    return *this;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSNavRequestPartG &value)
{
    value.m_4.update(stream);
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    value.m_32.update2(stream);
    stream << value.m_48;
    stream << value.m_52;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGSNavRequestPartG &value)
{
    value.m_4.update3(stream);
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    value.m_32.update4(stream);
    stream >> value.m_48;
    stream >> value.m_52;
    return stream;
}
