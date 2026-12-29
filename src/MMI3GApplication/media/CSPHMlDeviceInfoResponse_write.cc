/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZNK12SDevicePart15writeER15CHBOutputStream=0x085f8f38 _ZNK12SDevicePart25writeER15CHBOutputStream=0x085f9078 _ZlsR15CHBOutputStreamRK12SDevicePart3=0x085f76f8 _ZlsR15CHBOutputStreamRK12SDevicePart4=0x085f783c _ZlsR15CHBOutputStreamRK12SDevicePart5=0x085f79cc _ZlsR15CHBOutputStreamRK12SDevicePart6=0x085f7abc _ZlsR15CHBOutputStreamRK24CSPHMlDeviceInfoResponse=0x085f90ec */
class CHBOutputStream;

struct SDevicePart1 {
    CHBOutputStream &write(CHBOutputStream &stream) const;

    int m_data[5];
};

struct SDevicePart2 {
    CHBOutputStream &write(CHBOutputStream &stream) const;

    int m_data[5];
};

struct SDevicePart3 {
    int m_data[9];
};

struct SDevicePart4 {
    int m_data[15];
};

struct SDevicePart5 {
    int m_data[6];
};

struct SDevicePart6 {
    int m_data[1];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDevicePart3 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SDevicePart4 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SDevicePart5 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SDevicePart6 &value);

struct CSPHMlDeviceInfoResponse {
    SDevicePart1 m_0;
    SDevicePart2 m_20;
    SDevicePart3 m_40;
    SDevicePart4 m_76;
    SDevicePart5 m_136;
    SDevicePart6 m_160;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMlDeviceInfoResponse &value)
{
    value.m_0.write(stream);
    value.m_20.write(stream);
    stream << value.m_40;
    stream << value.m_76;
    stream << value.m_136;
    stream << value.m_160;
    return stream;
}
