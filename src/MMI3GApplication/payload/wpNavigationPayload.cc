/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR19EWPNavigationValue1=0x081e0294 _ZlsR15CHBOutputStreamRK19EWPNavigationValue1=0x081e02b2 _ZrsR14CHBInputStreamR18CWPNavigationState=0x081e04d8 _ZrsR14CHBInputStreamR17SNavTrailMgtData1=0x081de8e0 _ZrsR14CHBInputStreamR17SNavTrailMgtData2=0x081de948 _ZrsR14CHBInputStreamR21CNavSelectionCriteria=0x08e3b0d4 _ZrsR14CHBInputStreamR17SNavTrailMgtData3=0x081de9c0 _ZrsR14CHBInputStreamR17SNavTrailMgtData4=0x081dea50 _ZrsR14CHBInputStreamR17SNavTrailMgtData5=0x081dead8 _ZrsR14CHBInputStreamR17SNavTrailMgtData6=0x081deb48 _ZrsR14CHBInputStreamR17SNavTrailMgtData7=0x081debac _ZrsR14CHBInputStreamR17SNavTrailMgtData8=0x081dec34 _ZrsR14CHBInputStreamR12CProxyHandle=0x081cd514 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR18CNavTrackpointList=0x08e30a18 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR18ENavTrailMgtValue3=0x081de4e0 _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamR12CNavLinkName=0x08e31554 _ZrsR14CHBInputStreamR15SMapviewerData1=0x0810f39c _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK18CWPNavigationState=0x081e0828 _ZlsR15CHBOutputStreamRK17SNavTrailMgtData1=0x081de8a8 _ZlsR15CHBOutputStreamRK17SNavTrailMgtData2=0x081de918 _ZlsR15CHBOutputStreamRK21CNavSelectionCriteria=0x08e3a5b4 _ZlsR15CHBOutputStreamRK17SNavTrailMgtData3=0x081de978 _ZlsR15CHBOutputStreamRK17SNavTrailMgtData4=0x081dea08 _ZlsR15CHBOutputStreamRK17SNavTrailMgtData5=0x081dea98 _ZlsR15CHBOutputStreamRK17SNavTrailMgtData6=0x081deb18 _ZlsR15CHBOutputStreamRK17SNavTrailMgtData7=0x081deb78 _ZlsR15CHBOutputStreamRK17SNavTrailMgtData8=0x081debe0 _ZlsR15CHBOutputStreamRK12CProxyHandle=0x081cd532 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK18CNavTrackpointList=0x08e300e0 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK18ENavTrailMgtValue3=0x081de4fe _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRK12CNavLinkName=0x08e314f0 _ZlsR15CHBOutputStreamRK15SMapviewerData1=0x0810f3ba _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRK19EWPNavigationValue2=0x081e102a _ZrsR14CHBInputStreamR19EWPNavigationValue2=0x081e100c _ZrsR14CHBInputStreamR23CSNCWPNavigationRequest=0x081e10d8 _ZrsR14CHBInputStreamR14CNavTrackpoint=0x08e31008 _ZlsR15CHBOutputStreamRK23CSNCWPNavigationRequest=0x081e122c _ZlsR15CHBOutputStreamRK14CNavTrackpoint=0x08e30fa4 */
#include "wpNavigationPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EWPNavigationValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWPNavigationValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CWPNavigationState &value)
{
    stream >> value.m_0;
    stream >> value.m_12;
    stream >> value.m_20;
    stream >> value.m_76;
    stream >> value.m_92;
    stream >> value.m_108;
    stream >> value.m_120;
    stream >> value.m_132;
    stream >> value.m_136;
    stream >> value.m_172;
    stream >> value.m_208;
    stream >> value.m_218;
    stream >> value.m_228;
    stream >> value.m_240;
    stream >> value.m_244;
    stream >> value.m_1352;
    stream >> value.m_1408;
    stream >> value.m_1412;
    stream >> value.m_1416;
    stream >> value.m_1420;
    stream >> value.m_1424;
    stream >> value.m_1426;
    stream >> value.m_1428;
    stream >> value.m_1430;
    stream >> value.m_1432;
    stream >> value.m_1436;
    stream >> value.m_2544;
    stream >> value.m_2548;
    stream >> value.m_2580;
    stream >> value.m_2590;
    stream >> value.m_2592;
    stream >> value.m_2594;
    stream >> value.m_2596;
    stream >> value.m_2598;
    stream >> value.m_2600;
    stream >> value.m_2604;
    stream >> value.m_2608;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CWPNavigationState &value)
{
    stream << value.m_0;
    stream << value.m_12;
    stream << value.m_20;
    stream << value.m_76;
    stream << value.m_92;
    stream << value.m_108;
    stream << value.m_120;
    stream << value.m_132;
    stream << value.m_136;
    stream << value.m_172;
    stream << value.m_208;
    stream << value.m_218;
    stream << value.m_228;
    stream << value.m_240;
    stream << value.m_244;
    stream << value.m_1352;
    stream << value.m_1408;
    stream << value.m_1412;
    stream << value.m_1416;
    stream << value.m_1420;
    stream << value.m_1424;
    stream << value.m_1426;
    stream << value.m_1428;
    stream << value.m_1430;
    stream << value.m_1432;
    stream << value.m_1436;
    stream << value.m_2544;
    stream << value.m_2548;
    stream << value.m_2580;
    stream << value.m_2590;
    stream << value.m_2592;
    stream << value.m_2594;
    stream << value.m_2596;
    stream << value.m_2598;
    stream << value.m_2600;
    stream << value.m_2604;
    stream << value.m_2608;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EWPNavigationValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWPNavigationValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSNCWPNavigationRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_192;
    stream >> value.m_360;
    stream >> value.m_364;
    stream >> value.m_368;
    stream >> value.m_372;
    stream >> value.m_376;
    stream >> value.m_380;
    stream >> value.m_384;
    stream >> value.m_388;
    stream >> value.m_392;
    stream >> value.m_448;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCWPNavigationRequest &value)
{
    stream << value.m_0;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_192;
    stream << value.m_360;
    stream << value.m_364;
    stream << value.m_368;
    stream << value.m_372;
    stream << value.m_376;
    stream << value.m_380;
    stream << value.m_384;
    stream << value.m_388;
    stream << value.m_392;
    stream << value.m_448;
    return stream;
}
