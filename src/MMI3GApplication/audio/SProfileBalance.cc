/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0807daf4");
    CHBStream &operator<<(const int &value) __asm__("FUN_0807d92c");
};

class SProfileBalance {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0836ab84");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0836aba8");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, SProfileBalance &data) __asm__("FUN_0836c030");
CHBStream &operator<<(CHBStream &stream, const SProfileBalance &data) __asm__("FUN_0836cf50");

CHBStream &SProfileBalance::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &SProfileBalance::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, SProfileBalance &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const SProfileBalance &data)
{
    return data.pack(stream);
}
