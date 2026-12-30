/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR29EDataDisplayEngineeringValue1=0x09172d80 _ZlsR15CHBOutputStreamRK29EDataDisplayEngineeringValue1=0x09172d9e _ZlsR15CHBOutputStreamRK29EDataDisplayEngineeringValue2=0x09172dda _ZrsR14CHBInputStreamR29EDataDisplayEngineeringValue2=0x09172dbc _ZlsR15CHBOutputStreamRK9CDDValues=0x09172fdc _ZlsR15CHBOutputStreamRK25SDABTunerEngineeringData8=0x09171190 _ZlsR15CHBOutputStreamRK9STmcData1=0x080ee4d2 _ZlsR15CHBOutputStreamRK25SDABTunerEngineeringData9=0x091712d8 _ZrsR14CHBInputStreamR9CDDValues=0x09172f18 _ZrsR14CHBInputStreamR25SDABTunerEngineeringData8=0x09171234 _ZrsR14CHBInputStreamR9STmcData1=0x080ee4b4 _ZrsR14CHBInputStreamR25SDABTunerEngineeringData9=0x0917130c _ZlsR15CHBOutputStreamRK29EDataDisplayEngineeringValue3=0x0917336a _ZrsR14CHBInputStreamR29EDataDisplayEngineeringValue3=0x0917334c _ZlsR15CHBOutputStreamRK29EDataDisplayEngineeringValue4=0x091733a6 _ZrsR14CHBInputStreamR29EDataDisplayEngineeringValue4=0x09173388 _ZrsR14CHBInputStreamR29EDataDisplayEngineeringValue5=0x091733c4 _ZlsR15CHBOutputStreamRK29EDataDisplayEngineeringValue5=0x091733e2 _ZrsR14CHBInputStreamR29EDataDisplayEngineeringValue6=0x09173400 _ZlsR15CHBOutputStreamRK29EDataDisplayEngineeringValue6=0x0917341e _ZlsR15CHBOutputStreamRK33CSPHDataDisplayEngineeringRequest=0x09174688 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR33CSPHDataDisplayEngineeringRequest=0x0917464c _ZrsR14CHBInputStreamRj=0x0805ed94 */
#include "dataDisplayEngineeringPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EDataDisplayEngineeringValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDataDisplayEngineeringValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDataDisplayEngineeringValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDataDisplayEngineeringValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CDDValues &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_36;
    stream >> value.m_37;
    stream >> value.m_40;
    stream >> value.m_48;
    stream >> value.m_56;
    stream >> value.m_64;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDDValues &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_36;
    stream << value.m_37;
    stream << value.m_40;
    stream << value.m_48;
    stream << value.m_56;
    stream << value.m_64;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDataDisplayEngineeringValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDataDisplayEngineeringValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDataDisplayEngineeringValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDataDisplayEngineeringValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDataDisplayEngineeringValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDataDisplayEngineeringValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDataDisplayEngineeringValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDataDisplayEngineeringValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHDataDisplayEngineeringRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDataDisplayEngineeringRequest &value)
{
    stream << value.m_0;
    return stream;
}
