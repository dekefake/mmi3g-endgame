/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR14EHDTunerValue1=0x084435ec _ZlsR15CHBOutputStreamRK14EHDTunerValue1=0x0844360a _ZlsR15CHBOutputStreamRK18CSGHDTunerResponse=0x084436f8 _ZlsR15CHBOutputStreamRK21SBrowserListenerData8=0x08f6c6a4 _ZrsR14CHBInputStreamR18CSGHDTunerResponse=0x08443694 _ZrsR14CHBInputStreamR21SBrowserListenerData8=0x08f6c630 _ZlsR15CHBOutputStreamRK13SHDTunerData1=0x08443a42 _ZrsR14CHBInputStreamR13SHDTunerData1=0x08443a24 _ZrsR14CHBInputStreamR17CSGHDTunerRequest=0x08443a78 _ZlsR15CHBOutputStreamRK17CSGHDTunerRequest=0x08443af4 */
#include "hdTunerPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EHDTunerValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHDTunerValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGHDTunerResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGHDTunerResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SHDTunerData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHDTunerData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGHDTunerRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGHDTunerRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}
