/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBMemoryStream.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned char &value) __asm__("FUN_0805e97e");

class CTVSignal;

class CNavStateWriter : public CHBOutputStream {
public:
    CNavStateWriter &write(CTVSignal &) __asm__("FUN_0805edb2");
};

class CValueStream : public CNavStateWriter {
public:
};

class CTVSignal {
public:
    int m_value;
    int m_value2;
    int m_value3;
};

CValueStream &operatorValue(CValueStream &valueStream, CTVSignal &tvSignal) __asm__("FUN_08473c3c");

CValueStream &operatorValue(CValueStream &valueStream, CTVSignal &tvSignal)
{
    valueStream.write(tvSignal);
    unsigned char value = tvSignal.m_value2;
    valueStream << value;
    unsigned char value2 = tvSignal.m_value3;
    valueStream << value2;
    return valueStream;
}
