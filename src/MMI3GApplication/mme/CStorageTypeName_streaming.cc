/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOutputStream;
class CHBInputStream;

class SMapviewerData2 {
public:
    char m_data0[8];
};

class CSGMmeRipRequestPartE {
public:
    int update(CHBOutputStream &) const __asm__("FUN_0845d9cc");
    int update2(CHBInputStream &) __asm__("FUN_0845dcb4");

    char m_data[4];
};

class SMmeRecord5 {
public:
    SMapviewerData2 m_0;
    CSGMmeRipRequestPartE m_8;
};

class SMapviewerData2_2 {
public:
    char m_data0[8];
};

class SMmeRecord7 {
public:
    SMapviewerData2_2 m_0;
    CSGMmeRipRequestPartE m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerData2 &value) __asm__("FUN_0810f3f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeRecord5 &value) __asm__("FUN_08f74724");
CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerData2_2 &value) __asm__("FUN_0810f3d8");
CHBInputStream &operator>>(CHBInputStream &stream, SMmeRecord7 &value) __asm__("FUN_08f74758");

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeRecord5 &value)
{
    stream << value.m_0;
    value.m_8.update(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMmeRecord7 &value)
{
    stream >> value.m_0;
    value.m_8.update2(stream);
    return stream;
}
