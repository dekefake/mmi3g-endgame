/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class SData2;
class CNavSpeechLanguages;
class SData3;
class CNavWritable;
class SData;
class CMostHandle;
class CNavSegmentId;
class SData5;
class SData4;
class SNCUpdate;

class CNavExDeviceSpeechOutput {
public:
    void responseSpeech_AvailableLanguages(const CNavSpeechLanguages &) __asm__("FUN_08e22558");

    char m_data[4];
};

class CNavDeviceSpeechOutputCtrl {
public:
    void updateLanguages(const SNCUpdate &update) __asm__("FUN_081bbdb4");

    char m_unused0[168];
    SData2 *m_168;
    CNavExDeviceSpeechOutput m_172;
};

class CNavSpeechLanguages {
public:
    char m_data[4];
};

class SData2 {
public:
    char m_unused0[100];
    CNavSpeechLanguages m_100;
};

class CNavExDeviceRouteGuidance {
public:
    void responseRG_SignPost(const CNavWritable &) __asm__("FUN_08e22b38");

    char m_data[4];
};

class CNavDeviceRouteGuidanceCtrl {
public:
    void updateGuidanceMode(const SNCUpdate &update) __asm__("FUN_081bd390");

    char m_unused0[168];
    SData3 *m_168;
    CNavExDeviceRouteGuidance m_172;
};

class CNavWritable {
public:
    char m_data[4];
};

class SData3 {
public:
    char m_unused0[208];
    CNavWritable m_208;
};

class CNavExDeviceRoute {
public:
    void responseGDT_Visibility(const CMostHandle &, const CNavSegmentId &) __asm__("FUN_08e23858");

    char m_data[4];
};

class CNavDeviceRouteCtrl {
public:
    void handleTripDelete() __asm__("FUN_081bf500");

    char m_unused0[168];
    SData *m_168;
    CNavExDeviceRoute m_172;
};

class CMostHandle {
public:
    char m_data0[2444];
};

class CNavSegmentId {
public:
    char m_data[4];
};

class SData {
public:
    char m_unused0[264];
    CMostHandle m_264;
    CNavSegmentId m_2708;
};

class CNavExDevicePositioning {
public:
    void update(SData4 *) __asm__("FUN_08e2422c");

    char m_data[4];
};

class CNavDevicePositioningCtrl {
public:
    void updatePositionInfo(const SNCUpdate &update) __asm__("FUN_081c0b18");

    char m_unused0[168];
    SData5 *m_168;
    CNavExDevicePositioning m_172;
};

class SData4 {
public:
    char m_data[4];
};

class SData5 {
public:
    char m_unused0[100];
    SData4 m_100;
};

void CNavDeviceSpeechOutputCtrl::updateLanguages(const SNCUpdate &update)
{
    m_172.responseSpeech_AvailableLanguages(m_168->m_100);
}

void CNavDeviceRouteGuidanceCtrl::updateGuidanceMode(const SNCUpdate &update)
{
    m_172.responseRG_SignPost(m_168->m_208);
}

void CNavDeviceRouteCtrl::handleTripDelete()
{
    SData *data = m_168;
    m_172.responseGDT_Visibility(data->m_264, data->m_2708);
}

void CNavDevicePositioningCtrl::updatePositionInfo(const SNCUpdate &update)
{
    m_172.update(&m_168->m_100);
}
