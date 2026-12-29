/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0807daf4");
    CHBStream &operator<<(const int &value) __asm__("FUN_0807d92c");
};

class SProfileSubwoofer {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0836b0e8");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0836b10c");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, SProfileSubwoofer &data) __asm__("FUN_0836c1c0");
CHBStream &operator<<(CHBStream &stream, const SProfileSubwoofer &data) __asm__("FUN_0836cfdc");

CHBStream &SProfileSubwoofer::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &SProfileSubwoofer::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, SProfileSubwoofer &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const SProfileSubwoofer &data)
{
    return data.pack(stream);
}
