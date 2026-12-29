/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDABAbortAnnouncement {
public:
    int m_0;
};

class CDABAnnouncementFilter {
public:
    int m_0;
};

class CDABAnnouncementStatus {
public:
    int m_0;
};

class CDABAttribute {
public:
    int m_0;
};

class CDABAudioComponentTable {
public:
    int m_0;
};

class CDABAudioServiceList {
public:
    int m_0;
};

class CDABCurrentAudioComponent {
public:
    int m_0;
};

class CDABCurrentAudioService {
public:
    int m_0;
};

class CDABCurrentEnsemble {
public:
    int m_0;
};

class CDABCurrentTunerStatus {
public:
    int m_0;
};

class CDABDRC {
public:
    int m_0;
};

class CDABTuneEnsemble {
public:
    int m_0;
};

class CDABSelectAudioService {
public:
    int m_0;
};

class CDABFrequencyTable {
public:
    int m_0;
};

class CDABEnsembleTable {
public:
    int m_0;
};

class CDABQualityInfoTable {
public:
    int m_0;
};

class CDABForegroundModule {
public:
    int m_0;
};

class CDABLinking {
public:
    int m_0;
};

class CDABLinkingDelay {
public:
    int m_0;
};

class CDABFrequencyListTable {
public:
    int m_0;
};

class CDABLinkingTuner {
public:
    int m_0;
};

class CDABMOTTable {
public:
    int m_0;
};

class CDABUserAppTable {
public:
    int m_0;
};

class CDABSelectUserApp {
public:
    int m_0;
};

class CDABTunerOccupiedState {
public:
    int m_0;
};

class CDABTunerOccupied {
public:
    int m_0;
};

class CDABDevice {
public:
    CDABTuneEnsemble &getTuneEnsemble() __asm__("FUN_091fcebe");
    CDABSelectAudioService &getSelectAudioService() __asm__("FUN_091fced2");
    CDABCurrentEnsemble &getCurrentEnsemble() __asm__("FUN_091fcee6");
    CDABCurrentAudioService &getCurrentAudioService() __asm__("FUN_091fcefa");
    CDABCurrentAudioComponent &getCurrentAudioComponent() __asm__("FUN_091fcf0e");
    CDABCurrentTunerStatus &getTunerStatus() __asm__("FUN_091fcf22");
    CDABAnnouncementFilter &getAnnouncementFilter() __asm__("FUN_091fcf36");
    CDABAnnouncementStatus &getAnnouncementStatus() __asm__("FUN_091fcf4a");
    CDABAbortAnnouncement &getAbortAnnouncement() __asm__("FUN_091fcf5e");
    CDABDRC &getDRC() __asm__("FUN_091fcf72");
    CDABAttribute &getRadioText() __asm__("FUN_091fcf86");
    CDABFrequencyTable &getFrequencyTable() __asm__("FUN_091fcf9a");
    CDABEnsembleTable &getEnsembleList() __asm__("FUN_091fcfae");
    CDABAudioServiceList &getAudioServiceList() __asm__("FUN_091fcfc2");
    CDABAudioComponentTable &getAudioComponentList() __asm__("FUN_091fcfd6");
    CDABQualityInfoTable &getQualityInfo() __asm__("FUN_091fcfea");
    CDABForegroundModule &getForegroundModule() __asm__("FUN_091fcffe");
    CDABLinking &getLinking() __asm__("FUN_091fd012");
    CDABLinkingDelay &getLinkingDelay() __asm__("FUN_091fd026");
    CDABFrequencyListTable &getFrequencyList() __asm__("FUN_091fd03a");
    CDABLinkingTuner &getLinkingTuner() __asm__("FUN_091fd04e");
    CDABMOTTable &getMOTDecoder() __asm__("FUN_091fd062");
    CDABUserAppTable &getUserAppList() __asm__("FUN_091fd076");
    CDABSelectUserApp &getSelectUserApp() __asm__("FUN_091fd08a");
    CDABTunerOccupiedState &getTunerOccupiedState() __asm__("FUN_091fd09e");
    CDABTunerOccupied &getTunerOccupied() __asm__("FUN_091fd0b2");
    CDABAttribute &getBackgroundScan() __asm__("FUN_091fd0c6");
    static unsigned char getFBlockId() __asm__("FUN_091fd0da");

private:
    int m_0[161];
    CDABTuneEnsemble m_tuneEnsemble;
    int m_648[149];
    CDABSelectAudioService m_selectAudioService;
    int m_1248[155];
    CDABCurrentEnsemble m_currentEnsemble;
    int m_1872[136];
    CDABCurrentAudioService m_currentAudioService;
    int m_2420[136];
    CDABCurrentAudioComponent m_currentAudioComponent;
    int m_2968[136];
    CDABCurrentTunerStatus m_tunerStatus;
    int m_3516[136];
    CDABAnnouncementFilter m_announcementFilter;
    int m_4064[123];
    CDABAnnouncementStatus m_announcementStatus;
    int m_4560[136];
    CDABAbortAnnouncement m_abortAnnouncement;
    int m_5108[111];
    CDABDRC m_drc;
    int m_5556[111];
    CDABAttribute m_radioText;
    int m_6004[136];
    CDABFrequencyTable m_frequencyTable;
    int m_6552[111];
    CDABEnsembleTable m_ensembleList;
    int m_7000[136];
    CDABAudioServiceList m_audioServiceList;
    int m_7548[136];
    CDABAudioComponentTable m_audioComponentList;
    int m_8096[136];
    CDABQualityInfoTable m_qualityInfo;
    int m_8644[137];
    CDABForegroundModule m_foregroundModule;
    int m_9196[111];
    CDABLinking m_linking;
    int m_9644[111];
    CDABLinkingDelay m_linkingDelay;
    int m_10092[154];
    CDABFrequencyListTable m_frequencyList;
    int m_10712[136];
    CDABLinkingTuner m_linkingTuner;
    int m_11260[148];
    CDABMOTTable m_motDecoder;
    int m_11856[157];
    CDABUserAppTable m_userAppList;
    int m_12488[136];
    CDABSelectUserApp m_selectUserApp;
    int m_13036[149];
    CDABTunerOccupiedState m_tunerOccupiedState;
    int m_13636[111];
    CDABTunerOccupied m_tunerOccupied;
    int m_14084[110];
    CDABAttribute m_backgroundScan;
};

CDABTuneEnsemble &CDABDevice::getTuneEnsemble()
{
    return m_tuneEnsemble;
}

CDABSelectAudioService &CDABDevice::getSelectAudioService()
{
    return m_selectAudioService;
}

CDABCurrentEnsemble &CDABDevice::getCurrentEnsemble()
{
    return m_currentEnsemble;
}

CDABCurrentAudioService &CDABDevice::getCurrentAudioService()
{
    return m_currentAudioService;
}

CDABCurrentAudioComponent &CDABDevice::getCurrentAudioComponent()
{
    return m_currentAudioComponent;
}

CDABCurrentTunerStatus &CDABDevice::getTunerStatus()
{
    return m_tunerStatus;
}

CDABAnnouncementFilter &CDABDevice::getAnnouncementFilter()
{
    return m_announcementFilter;
}

CDABAnnouncementStatus &CDABDevice::getAnnouncementStatus()
{
    return m_announcementStatus;
}

CDABAbortAnnouncement &CDABDevice::getAbortAnnouncement()
{
    return m_abortAnnouncement;
}

CDABDRC &CDABDevice::getDRC()
{
    return m_drc;
}

CDABAttribute &CDABDevice::getRadioText()
{
    return m_radioText;
}

CDABFrequencyTable &CDABDevice::getFrequencyTable()
{
    return m_frequencyTable;
}

CDABEnsembleTable &CDABDevice::getEnsembleList()
{
    return m_ensembleList;
}

CDABAudioServiceList &CDABDevice::getAudioServiceList()
{
    return m_audioServiceList;
}

CDABAudioComponentTable &CDABDevice::getAudioComponentList()
{
    return m_audioComponentList;
}

CDABQualityInfoTable &CDABDevice::getQualityInfo()
{
    return m_qualityInfo;
}

CDABForegroundModule &CDABDevice::getForegroundModule()
{
    return m_foregroundModule;
}

CDABLinking &CDABDevice::getLinking()
{
    return m_linking;
}

CDABLinkingDelay &CDABDevice::getLinkingDelay()
{
    return m_linkingDelay;
}

CDABFrequencyListTable &CDABDevice::getFrequencyList()
{
    return m_frequencyList;
}

CDABLinkingTuner &CDABDevice::getLinkingTuner()
{
    return m_linkingTuner;
}

CDABMOTTable &CDABDevice::getMOTDecoder()
{
    return m_motDecoder;
}

CDABUserAppTable &CDABDevice::getUserAppList()
{
    return m_userAppList;
}

CDABSelectUserApp &CDABDevice::getSelectUserApp()
{
    return m_selectUserApp;
}

CDABTunerOccupiedState &CDABDevice::getTunerOccupiedState()
{
    return m_tunerOccupiedState;
}

CDABTunerOccupied &CDABDevice::getTunerOccupied()
{
    return m_tunerOccupied;
}

CDABAttribute &CDABDevice::getBackgroundScan()
{
    return m_backgroundScan;
}

unsigned char CDABDevice::getFBlockId()
{
    return 67;
}
