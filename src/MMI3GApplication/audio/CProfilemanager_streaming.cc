/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOutputStream;
class CHBInputStream;

class SData {
public:
    char m_data[4];
};

class SHbStreamItem32 {
public:
    int m_0;
    int m_4;
    SData m_8;
};

class SData2 {
public:
    char m_data[4];
};

class SHbStreamItem41 {
public:
    int m_0;
    int m_4;
    SData2 m_8;
};

class SData3 {
public:
    char m_unused0[72];
    unsigned m_72;
    unsigned m_76;
};

int update(const SData &, CHBOutputStream &) __asm__("FUN_09078360");
int update2(SData2 &, CHBInputStream &) __asm__("FUN_09078408");
int update3(const SData3 &, CHBOutputStream &) __asm__("FUN_090784f8");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SHbStreamItem32 &value) __asm__("FUN_090783c8");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, SHbStreamItem41 &value) __asm__("FUN_0907847c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value) __asm__("FUN_0805edb2");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SData3 &value) __asm__("FUN_09078560");

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHbStreamItem32 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    update(value.m_8, stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SHbStreamItem41 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    update2(value.m_8, stream);
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SData3 &value)
{
    update3(value, stream);
    stream << value.m_72;
    stream << value.m_76;
    return stream;
}
