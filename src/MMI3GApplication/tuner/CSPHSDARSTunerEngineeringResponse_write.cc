/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZNK17SEngineeringPart45writeER15CHBOutputStream=0x091a4118 _ZlsR15CHBOutputStreamRK17SEngineeringPart1=0x091a3e58 _ZlsR15CHBOutputStreamRK17SEngineeringPart2=0x091a3e94 _ZlsR15CHBOutputStreamRK17SEngineeringPart3=0x091a3ed0 _ZlsR15CHBOutputStreamRK33CSPHSDARSTunerEngineeringResponse=0x091a418c */
class CHBOutputStream;

struct SEngineeringPart1 {
    int m_data[1];
};

struct SEngineeringPart2 {
    int m_data[1];
};

struct SEngineeringPart3 {
    int m_data[2];
};

struct SEngineeringPart4 {
    CHBOutputStream &write(CHBOutputStream &stream) const;

    int m_data[1];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SEngineeringPart1 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SEngineeringPart2 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SEngineeringPart3 &value);

struct CSPHSDARSTunerEngineeringResponse {
    SEngineeringPart1 m_0;
    SEngineeringPart2 m_4;
    SEngineeringPart3 m_8;
    SEngineeringPart4 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSDARSTunerEngineeringResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    value.m_16.write(stream);
    return stream;
}
