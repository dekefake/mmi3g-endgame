/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0807daf4");
    CHBStream &operator<<(const int &value) __asm__("FUN_0807d92c");
};

class SProfileSurroundMode {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0836b988");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0836b9ac");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, SProfileSurroundMode &data) __asm__("FUN_0836c440");
CHBStream &operator<<(CHBStream &stream, const SProfileSurroundMode &data) __asm__("FUN_0836d0bc");

CHBStream &SProfileSurroundMode::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &SProfileSurroundMode::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, SProfileSurroundMode &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const SProfileSurroundMode &data)
{
    return data.pack(stream);
}
