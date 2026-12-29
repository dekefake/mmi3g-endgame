/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPAudioManagementProxy;
class CSPHAMEngineeringProxy;
class CSPHAudioManagementProxy;
class CSPHMediaRecorderDiagnosisNotificationEvent;
class CSPHMediaRecorderDiagnosisProxy;
class CSPHSoundProxy;

class CSPAudioManagementListener {
public:
    int m_0;
};

class CSPHSoundListener {
public:
    int m_0;
};

class CSPHAudioManagementListener {
public:
    int m_0;
};

class CSPHAMEngineeringListener {
public:
    int m_0;
};

class CSPHMediaRecorderDiagnosisListener {
public:
    int m_0;
};

class CEngineeringAccessPresCtrlAudioManagement {
public:
    void registerNotifications() __asm__("FUN_08938850");
    void unregisterNotifications() __asm__("FUN_08938b34");
    void processEvent(const CSPHMediaRecorderDiagnosisNotificationEvent &event) __asm__("FUN_0893a344");

private:
    int m_0[25];
    CSPAudioManagementListener m_100;
    int m_104[3];
    CSPHSoundListener m_116;
    int m_120[3];
    CSPHAMEngineeringListener m_132;
    int m_136[3];
    CSPHAudioManagementListener m_148;
    int m_152[3];
    CSPHMediaRecorderDiagnosisListener m_164;
    int m_168[3];
    CSPAudioManagementProxy *m_180;
    CSPHSoundProxy *m_184;
    CSPHAMEngineeringProxy *m_188;
    CSPHAudioManagementProxy *m_192;
    CSPHMediaRecorderDiagnosisProxy *m_196;
};

class CSPAudioManagementProxy {
public:
    void requestNotification(unsigned id, CSPAudioManagementListener *listener) __asm__("FUN_083953b0");
    void removeNotification(CSPAudioManagementListener *listener) __asm__("FUN_083953d8");
};

class CSPHAMEngineeringProxy {
public:
    void requestNotification(unsigned id, CSPHAMEngineeringListener *listener) __asm__("FUN_09129418");
    void removeNotification(CSPHAMEngineeringListener *listener) __asm__("FUN_09129440");
};

class CSPHAudioManagementProxy {
public:
    void requestNotification(unsigned id, CSPHAudioManagementListener *listener) __asm__("FUN_09131dc8");
    void removeNotification(CSPHAudioManagementListener *listener) __asm__("FUN_09131df0");
};

class CSPHMediaRecorderDiagnosisProxy {
public:
    void requestNotification(unsigned id, CSPHMediaRecorderDiagnosisListener *listener) __asm__("FUN_09193754");
    void removeNotification(CSPHMediaRecorderDiagnosisListener *listener) __asm__("FUN_09193768");
};

class CSPHSoundProxy {
public:
    void requestNotification(unsigned id, CSPHSoundListener *listener) __asm__("FUN_091acec4");
    void removeNotification(CSPHSoundListener *listener) __asm__("FUN_091aceec");
};

void CEngineeringAccessPresCtrlAudioManagement::registerNotifications()
{
    m_180->requestNotification(-1073741824, &m_100);
    m_184->requestNotification(-1073741824, &m_116);
    m_184->requestNotification(-1073741813, &m_116);
    m_184->requestNotification(-1073741810, &m_116);
    m_184->requestNotification(-1073741804, &m_116);
    m_192->requestNotification(-2147483643, &m_148);
    m_188->requestNotification(-1073741824, &m_132);
    m_188->requestNotification(-1073741823, &m_132);
    m_188->requestNotification(-1073741822, &m_132);
    m_188->requestNotification(-1073741821, &m_132);
    m_196->requestNotification(-1073741824, &m_164);
    m_196->requestNotification(-1073741823, &m_164);
}

void CEngineeringAccessPresCtrlAudioManagement::unregisterNotifications()
{
    m_180->removeNotification(&m_100);
    m_184->removeNotification(&m_116);
    m_188->removeNotification(&m_132);
    m_192->removeNotification(&m_148);
    m_196->removeNotification(&m_164);
}

void CEngineeringAccessPresCtrlAudioManagement::processEvent(const CSPHMediaRecorderDiagnosisNotificationEvent &event)
{
}
