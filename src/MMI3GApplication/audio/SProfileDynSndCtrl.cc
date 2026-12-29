/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStream {
public:
    CHBStream &operator>>(int &value) __asm__("FUN_0807daf4");
    CHBStream &operator<<(const int &value) __asm__("FUN_0807d92c");
};

class SProfileDynSndCtrl {
public:
    CHBStream &unpack(CHBStream &stream) __asm__("FUN_0836b424");
    CHBStream &pack(CHBStream &stream) const __asm__("FUN_0836b448");

private:
    int m_pad[6];
    int m_24;
};

CHBStream &operator>>(CHBStream &stream, SProfileDynSndCtrl &data) __asm__("FUN_0836c2b0");
CHBStream &operator<<(CHBStream &stream, const SProfileDynSndCtrl &data) __asm__("FUN_0836d030");

CHBStream &SProfileDynSndCtrl::unpack(CHBStream &stream)
{
    stream >> m_24;
    return stream;
}

CHBStream &SProfileDynSndCtrl::pack(CHBStream &stream) const
{
    stream << m_24;
    return stream;
}

CHBStream &operator>>(CHBStream &stream, SProfileDynSndCtrl &data)
{
    return data.unpack(stream);
}

CHBStream &operator<<(CHBStream &stream, const SProfileDynSndCtrl &data)
{
    return data.pack(stream);
}
