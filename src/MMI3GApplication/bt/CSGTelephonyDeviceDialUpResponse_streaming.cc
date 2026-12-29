/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOutputStream;

class STelephonyDeviceDialUpData1 {
public:
    char m_data0[8];
};

class ETelephonyDeviceDialUpValue2 {
public:
    char m_data0[4];
};

class SData {
public:
    int update(CHBOutputStream &) const __asm__("FUN_084cb938");

    char m_data[4];
};

class CSGTelephonyDeviceDialUpResponse {
public:
    STelephonyDeviceDialUpData1 m_0;
    ETelephonyDeviceDialUpValue2 m_8;
    SData m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STelephonyDeviceDialUpData1 &value) __asm__("FUN_084cb7f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const ETelephonyDeviceDialUpValue2 &value) __asm__("FUN_084cb7ba");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTelephonyDeviceDialUpResponse &value) __asm__("FUN_084cb9a0");

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTelephonyDeviceDialUpResponse &value)
{
    stream << value.m_0;
    stream << value.m_8;
    value.m_12.update(stream);
    return stream;
}
