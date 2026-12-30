/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0807daf4");
    CHBStream &operator<<(const int &value) __asm__("FUN_0807d92c");
};

class SProfileInputGain {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0836adac");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0836add0");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, SProfileInputGain &data) __asm__("FUN_0836c0d0");
CHBStream &operator<<(CHBStream &stream, const SProfileInputGain &data) __asm__("FUN_0836cf88");

CHBStream &SProfileInputGain::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &SProfileInputGain::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, SProfileInputGain &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const SProfileInputGain &data)
{
    return data.pack(stream);
}
