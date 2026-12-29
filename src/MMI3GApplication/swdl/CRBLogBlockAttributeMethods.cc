/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CSWDataBuffer;

class CAmpParameter {
public:
    unsigned char rawByteValue() const __asm__("FUN_0809d03c");
    const CHBString &text() const __asm__("FUN_08c57118");

    int m_0;
};

class CAmpStreamProperty {
public:
    const CSWDataBuffer &value() const __asm__("FUN_0809baa4");

    int m_0;
};

class CHBParaTag {
public:
    unsigned char currentValue() const __asm__("FUN_0809d2a8");

    int m_0;
};

class CRBLogApplicationAttribute {
public:
    const CHBString &name() const __asm__("FUN_087604d8");
    const CHBString &device() const __asm__("FUN_087604f4");
    unsigned char number() const __asm__("FUN_08760510");
    const CHBString &version() const __asm__("FUN_0876052c");

    int m_0[95];
    CAmpParameter m_device;
    int m_384[17];
    CAmpParameter m_number;
    int m_456[5];
    CAmpParameter m_version;
    int m_480[17];
    CAmpParameter m_name;
};

class CRBLogBlockAttribute {
public:
    const CHBString &name() const __asm__("FUN_0875ddf4");
    unsigned char device() const __asm__("FUN_0875de10");
    unsigned char number() const __asm__("FUN_0875de2c");
    unsigned char size() const __asm__("FUN_0875de48");
    unsigned char offset() const __asm__("FUN_0875de64");
    unsigned char flags() const __asm__("FUN_0875de80");
    const CSWDataBuffer &data() const __asm__("FUN_0875de9c");

    int m_0[83];
    CAmpStreamProperty m_data;
    int m_336[16];
    CAmpParameter m_flags;
    int m_404[11];
    CAmpParameter m_448;
    int m_452[11];
    CHBParaTag m_offset;
    int m_500[5];
    CAmpParameter m_device;
    int m_524[5];
    CAmpParameter m_name;
    int m_548[11];
    CAmpParameter m_number;
};

class CRBLogModuleAttribute {
public:
    const CHBString &name() const __asm__("FUN_0875fd14");
    const CHBString &device() const __asm__("FUN_0875fd30");
    unsigned char number() const __asm__("FUN_0875fd4c");
    const CHBString &version() const __asm__("FUN_0875fd68");
    const CHBString &state() const __asm__("FUN_0875fd84");

    int m_0[83];
    CAmpParameter m_device;
    int m_336[17];
    CAmpParameter m_version;
    int m_408[11];
    CAmpParameter m_number;
    int m_456[11];
    CAmpParameter m_state;
    int m_504[11];
    CAmpParameter m_name;
};

class CRBLogResultAttribute {
public:
    const CHBString &name() const __asm__("FUN_087609e4");
    const CHBString &device() const __asm__("FUN_08760a00");
    unsigned char number() const __asm__("FUN_08760a1c");
    unsigned char result() const __asm__("FUN_08760a38");

    int m_0[95];
    CAmpParameter m_result;
    int m_384[5];
    CAmpParameter m_device;
    int m_408[17];
    CAmpParameter m_number;
    int m_480[11];
    CAmpParameter m_name;
};

const CHBString &CRBLogBlockAttribute::name() const
{
    return m_name.text();
}

unsigned char CRBLogBlockAttribute::device() const
{
    return m_device.rawByteValue();
}

unsigned char CRBLogBlockAttribute::number() const
{
    return m_number.rawByteValue();
}

unsigned char CRBLogBlockAttribute::size() const
{
    return m_448.rawByteValue();
}

unsigned char CRBLogBlockAttribute::offset() const
{
    return m_offset.currentValue();
}

unsigned char CRBLogBlockAttribute::flags() const
{
    return m_flags.rawByteValue();
}

const CSWDataBuffer &CRBLogBlockAttribute::data() const
{
    return m_data.value();
}

const CHBString &CRBLogModuleAttribute::name() const
{
    return m_name.text();
}

const CHBString &CRBLogModuleAttribute::device() const
{
    return m_device.text();
}

unsigned char CRBLogModuleAttribute::number() const
{
    return m_number.rawByteValue();
}

const CHBString &CRBLogModuleAttribute::version() const
{
    return m_version.text();
}

const CHBString &CRBLogModuleAttribute::state() const
{
    return m_state.text();
}

const CHBString &CRBLogApplicationAttribute::name() const
{
    return m_name.text();
}

const CHBString &CRBLogApplicationAttribute::device() const
{
    return m_device.text();
}

unsigned char CRBLogApplicationAttribute::number() const
{
    return m_number.rawByteValue();
}

const CHBString &CRBLogApplicationAttribute::version() const
{
    return m_version.text();
}

const CHBString &CRBLogResultAttribute::name() const
{
    return m_name.text();
}

const CHBString &CRBLogResultAttribute::device() const
{
    return m_device.text();
}

unsigned char CRBLogResultAttribute::number() const
{
    return m_number.rawByteValue();
}

unsigned char CRBLogResultAttribute::result() const
{
    return m_result.rawByteValue();
}
