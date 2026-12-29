/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZNK17SEngineeringPart15writeER15CHBOutputStream=0x091b9c58 _ZNK17SEngineeringPart25writeER15CHBOutputStream=0x091b9acc _ZlsR15CHBOutputStreamRK17SEngineeringPart3=0x091b9868 _ZlsR15CHBOutputStreamRK17SEngineeringPart4=0x091b98a4 _ZlsR15CHBOutputStreamRK17SEngineeringPart5=0x091b97f0 _ZlsR15CHBOutputStreamRK17SEngineeringPart6=0x091b98e0 _ZlsR15CHBOutputStreamRK17SEngineeringPart7=0x091b97b4 _ZlsR15CHBOutputStreamRK33CSPHTIMTunerEngineeringAttributes=0x091b9ccc */
class CHBOutputStream;

struct SEngineeringPart1 {
    CHBOutputStream &write(CHBOutputStream &stream) const;

    int m_data[7];
};

struct SEngineeringPart2 {
    CHBOutputStream &write(CHBOutputStream &stream) const;

    int m_data[5];
};

struct SEngineeringPart3 {
    int m_data[2];
};

struct SEngineeringPart4 {
    int m_data[1];
};

struct SEngineeringPart5 {
    int m_data[1];
};

struct SEngineeringPart6 {
    int m_data[2];
};

struct SEngineeringPart7 {
    int m_data[1];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SEngineeringPart3 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SEngineeringPart4 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SEngineeringPart5 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SEngineeringPart6 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SEngineeringPart7 &value);

struct CSPHTIMTunerEngineeringAttributes {
    SEngineeringPart1 m_0;
    SEngineeringPart2 m_28;
    SEngineeringPart3 m_48;
    SEngineeringPart4 m_56;
    SEngineeringPart5 m_60;
    SEngineeringPart6 m_64;
    SEngineeringPart7 m_72;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTIMTunerEngineeringAttributes &value)
{
    value.m_0.write(stream);
    value.m_28.write(stream);
    stream << value.m_48;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_72;
    return stream;
}
