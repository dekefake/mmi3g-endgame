/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK19CSPHSoundAttributes=0x091aeff0 _ZlsR15CHBOutputStreamRK9SSMSData1=0x091aa3b8 _ZlsR15CHBOutputStreamRK9SSMSData2=0x091aa438 _ZlsR15CHBOutputStreamRK9SSMSData3=0x091aa4a0 _ZlsR15CHBOutputStreamRK9SSMSData4=0x091aa508 _ZlsR15CHBOutputStreamRK9SSMSData5=0x091aa570 _ZlsR15CHBOutputStreamRK9SSMSData6=0x091aa5d8 _ZlsR15CHBOutputStreamRK9SSMSData7=0x091aa640 _ZlsR15CHBOutputStreamRK9SSMSData8=0x091aa6a8 _ZlsR15CHBOutputStreamRK9SSMSData9=0x091aa710 _ZlsR15CHBOutputStreamRK10SSMSData10=0x091aa778 _ZlsR15CHBOutputStreamRK10SSMSData11=0x091aa7e0 _ZlsR15CHBOutputStreamRK10SSMSData12=0x091aa848 _ZlsR15CHBOutputStreamRK10SSMSData13=0x091aa8b0 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK10SSMSData14=0x091aa910 _ZlsR15CHBOutputStreamRK10SSMSData15=0x091aaa10 _ZlsR15CHBOutputStreamRK22EAudioManagementValue7=0x09132726 _ZlsR15CHBOutputStreamRK10ESMSValue6=0x091a9f0a _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZrsR14CHBInputStreamR19CSPHSoundAttributes=0x091aed20 _ZrsR14CHBInputStreamR9SSMSData1=0x091aa3f8 _ZrsR14CHBInputStreamR9SSMSData2=0x091aa46c _ZrsR14CHBInputStreamR9SSMSData3=0x091aa4d4 _ZrsR14CHBInputStreamR9SSMSData4=0x091aa53c _ZrsR14CHBInputStreamR9SSMSData5=0x091aa5a4 _ZrsR14CHBInputStreamR9SSMSData6=0x091aa60c _ZrsR14CHBInputStreamR9SSMSData7=0x091aa674 _ZrsR14CHBInputStreamR9SSMSData8=0x091aa6dc _ZrsR14CHBInputStreamR9SSMSData9=0x091aa744 _ZrsR14CHBInputStreamR10SSMSData10=0x091aa7ac _ZrsR14CHBInputStreamR10SSMSData11=0x091aa814 _ZrsR14CHBInputStreamR10SSMSData12=0x091aa87c _ZrsR14CHBInputStreamR10SSMSData13=0x091aa8e0 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR10SSMSData14=0x091aa990 _ZrsR14CHBInputStreamR10SSMSData15=0x091aaa70 _ZrsR14CHBInputStreamR22EAudioManagementValue7=0x09132708 _ZrsR14CHBInputStreamR10ESMSValue6=0x091a9eec _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamR16CSPHSoundRequest=0x091af4c8 _ZrsR14CHBInputStreamR15SMapviewerData1=0x0810f39c _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR10ESMSValue5=0x091a9eb0 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK16CSPHSoundRequest=0x091af58c _ZlsR15CHBOutputStreamRK15SMapviewerData1=0x0810f3ba _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK10ESMSValue5=0x091a9ece _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 */
#include "soundPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSPHSoundAttributes &value)
{
    stream >> value.m_0;
    stream >> value.m_12;
    stream >> value.m_20;
    stream >> value.m_28;
    stream >> value.m_36;
    stream >> value.m_44;
    stream >> value.m_52;
    stream >> value.m_60;
    stream >> value.m_68;
    stream >> value.m_76;
    stream >> value.m_84;
    stream >> value.m_92;
    stream >> value.m_100;
    stream >> value.m_104;
    stream >> value.m_108;
    stream >> value.m_112;
    stream >> value.m_116;
    stream >> value.m_120;
    stream >> value.m_124;
    stream >> value.m_128;
    stream >> value.m_132;
    stream >> value.m_136;
    stream >> value.m_184;
    stream >> value.m_212;
    stream >> value.m_216;
    stream >> value.m_220;
    stream >> value.m_224;
    stream >> value.m_228;
    stream >> value.m_232;
    stream >> value.m_236;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSoundAttributes &value)
{
    stream << value.m_0;
    stream << value.m_12;
    stream << value.m_20;
    stream << value.m_28;
    stream << value.m_36;
    stream << value.m_44;
    stream << value.m_52;
    stream << value.m_60;
    stream << value.m_68;
    stream << value.m_76;
    stream << value.m_84;
    stream << value.m_92;
    stream << value.m_100;
    stream << value.m_104;
    stream << value.m_108;
    stream << value.m_112;
    stream << value.m_116;
    stream << value.m_120;
    stream << value.m_124;
    stream << value.m_128;
    stream << value.m_132;
    stream << value.m_136;
    stream << value.m_184;
    stream << value.m_212;
    stream << value.m_216;
    stream << value.m_220;
    stream << value.m_224;
    stream << value.m_228;
    stream << value.m_232;
    stream << value.m_236;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHSoundRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_6;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSoundRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_6;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    return stream;
}
