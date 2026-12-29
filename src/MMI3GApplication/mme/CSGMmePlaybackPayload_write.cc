/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZNK15SPlaybackPart185writeER15CHBOutputStream=0x084637e0 _ZNK15SPlaybackPart195writeER15CHBOutputStream=0x08463b68 _ZlsR15CHBOutputStreamRK14SPlaybackPart1=0x084633a8 _ZlsR15CHBOutputStreamRK14SPlaybackPart2=0x0845fe14 _ZlsR15CHBOutputStreamRK14SPlaybackPart3=0x0845faf4 _ZlsR15CHBOutputStreamRK14SPlaybackPart4=0x0845fea8 _ZlsR15CHBOutputStreamRK14SPlaybackPart5=0x084633e4 _ZlsR15CHBOutputStreamRK14SPlaybackPart6=0x08463420 _ZlsR15CHBOutputStreamRK14SPlaybackPart7=0x0846345c _ZlsR15CHBOutputStreamRK14SPlaybackPart8=0x0845ff50 _ZlsR15CHBOutputStreamRK14SPlaybackPart9=0x0810f3d8 _ZlsR15CHBOutputStreamRK15SPlaybackPart10=0x08f76010 _ZlsR15CHBOutputStreamRK15SPlaybackPart11=0x08f75ebc _ZlsR15CHBOutputStreamRK15SPlaybackPart12=0x0845ffd8 _ZlsR15CHBOutputStreamRK15SPlaybackPart13=0x0846354c _ZlsR15CHBOutputStreamRK15SPlaybackPart14=0x08459d10 _ZlsR15CHBOutputStreamRK15SPlaybackPart15=0x08459d4c _ZlsR15CHBOutputStreamRK15SPlaybackPart16=0x08463498 _ZlsR15CHBOutputStreamRK15SPlaybackPart17=0x084634d4 _ZlsR15CHBOutputStreamRK15SPlaybackPart20=0x08463510 _ZlsR15CHBOutputStreamRK21CSGMmePlaybackPayload=0x08463bdc */
class CHBOutputStream;

struct SPlaybackPart1 {
    int m_data[1];
};

struct SPlaybackPart2 {
    int m_data[2];
};

struct SPlaybackPart3 {
    int m_data[1];
};

struct SPlaybackPart4 {
    int m_data[8];
};

struct SPlaybackPart5 {
    int m_data[1];
};

struct SPlaybackPart6 {
    int m_data[1];
};

struct SPlaybackPart7 {
    int m_data[1];
};

struct SPlaybackPart8 {
    int m_data[6];
};

struct SPlaybackPart9 {
    int m_data[2];
};

struct SPlaybackPart10 {
    int m_data[5];
};

struct SPlaybackPart11 {
    int m_data[6];
};

struct SPlaybackPart12 {
    int m_data[4];
};

struct SPlaybackPart13 {
    int m_data[5];
};

struct SPlaybackPart14 {
    int m_data[1];
};

struct SPlaybackPart15 {
    int m_data[1];
};

struct SPlaybackPart16 {
    int m_data[1];
};

struct SPlaybackPart17 {
    int m_data[1];
};

struct SPlaybackPart18 {
    CHBOutputStream &write(CHBOutputStream &stream) const;

    int m_data[5];
};

struct SPlaybackPart19 {
    CHBOutputStream &write(CHBOutputStream &stream) const;

    int m_data[12];
};

struct SPlaybackPart20 {
    int m_data[1];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SPlaybackPart1 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPlaybackPart2 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPlaybackPart3 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPlaybackPart4 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPlaybackPart5 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPlaybackPart6 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPlaybackPart7 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPlaybackPart8 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPlaybackPart9 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPlaybackPart10 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPlaybackPart11 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPlaybackPart12 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPlaybackPart13 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPlaybackPart14 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPlaybackPart15 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPlaybackPart16 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPlaybackPart17 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SPlaybackPart20 &value);

struct CSGMmePlaybackPayload {
    SPlaybackPart1 m_0;
    SPlaybackPart2 m_4;
    SPlaybackPart3 m_12;
    SPlaybackPart4 m_16;
    SPlaybackPart5 m_48;
    SPlaybackPart6 m_52;
    SPlaybackPart7 m_56;
    SPlaybackPart8 m_60;
    SPlaybackPart9 m_84;
    SPlaybackPart9 m_92;
    SPlaybackPart10 m_100;
    SPlaybackPart11 m_120;
    SPlaybackPart12 m_144;
    SPlaybackPart13 m_160;
    SPlaybackPart14 m_180;
    SPlaybackPart15 m_184;
    SPlaybackPart9 m_188;
    SPlaybackPart16 m_196;
    SPlaybackPart9 m_200;
    SPlaybackPart9 m_208;
    SPlaybackPart9 m_216;
    SPlaybackPart9 m_224;
    SPlaybackPart17 m_232;
    SPlaybackPart9 m_236;
    SPlaybackPart18 m_244;
    SPlaybackPart19 m_264;
    SPlaybackPart20 m_312;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmePlaybackPayload &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_84;
    stream << value.m_92;
    stream << value.m_100;
    stream << value.m_120;
    stream << value.m_144;
    stream << value.m_160;
    stream << value.m_180;
    stream << value.m_184;
    stream << value.m_188;
    stream << value.m_196;
    stream << value.m_200;
    stream << value.m_208;
    stream << value.m_216;
    stream << value.m_224;
    stream << value.m_232;
    stream << value.m_236;
    value.m_244.write(stream);
    value.m_264.write(stream);
    stream << value.m_312;
    return stream;
}
