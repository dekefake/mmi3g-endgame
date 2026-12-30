/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0807daf4");
    CHBStream &operator<<(const int &value) __asm__("FUN_0807d92c");
};

class SProfileVolLevel {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0836b760");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0836b784");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, SProfileVolLevel &data) __asm__("FUN_0836c3a0");
CHBStream &operator<<(CHBStream &stream, const SProfileVolLevel &data) __asm__("FUN_0836d084");

CHBStream &SProfileVolLevel::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &SProfileVolLevel::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, SProfileVolLevel &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const SProfileVolLevel &data)
{
    return data.pack(stream);
}
