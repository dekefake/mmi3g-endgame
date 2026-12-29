/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0807daf4");
    CHBStream &operator<<(const int &value) __asm__("FUN_0807d92c");
};

class SProfileSubActivity {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0836b874");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0836b898");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, SProfileSubActivity &data) __asm__("FUN_0836c3f0");
CHBStream &operator<<(CHBStream &stream, const SProfileSubActivity &data) __asm__("FUN_0836d0a0");

CHBStream &SProfileSubActivity::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &SProfileSubActivity::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, SProfileSubActivity &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const SProfileSubActivity &data)
{
    return data.pack(stream);
}
