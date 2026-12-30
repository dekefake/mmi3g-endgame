/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR25EHDTunerEngineeringValue1=0x08442810 _ZlsR15CHBOutputStreamRK25EHDTunerEngineeringValue1=0x0844282e _ZrsR14CHBInputStreamR24SHDTunerEngineeringData1=0x0844284c _ZlsR15CHBOutputStreamRK24SHDTunerEngineeringData1=0x0844286a _ZlsR15CHBOutputStreamRK29CSGHDTunerEngineeringResponse=0x08442968 _ZrsR14CHBInputStreamR29CSGHDTunerEngineeringResponse=0x084428b0 _ZrsR14CHBInputStreamR28CSGHDTunerEngineeringRequest=0x08442c90 _ZrsR14CHBInputStreamRb=0x0805e960 _ZlsR15CHBOutputStreamRK28CSGHDTunerEngineeringRequest=0x08442cf4 _ZlsR15CHBOutputStreamRKb=0x0805e97e */
#include "hdTunerEngineeringPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EHDTunerEngineeringValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHDTunerEngineeringValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SHDTunerEngineeringData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHDTunerEngineeringData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGHDTunerEngineeringResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_32;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGHDTunerEngineeringResponse &value)
{
    stream << value.m_0;
    stream << value.m_32;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGHDTunerEngineeringRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGHDTunerEngineeringRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}
