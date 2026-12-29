/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOutputStream;
class CHBInputStream;

class SData {
public:
    int update(CHBOutputStream &) const __asm__("FUN_085f6f00");

    char m_data[4];
};

class SDisplaymanagementStreamItem1 {
public:
    long m_0;
    SData m_4;
};

class SData2 {
public:
    int update2(CHBInputStream &) __asm__("FUN_085f7008");

    char m_data[4];
};

class SDisplaymanagementStreamItem2 {
public:
    long m_0;
    SData2 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const long &value) __asm__("FUN_0806232e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SDisplaymanagementStreamItem1 &value) __asm__("FUN_085f6f64");
CHBInputStream &operator>>(CHBInputStream &stream, long &value) __asm__("FUN_08062310");
CHBInputStream &operator>>(CHBInputStream &stream, SDisplaymanagementStreamItem2 &value) __asm__("FUN_085f707c");

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDisplaymanagementStreamItem1 &value)
{
    stream << value.m_0;
    value.m_4.update(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDisplaymanagementStreamItem2 &value)
{
    stream >> value.m_0;
    value.m_4.update2(stream);
    return stream;
}
