/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0807daf4");
    CHBStream &operator<<(const int &value) __asm__("FUN_0807d92c");
};

class SProfileOnVolPlayMax {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0836b64c");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0836b670");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, SProfileOnVolPlayMax &data) __asm__("FUN_0836c350");
CHBStream &operator<<(CHBStream &stream, const SProfileOnVolPlayMax &data) __asm__("FUN_0836d068");

CHBStream &SProfileOnVolPlayMax::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &SProfileOnVolPlayMax::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, SProfileOnVolPlayMax &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const SProfileOnVolPlayMax &data)
{
    return data.pack(stream);
}
