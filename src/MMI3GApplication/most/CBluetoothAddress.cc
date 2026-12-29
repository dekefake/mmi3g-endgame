/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN11CHBByteListC2Ev=0x08085636 _ZN17CBluetoothAddressC1ERK12CMostPayload=0x089d6348 */
#include "CBluetoothAddress.h"

extern const char byteFormat[] __asm__("s_09722edc");
extern const char lastByteFormat[] __asm__("s_09722ee4");

CMostPayload CBluetoothDeviceClass::payload() const
{
    CMostPayload payload;
    unsigned char bytes[3];
    unsigned value = m_value;
    bytes[2] = value;
    value >>= 8;
    bytes[1] = value;
    value >>= 8;
    bytes[0] = value;
    payload.append(bytes, sizeof(bytes));
    return payload;
}

int CBluetoothAddress::isEmpty() const
{
    int n = count();
    for (int i = 0; i < n; i++) {
        if ((*this)[i])
            return 0;
    }
    return 1;
}

CMostPayload CBluetoothAddress::payload() const
{
    CMostPayload payload;
    for (unsigned short i = 0; i < count(); i++)
        payload.append(&(*this)[i], 1);
    return payload;
}

CHBString CBluetoothAddress::toString() const
{
    int i = 0;
    int n = count();
    CHBString text;
    if (n > 0) {
        CHBString part;
        for (int i = 0; i < n - 1; i++) {
            part.format(byteFormat, (*this)[i]);
            text += part;
        }
        part.format(lastByteFormat, (*this)[n - 1]);
        text += part;
    }
    return text;
}

void CBluetoothAddress::clear()
{
    resize(0, 0);
    for (int i = 0; i < 6; i++)
        append(0);
}

void CBluetoothAddress::fromString(const char *text)
{
    unsigned char value = 0;
    int n = 6;
    unsigned char bytes[6];
    if (text) {
        for (; *text; text++) {
            if ((unsigned char)(*text - '0') < 10)
                value = value * 16 + *text - '0';
            else if ((unsigned char)(*text - 'A') < 6)
                value = value * 16 + *text - 'A' + 10;
            else if ((unsigned char)(*text - 'a') < 6)
                value = value * 16 + *text - 'a' + 10;
            else
                bytes[--n] = value;
        }
        bytes[--n] = value;
        resize(0, 0);
        for (n = 1; n < 7; n++)
            append(bytes[6 - n]);
    }
}

CBluetoothAddress::CBluetoothAddress(const CMostPayload &payload)
{
    const unsigned char *data = payload.data();
    for (unsigned i = 0; i < payload.size(); i++)
        append(data[i]);
}
