/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK15ECarKombiValue1=0x09158aa2 _ZrsR14CHBInputStreamR15ECarKombiValue1=0x09158a84 _ZrsR14CHBInputStreamR15ECarKombiValue2=0x09158ac0 _ZlsR15CHBOutputStreamRK15ECarKombiValue2=0x09158ade _ZlsR15CHBOutputStreamRK15ECarKombiValue3=0x09158b1a _ZrsR14CHBInputStreamR15ECarKombiValue3=0x09158afc _ZrsR14CHBInputStreamR15ECarKombiValue4=0x09158b38 _ZlsR15CHBOutputStreamRK15ECarKombiValue4=0x09158b56 _ZlsR15CHBOutputStreamRK15ECarKombiValue5=0x09158b92 _ZrsR14CHBInputStreamR15ECarKombiValue5=0x09158b74 _ZlsR15CHBOutputStreamRK15ECarKombiValue6=0x09158bce _ZrsR14CHBInputStreamR15ECarKombiValue6=0x09158bb0 _ZlsR15CHBOutputStreamRK15ECarKombiValue7=0x09158c0a _ZrsR14CHBInputStreamR15ECarKombiValue7=0x09158bec _ZrsR14CHBInputStreamR20CSPHCarKombiResponse=0x09158f8c _ZrsR14CHBInputStreamR25SCarDriverAssistanceData6=0x09155278 _ZrsR14CHBInputStreamR25SCarDriverAssistanceData7=0x09155328 _ZrsR14CHBInputStreamR25SCarDriverAssistanceData9=0x09155438 _ZrsR14CHBInputStreamR26SCarDriverAssistanceData10=0x091554c0 _ZrsR14CHBInputStreamR26SCarDriverAssistanceData11=0x09155570 _ZrsR14CHBInputStreamR26SCarDriverAssistanceData12=0x09155670 _ZrsR14CHBInputStreamR26SCarDriverAssistanceData14=0x09155850 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR27ECarDriverAssistanceValue15=0x09154754 _ZrsR14CHBInputStreamR27ECarDriverAssistanceValue17=0x091547cc _ZrsR14CHBInputStreamR26SCarDriverAssistanceData15=0x091558d0 _ZrsR14CHBInputStreamR26SCarDriverAssistanceData16=0x09155968 _ZrsR14CHBInputStreamR26SCarDriverAssistanceData17=0x09155a40 _ZrsR14CHBInputStreamR26SCarDriverAssistanceData18=0x09155b60 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK20CSPHCarKombiResponse=0x091591f8 _ZlsR15CHBOutputStreamRK25SCarDriverAssistanceData6=0x09155220 _ZlsR15CHBOutputStreamRK25SCarDriverAssistanceData7=0x091552d0 _ZlsR15CHBOutputStreamRK25SCarDriverAssistanceData9=0x09155400 _ZlsR15CHBOutputStreamRK26SCarDriverAssistanceData10=0x09155470 _ZlsR15CHBOutputStreamRK26SCarDriverAssistanceData11=0x09155510 _ZlsR15CHBOutputStreamRK26SCarDriverAssistanceData12=0x091555d0 _ZlsR15CHBOutputStreamRK26SCarDriverAssistanceData14=0x09155810 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK27ECarDriverAssistanceValue15=0x09154772 _ZlsR15CHBOutputStreamRK27ECarDriverAssistanceValue17=0x091547ea _ZlsR15CHBOutputStreamRK26SCarDriverAssistanceData15=0x09155890 _ZlsR15CHBOutputStreamRK26SCarDriverAssistanceData16=0x09155910 _ZlsR15CHBOutputStreamRK26SCarDriverAssistanceData17=0x091559c0 _ZlsR15CHBOutputStreamRK26SCarDriverAssistanceData18=0x09155ac0 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR19CSPHCarKombiRequest=0x09159768 _ZrsR14CHBInputStreamR25SCarDriverAssistanceData8=0x091553c0 _ZrsR14CHBInputStreamR27ECarDriverAssistanceValue16=0x09154790 _ZrsR14CHBInputStreamR26SCarDriverAssistanceData13=0x09155790 _ZlsR15CHBOutputStreamRK19CSPHCarKombiRequest=0x09159928 _ZlsR15CHBOutputStreamRK25SCarDriverAssistanceData8=0x09155380 _ZlsR15CHBOutputStreamRK27ECarDriverAssistanceValue16=0x091547ae _ZlsR15CHBOutputStreamRK26SCarDriverAssistanceData13=0x09155710 _ZlsR15CHBOutputStreamRK15ECarKombiValue8=0x09159d06 _ZrsR14CHBInputStreamR15ECarKombiValue8=0x09159ce8 _ZlsR15CHBOutputStreamRK14SCarKombiData1=0x09159eb4 _ZrsR14CHBInputStreamR14SCarKombiData1=0x09159f04 _ZlsR15CHBOutputStreamRK14SCarKombiData2=0x09159f54 _ZrsR14CHBInputStreamR14SCarKombiData2=0x09159fb4 */
#include "carKombiPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ECarKombiValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarKombiValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarKombiValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarKombiValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarKombiValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarKombiValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarKombiValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarKombiValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarKombiValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarKombiValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarKombiValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarKombiValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarKombiValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarKombiValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarKombiResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_20;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_52;
    stream >> value.m_80;
    stream >> value.m_144;
    stream >> value.m_156;
    stream >> value.m_160;
    stream >> value.m_164;
    stream >> value.m_168;
    stream >> value.m_172;
    stream >> value.m_176;
    stream >> value.m_180;
    stream >> value.m_184;
    stream >> value.m_188;
    stream >> value.m_192;
    stream >> value.m_196;
    stream >> value.m_212;
    stream >> value.m_236;
    stream >> value.m_284;
    stream >> value.m_348;
    stream >> value.m_352;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarKombiResponse &value)
{
    stream << value.m_0;
    stream << value.m_20;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_52;
    stream << value.m_80;
    stream << value.m_144;
    stream << value.m_156;
    stream << value.m_160;
    stream << value.m_164;
    stream << value.m_168;
    stream << value.m_172;
    stream << value.m_176;
    stream << value.m_180;
    stream << value.m_184;
    stream << value.m_188;
    stream << value.m_192;
    stream << value.m_196;
    stream << value.m_212;
    stream << value.m_236;
    stream << value.m_284;
    stream << value.m_348;
    stream << value.m_352;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarKombiRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_96;
    stream >> value.m_144;
    stream >> value.m_156;
    stream >> value.m_160;
    stream >> value.m_164;
    stream >> value.m_168;
    stream >> value.m_172;
    stream >> value.m_176;
    stream >> value.m_180;
    stream >> value.m_184;
    stream >> value.m_188;
    stream >> value.m_192;
    stream >> value.m_196;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarKombiRequest &value)
{
    stream << value.m_0;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_96;
    stream << value.m_144;
    stream << value.m_156;
    stream << value.m_160;
    stream << value.m_164;
    stream << value.m_168;
    stream << value.m_172;
    stream << value.m_176;
    stream << value.m_180;
    stream << value.m_184;
    stream << value.m_188;
    stream << value.m_192;
    stream << value.m_196;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarKombiValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarKombiValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarKombiData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SCarKombiData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarKombiData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SCarKombiData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    return stream;
}
