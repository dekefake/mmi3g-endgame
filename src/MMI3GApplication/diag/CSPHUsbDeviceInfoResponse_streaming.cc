/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOutputStream;

class EUsbDeviceInfoValue1 {
public:
    char m_data0[4];
};

class SMlDeviceInfoData2 {
public:
    char m_data[4];
};

class CSPHUsbDeviceInfoResponse {
public:
    int update(CHBOutputStream &) const __asm__("FUN_085fa39c");

    char m_unused0[16];
    EUsbDeviceInfoValue1 m_16;
    SMlDeviceInfoData2 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EUsbDeviceInfoValue1 &value) __asm__("FUN_085fa25a");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SMlDeviceInfoData2 &value) __asm__("FUN_085f9a18");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHUsbDeviceInfoResponse &value) __asm__("FUN_085fa404");

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHUsbDeviceInfoResponse &value)
{
    value.update(stream);
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}
