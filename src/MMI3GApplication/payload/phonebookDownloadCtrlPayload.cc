/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK28EPhonebookDownloadCtrlValue1=0x091cbf7e _ZrsR14CHBInputStreamR28EPhonebookDownloadCtrlValue1=0x091cbf60 _ZrsR14CHBInputStreamR32CSPPhonebookDownloadCtrlResponse=0x091cbf9c _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR12EVCardValue8=0x084cfb2c _ZlsR15CHBOutputStreamRK32CSPPhonebookDownloadCtrlResponse=0x091cc048 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK12EVCardValue8=0x084cfb4a _ZrsR14CHBInputStreamR31CSPPhonebookDownloadCtrlRequest=0x091cc3c0 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK31CSPPhonebookDownloadCtrlRequest=0x091cc434 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 */
#include "phonebookDownloadCtrlPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EPhonebookDownloadCtrlValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EPhonebookDownloadCtrlValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPPhonebookDownloadCtrlResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPPhonebookDownloadCtrlResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPPhonebookDownloadCtrlRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPPhonebookDownloadCtrlRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}
