/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_08062310");
    CHBStream &operator<<(const int &value) __asm__("FUN_0806232e");
};

class CMediaKeyPressed {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_08783580");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_087835a4");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, CMediaKeyPressed &data) __asm__("FUN_08783648");
CHBStream &operator<<(CHBStream &stream, const CMediaKeyPressed &data) __asm__("FUN_0878368c");

CHBStream &CMediaKeyPressed::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &CMediaKeyPressed::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, CMediaKeyPressed &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const CMediaKeyPressed &data)
{
    return data.pack(stream);
}
