/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR30EBluetoothPrioManagementValue1=0x0913c5a2 _ZlsR15CHBOutputStreamRK30EBluetoothPrioManagementValue1=0x0913c584 _ZrsR14CHBInputStreamR30EBluetoothPrioManagementValue2=0x0913c5de _ZlsR15CHBOutputStreamRK30EBluetoothPrioManagementValue2=0x0913c5c0 _ZlsR15CHBOutputStreamRK30EBluetoothPrioManagementValue3=0x0913cb6c _ZrsR14CHBInputStreamR30EBluetoothPrioManagementValue3=0x0913cb8a _ZlsR15CHBOutputStreamRK34CSPHBluetoothPrioManagementRequest=0x0913cba8 _ZrsR14CHBInputStreamR34CSPHBluetoothPrioManagementRequest=0x0913cc04 */
#include "bluetoothPrioManagementPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothPrioManagementValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothPrioManagementValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothPrioManagementValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothPrioManagementValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothPrioManagementValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothPrioManagementValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBluetoothPrioManagementRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHBluetoothPrioManagementRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}
