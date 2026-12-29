/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0805e99c");
    CHBStream &operator<<(const int &value) __asm__("FUN_0805e9ba");
};

class CMapScrollSpeed1 {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0856da04");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0856da28");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, CMapScrollSpeed1 &data) __asm__("FUN_0856dffc");
CHBStream &operator<<(CHBStream &stream, const CMapScrollSpeed1 &data) __asm__("FUN_0856e520");

CHBStream &CMapScrollSpeed1::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &CMapScrollSpeed1::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, CMapScrollSpeed1 &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const CMapScrollSpeed1 &data)
{
    return data.pack(stream);
}
