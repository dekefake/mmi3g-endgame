/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CStationInfoString {
    char *m_data;
    CStationInfoString &operator=(const CStationInfoString &other) __asm__("FUN_080641d0");
};
struct CGStationInfoRecord {
    int m_stationId;
    int m_serviceId;
    char m_band;
    char m_channel;
    char m_flags;
    CStationInfoString m_shortName;
    CStationInfoString m_longName;
    CStationInfoString m_programType;
    CStationInfoString m_radioText;
    void assign(const int &stationId, const int &serviceId, const char &band, const char &channel, const char &flags, const CStationInfoString &shortName, const CStationInfoString &longName, const CStationInfoString &programType, const CStationInfoString &radioText) __asm__("FUN_08f6c7f4");
};
void CGStationInfoRecord::assign(const int &stationId, const int &serviceId, const char &band, const char &channel, const char &flags, const CStationInfoString &shortName, const CStationInfoString &longName, const CStationInfoString &programType, const CStationInfoString &radioText)
{
    m_stationId = stationId;
    m_serviceId = serviceId;
    m_band = band;
    m_channel = channel;
    m_flags = flags;
    m_shortName = shortName;
    m_longName = longName;
    m_programType = programType;
    m_radioText = radioText;
}
