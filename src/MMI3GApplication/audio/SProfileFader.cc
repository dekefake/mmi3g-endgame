/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0807daf4");
    CHBStream &operator<<(const int &value) __asm__("FUN_0807d92c");
};

class SProfileFader {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0836ac98");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0836acbc");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, SProfileFader &data) __asm__("FUN_0836c080");
CHBStream &operator<<(CHBStream &stream, const SProfileFader &data) __asm__("FUN_0836cf6c");

CHBStream &SProfileFader::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &SProfileFader::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, SProfileFader &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const SProfileFader &data)
{
    return data.pack(stream);
}
