/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZNK12SDialUpPart35writeER15CHBOutputStream=0x084cbae4 _ZlsR15CHBOutputStreamRK11SDialUpMode=0x084cbb58 _ZlsR15CHBOutputStreamRK12SDialUpPart1=0x084cb7d8 _ZlsR15CHBOutputStreamRK12SDialUpPart2=0x084cb79c */
class CHBOutputStream;

struct SDialUpPart1 {
    int m_data[2];
};

struct SDialUpPart2 {
    int m_data[1];
};

struct SDialUpPart3 {
    CHBOutputStream &write(CHBOutputStream &stream) const;

    int m_data[1];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDialUpPart1 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SDialUpPart2 &value);

struct SDialUpMode {
    SDialUpPart1 m_0;
    SDialUpPart2 m_8;
    SDialUpPart3 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDialUpMode &value)
{
    stream << value.m_0;
    stream << value.m_8;
    value.m_12.write(stream);
    return stream;
}
