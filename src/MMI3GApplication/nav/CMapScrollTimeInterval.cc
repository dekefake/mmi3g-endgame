/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0805e99c");
    CHBStream &operator<<(const int &value) __asm__("FUN_0805e9ba");
};

class CMapScrollTimeInterval {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0856d8fc");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0856d920");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, CMapScrollTimeInterval &data) __asm__("FUN_0856dfb0");
CHBStream &operator<<(CHBStream &stream, const CMapScrollTimeInterval &data) __asm__("FUN_0856e504");

CHBStream &CMapScrollTimeInterval::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &CMapScrollTimeInterval::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, CMapScrollTimeInterval &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const CMapScrollTimeInterval &data)
{
    return data.pack(stream);
}
