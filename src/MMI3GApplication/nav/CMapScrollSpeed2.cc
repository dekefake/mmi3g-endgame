/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0805e99c");
    CHBStream &operator<<(const int &value) __asm__("FUN_0805e9ba");
};

class CMapScrollSpeed2 {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0856db0c");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0856db30");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, CMapScrollSpeed2 &data) __asm__("FUN_0856e048");
CHBStream &operator<<(CHBStream &stream, const CMapScrollSpeed2 &data) __asm__("FUN_0856e53c");

CHBStream &CMapScrollSpeed2::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &CMapScrollSpeed2::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, CMapScrollSpeed2 &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const CMapScrollSpeed2 &data)
{
    return data.pack(stream);
}
