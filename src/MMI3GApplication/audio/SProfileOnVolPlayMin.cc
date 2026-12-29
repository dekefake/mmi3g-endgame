/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0807daf4");
    CHBStream &operator<<(const int &value) __asm__("FUN_0807d92c");
};

class SProfileOnVolPlayMin {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0836b538");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0836b55c");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, SProfileOnVolPlayMin &data) __asm__("FUN_0836c300");
CHBStream &operator<<(CHBStream &stream, const SProfileOnVolPlayMin &data) __asm__("FUN_0836d04c");

CHBStream &SProfileOnVolPlayMin::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &SProfileOnVolPlayMin::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, SProfileOnVolPlayMin &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const SProfileOnVolPlayMin &data)
{
    return data.pack(stream);
}
