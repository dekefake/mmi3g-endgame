/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0807daf4");
    CHBStream &operator<<(const int &value) __asm__("FUN_0807d92c");
};

class SProfileBass {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0836a95c");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0836a980");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, SProfileBass &data) __asm__("FUN_0836bf90");
CHBStream &operator<<(CHBStream &stream, const SProfileBass &data) __asm__("FUN_0836cf18");

CHBStream &SProfileBass::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &SProfileBass::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, SProfileBass &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const SProfileBass &data)
{
    return data.pack(stream);
}
