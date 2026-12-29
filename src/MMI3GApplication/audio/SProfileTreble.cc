/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0807daf4");
    CHBStream &operator<<(const int &value) __asm__("FUN_0807d92c");
};

class SProfileTreble {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0836aa70");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0836aa94");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, SProfileTreble &data) __asm__("FUN_0836bfe0");
CHBStream &operator<<(CHBStream &stream, const SProfileTreble &data) __asm__("FUN_0836cf34");

CHBStream &SProfileTreble::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &SProfileTreble::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, SProfileTreble &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const SProfileTreble &data)
{
    return data.pack(stream);
}
