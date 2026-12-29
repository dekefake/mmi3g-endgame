/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOutputStream;
class CHBInputStream;

class CHBIntList {
public:
    int update(CHBOutputStream &) const __asm__("FUN_080ec7f4");
    int update2(CHBInputStream &) __asm__("FUN_080ec98c");

    char m_data[4];
};

class ETmcValue4 {
public:
    char m_data0[4];
};

class STmcRecord9 {
public:
    ETmcValue4 m_0;
    CHBIntList m_4;
};

class ETmcValue4_2 {
public:
    char m_data0[4];
};

class STmcRecord10 {
public:
    ETmcValue4_2 m_0;
    CHBIntList m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcValue4 &value) __asm__("FUN_080f83fa");
CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcRecord9 &value) __asm__("FUN_080f847c");
CHBInputStream &operator>>(CHBInputStream &stream, ETmcValue4_2 &value) __asm__("FUN_080f83dc");
CHBInputStream &operator>>(CHBInputStream &stream, STmcRecord10 &value) __asm__("FUN_080f8828");

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcRecord9 &value)
{
    value.m_4.update(stream);
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STmcRecord10 &value)
{
    value.m_4.update2(stream);
    stream >> value.m_0;
    return stream;
}
