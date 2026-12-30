/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0807daf4");
    CHBStream &operator<<(const int &value) __asm__("FUN_0807d92c");
};

class SProfileSurrLevel {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0836b1fc");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0836b220");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, SProfileSurrLevel &data) __asm__("FUN_0836c210");
CHBStream &operator<<(CHBStream &stream, const SProfileSurrLevel &data) __asm__("FUN_0836cff8");

CHBStream &SProfileSurrLevel::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &SProfileSurrLevel::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, SProfileSurrLevel &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const SProfileSurrLevel &data)
{
    return data.pack(stream);
}
