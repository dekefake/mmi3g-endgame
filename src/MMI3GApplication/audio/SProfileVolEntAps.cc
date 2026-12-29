/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0807daf4");
    CHBStream &operator<<(const int &value) __asm__("FUN_0807d92c");
};

class SProfileVolEntAps {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0836afd4");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0836aff8");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, SProfileVolEntAps &data) __asm__("FUN_0836c170");
CHBStream &operator<<(CHBStream &stream, const SProfileVolEntAps &data) __asm__("FUN_0836cfc0");

CHBStream &SProfileVolEntAps::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &SProfileVolEntAps::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, SProfileVolEntAps &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const SProfileVolEntAps &data)
{
    return data.pack(stream);
}
