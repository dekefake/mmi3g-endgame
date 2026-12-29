/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZNK12SDevicePart15writeER15CHBOutputStream=0x085fa54c _ZlsR15CHBOutputStreamRK12SDevicePart2=0x085fa23c _ZlsR15CHBOutputStreamRK12SDevicePart3=0x085f9ad8 _ZlsR15CHBOutputStreamRK25CSPHUsbDeviceInfoResponse=0x085fa5c0 */
class CHBOutputStream;

struct SDevicePart1 {
    CHBOutputStream &write(CHBOutputStream &stream) const;

    int m_data[4];
};

struct SDevicePart2 {
    int m_data[1];
};

struct SDevicePart3 {
    int m_data[1];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDevicePart2 &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const SDevicePart3 &value);

struct CSPHUsbDeviceInfoResponse {
    SDevicePart1 m_0;
    SDevicePart2 m_16;
    SDevicePart3 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHUsbDeviceInfoResponse &value)
{
    value.m_0.write(stream);
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}
