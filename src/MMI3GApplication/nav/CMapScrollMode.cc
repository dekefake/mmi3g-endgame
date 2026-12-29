/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0805ed94");
    CHBStream &operator<<(const int &value) __asm__("FUN_0805edb2");
};

class CMapScrollMode {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0856dd14");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0856dd38");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, CMapScrollMode &data) __asm__("FUN_0856e0e0");
CHBStream &operator<<(CHBStream &stream, const CMapScrollMode &data) __asm__("FUN_0856e574");

CHBStream &CMapScrollMode::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &CMapScrollMode::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, CMapScrollMode &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const CMapScrollMode &data)
{
    return data.pack(stream);
}
