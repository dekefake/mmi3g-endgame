/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

extern const char noPlaceName[] __asm__("d_0986a0e0");

class CNavDeviationPlace {
public:
    void clear() __asm__("FUN_08e3db70");

private:
    int m_0;
    unsigned short m_4;
    unsigned short m_6;
    int m_8;
    int m_12;
    CHBString m_name;
};

void CNavDeviationPlace::clear()
{
    m_4 = 0;
    m_6 = 0;
    m_8 = 0;
    m_12 = 0;
    CHBString name(noPlaceName);
    m_name = name;
}

class CNavDeviationRequest {
public:
    void setJamAhead(int length) __asm__("FUN_08e3de18");

private:
    void clear() __asm__("FUN_08e3de04");

    int m_0;
    int m_type;
    int m_length;
};

void CNavDeviationRequest::setJamAhead(int length)
{
    clear();
    if (length > 0) {
        m_length = length;
        m_type = 1;
    }
}

class CNavDataBuffer;

class CHBLogdevWriter {
public:
    void writeVal(unsigned short value) __asm__("FUN_08df04ac");
    void writeVal(unsigned short size, const CNavDataBuffer &value) __asm__("FUN_08df0868");
};

class CNavDeviationParameter {
public:
    int write(CHBLogdevWriter &writer) const __asm__("FUN_08e3f0b0");

private:
    int size() const __asm__("FUN_08e3edd4");

    int m_0;
    const CNavDataBuffer *m_buffer;
};

int CNavDeviationParameter::write(CHBLogdevWriter &writer) const
{
    unsigned short length = size();
    if (length != 0 && m_buffer != 0)
        writer.writeVal(length, *m_buffer);
    else
        writer.writeVal(0);
    return 1;
}
