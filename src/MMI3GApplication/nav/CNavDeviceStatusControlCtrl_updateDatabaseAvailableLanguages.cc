/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class SData;
class CNavSpeechLanguages;
class CNavCharacterSets;
class CNavMetricSystems;
class CNavDateTime;
class SNCUpdate;

class CNavExDeviceStatusControl {
public:
    void responseNav_UserInterfaceAvailableLanguages(const CNavSpeechLanguages &) __asm__("FUN_08e21704");
    void responseNav_DatabaseAvailableLanguages(const CNavSpeechLanguages &) __asm__("FUN_08e2186c");
    void responseNav_AvailableCharacterSets(const CNavCharacterSets &) __asm__("FUN_08e219d4");
    void responseNav_AvailableMetricSystems(const CNavMetricSystems &) __asm__("FUN_08e21a68");
    void responseNav_DateTime(const CNavDateTime &) __asm__("FUN_08e21cb4");

    char m_data[4];
};

class CNavDeviceStatusControlCtrl {
public:
    void updateDatabaseAvailableLanguages(const SNCUpdate &update) __asm__("FUN_081ba6cc");
    void updateAvailableLanguages(const SNCUpdate &update) __asm__("FUN_081ba6f4");
    void updateCharacterSets(const SNCUpdate &update) __asm__("FUN_081ba71c");
    void updateMetricSystems(const SNCUpdate &update) __asm__("FUN_081ba744");
    void updateDateTime(const SNCUpdate &update) __asm__("FUN_081ba76c");

    char m_unused0[168];
    SData *m_168;
    CNavExDeviceStatusControl m_172;
};

class CNavSpeechLanguages {
public:
    char m_data0[48];
};

class CNavCharacterSets {
public:
    char m_data0[24];
};

class CNavMetricSystems {
public:
    char m_data0[32];
};

class CNavDateTime {
public:
    char m_data[4];
};

class SData {
public:
    char m_unused0[132];
    CNavSpeechLanguages m_132;
    CNavSpeechLanguages m_180;
    CNavCharacterSets m_228;
    CNavMetricSystems m_252;
    CNavDateTime m_284;
};

void CNavDeviceStatusControlCtrl::updateDatabaseAvailableLanguages(const SNCUpdate &update)
{
    m_172.responseNav_UserInterfaceAvailableLanguages(m_168->m_132);
}

void CNavDeviceStatusControlCtrl::updateAvailableLanguages(const SNCUpdate &update)
{
    m_172.responseNav_DatabaseAvailableLanguages(m_168->m_180);
}

void CNavDeviceStatusControlCtrl::updateCharacterSets(const SNCUpdate &update)
{
    m_172.responseNav_AvailableCharacterSets(m_168->m_228);
}

void CNavDeviceStatusControlCtrl::updateMetricSystems(const SNCUpdate &update)
{
    m_172.responseNav_AvailableMetricSystems(m_168->m_252);
}

void CNavDeviceStatusControlCtrl::updateDateTime(const SNCUpdate &update)
{
    m_172.responseNav_DateTime(m_168->m_284);
}
