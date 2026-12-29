/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0805e99c");
    CHBStream &operator<<(const int &value) __asm__("FUN_0805e9ba");
};

class CMapScrollSpeed3 {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0856dc14");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0856dc38");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, CMapScrollSpeed3 &data) __asm__("FUN_0856e094");
CHBStream &operator<<(CHBStream &stream, const CMapScrollSpeed3 &data) __asm__("FUN_0856e558");

CHBStream &CMapScrollSpeed3::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &CMapScrollSpeed3::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, CMapScrollSpeed3 &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const CMapScrollSpeed3 &data)
{
    return data.pack(stream);
}
