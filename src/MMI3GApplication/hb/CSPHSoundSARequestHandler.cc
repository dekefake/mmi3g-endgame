/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo requestTrace __asm__("0x09d7f958");
extern const char sourceFile[] __asm__("s_099bfa28");
extern const char requestSetVolumeText[] __asm__("s_099c0dbc");
extern const char requestGetVolumeText[] __asm__("s_099c0de0");
extern const char requestIncreaseVolumeText[] __asm__("s_099c0e04");
extern const char requestDecreaseVolumeText[] __asm__("s_099c0e30");
extern const char requestSetBassText[] __asm__("s_099c0e5c");
extern const char requestGetBassText[] __asm__("s_099c0e80");
extern const char requestIncreaseBassText[] __asm__("s_099c0ea4");
extern const char requestDecreaseBassText[] __asm__("s_099c0ecc");
extern const char requestSetTrebleText[] __asm__("s_099c0ef4");
extern const char requestGetTrebleText[] __asm__("s_099c0f18");
extern const char requestIncreaseTrebleText[] __asm__("s_099c0f3c");
extern const char requestDecreaseTrebleText[] __asm__("s_099c0f68");
extern const char requestSetFaderText[] __asm__("s_099c0f94");
extern const char requestGetFaderText[] __asm__("s_099c0fb8");
extern const char requestIncreaseFaderText[] __asm__("s_099c0fdc");
extern const char requestDecreaseFaderText[] __asm__("s_099c1004");
extern const char requestSetBalanceText[] __asm__("s_099c102c");
extern const char requestGetBalanceText[] __asm__("s_099c1054");
extern const char requestIncreaseBalanceText[] __asm__("s_099c107c");
extern const char requestDecreaseBalanceText[] __asm__("s_099c10a8");
extern const char requestSetSubwooferText[] __asm__("s_099c10d4");
extern const char requestGetSubwooferText[] __asm__("s_099c10fc");
extern const char requestSetSurroundLevelText[] __asm__("s_099c1124");
extern const char requestGetSurroundLevelText[] __asm__("s_099c1150");
extern const char requestSetVolumeLevelingText[] __asm__("s_099c117c");
extern const char requestGetVolumeLevelingText[] __asm__("s_099c11a8");
extern const char requestSetSoundSetText[] __asm__("s_099c11d4");
extern const char requestGetSoundSetText[] __asm__("s_099c11fc");
extern const char requestSetDynSoundControlText[] __asm__("s_099c1224");
extern const char requestGetDynSoundControlText[] __asm__("s_099c1254");
extern const char requestSetInputGainOffsetText[] __asm__("s_099c1284");
extern const char requestGetInputGainOffsetText[] __asm__("s_099c12b4");
extern const char requestSetLoweringEntertainmentText[] __asm__("s_099c12e4");
extern const char requestGetLoweringEntertainmentText[] __asm__("s_099c1318");
extern const char requestRevertToFactorySettingsText[] __asm__("s_099c134c");
extern const char requestGetMenuVolumeRangeText[] __asm__("s_099c1380");
extern const char requestGetInputGainOffsetRangeText[] __asm__("s_099c13b0");
extern const char requestSetSurroundOnOffText[] __asm__("s_099c13e4");
extern const char requestGetMenuVolEntRangeText[] __asm__("s_099c1410");
extern const char requestCreateExportFileText[] __asm__("s_099c1440");
extern const char requestImportFileText[] __asm__("s_099c146c");

class CSPHSoundSAListener {
    char m_0[32];
};

class CSPHSoundSAProxy {
public:
    void requestSetVolume(const int &value, short value2) __asm__("FUN_091acf54");
    void requestGetVolume(const int &value) __asm__("FUN_091acf98");
    void requestIncreaseVolume(const int &value, unsigned char value2) __asm__("FUN_091acfcc");
    void requestDecreaseVolume(const int &value, unsigned char value2) __asm__("FUN_091ad010");
    void requestSetBass(const int &value, short value2) __asm__("FUN_091ad054");
    void requestGetBass(const int &value) __asm__("FUN_091ad098");
    void requestIncreaseBass(const int &value, unsigned char value2) __asm__("FUN_091ad0cc");
    void requestDecreaseBass(const int &value, unsigned char value2) __asm__("FUN_091ad110");
    void requestSetTreble(const int &value, short value2) __asm__("FUN_091ad154");
    void requestGetTreble(const int &value) __asm__("FUN_091ad198");
    void requestIncreaseTreble(const int &value, unsigned char value2) __asm__("FUN_091ad1cc");
    void requestDecreaseTreble(const int &value, unsigned char value2) __asm__("FUN_091ad210");
    void requestSetFader(const int &value, short value2) __asm__("FUN_091ad254");
    void requestGetFader(const int &value) __asm__("FUN_091ad298");
    void requestIncreaseFader(const int &value, unsigned char value2) __asm__("FUN_091ad2cc");
    void requestDecreaseFader(const int &value, unsigned char value2) __asm__("FUN_091ad310");
    void requestSetBalance(const int &value, short value2) __asm__("FUN_091ad354");
    void requestGetBalance(const int &value) __asm__("FUN_091ad398");
    void requestIncreaseBalance(const int &value, unsigned char value2) __asm__("FUN_091ad3cc");
    void requestDecreaseBalance(const int &value, unsigned char value2) __asm__("FUN_091ad410");
    void requestSetSubwoofer(const int &value, short value2) __asm__("FUN_091ad454");
    void requestGetSubwoofer(const int &value) __asm__("FUN_091ad498");
    void requestSetSurroundLevel(const int &value, short value2) __asm__("FUN_091ad4cc");
    void requestGetSurroundLevel(const int &value) __asm__("FUN_091ad510");
    void requestSetVolumeLeveling(const int &value, short value2) __asm__("FUN_091ad544");
    void requestGetVolumeLeveling(const int &value) __asm__("FUN_091ad588");
    void requestSetSoundSet(const int &value, const int &value2) __asm__("FUN_091ad5bc");
    void requestGetSoundSet(const int &value) __asm__("FUN_091ad5fc");
    void requestSetDynSoundControl(const int &value, short value2) __asm__("FUN_091ad630");
    void requestGetDynSoundControl(const int &value) __asm__("FUN_091ad674");
    void requestSetInputGainOffset(const int &value, short value2) __asm__("FUN_091ad6a8");
    void requestGetInputGainOffset(const int &value) __asm__("FUN_091ad6ec");
    void requestSetLoweringEntertainment(const int &value, const int &value2, short value3) __asm__("FUN_091ad720");
    void requestGetLoweringEntertainment(const int &value, const int &value2) __asm__("FUN_091ad770");
    void requestRevertToFactorySettings(const int &value) __asm__("FUN_091ad7b0");
    void requestGetMenuVolumeRange(const int &value) __asm__("FUN_091ad7e4");
    void requestGetInputGainOffsetRange(const int &value) __asm__("FUN_091ad818");
    void requestSetSurroundOnOff(const int &value, int value2) __asm__("FUN_091ad84c");
    void requestGetMenuVolEntRange(const int &value) __asm__("FUN_091ad88c");
    void requestCreateExportFile(const int &value, unsigned short value2) __asm__("FUN_091ad8c4");
    void requestImportFile(const int &value, unsigned short value2) __asm__("FUN_091ad918");
};

struct CSPHSoundSARequest {
    short m_client;
    short m_type;
    char m_4[4];
    int m_setVolumeValue;
    short m_setVolumeValue2;
    char m_14[2];
    int m_getVolumeValue;
    int m_increaseVolumeValue;
    unsigned char m_increaseVolumeValue2;
    char m_25[3];
    int m_decreaseVolumeValue;
    unsigned char m_decreaseVolumeValue2;
    char m_33[3];
    int m_setBassValue;
    short m_setBassValue2;
    char m_42[2];
    int m_getBassValue;
    int m_increaseBassValue;
    unsigned char m_increaseBassValue2;
    char m_53[3];
    int m_decreaseBassValue;
    unsigned char m_decreaseBassValue2;
    char m_61[3];
    int m_setTrebleValue;
    short m_setTrebleValue2;
    char m_70[2];
    int m_getTrebleValue;
    int m_increaseTrebleValue;
    unsigned char m_increaseTrebleValue2;
    char m_81[3];
    int m_decreaseTrebleValue;
    unsigned char m_decreaseTrebleValue2;
    char m_89[3];
    int m_setFaderValue;
    short m_setFaderValue2;
    char m_98[2];
    int m_getFaderValue;
    int m_increaseFaderValue;
    unsigned char m_increaseFaderValue2;
    char m_109[3];
    int m_decreaseFaderValue;
    unsigned char m_decreaseFaderValue2;
    char m_117[3];
    int m_setBalanceValue;
    short m_setBalanceValue2;
    char m_126[2];
    int m_getBalanceValue;
    int m_increaseBalanceValue;
    unsigned char m_increaseBalanceValue2;
    char m_137[3];
    int m_decreaseBalanceValue;
    unsigned char m_decreaseBalanceValue2;
    char m_145[3];
    int m_setSubwooferValue;
    short m_setSubwooferValue2;
    char m_154[2];
    int m_getSubwooferValue;
    int m_setSurroundLevelValue;
    short m_setSurroundLevelValue2;
    char m_166[2];
    int m_getSurroundLevelValue;
    int m_setVolumeLevelingValue;
    short m_setVolumeLevelingValue2;
    char m_178[2];
    int m_getVolumeLevelingValue;
    int m_setSoundSetValue;
    int m_setSoundSetValue2;
    int m_getSoundSetValue;
    int m_setDynSoundControlValue;
    short m_setDynSoundControlValue2;
    char m_202[2];
    int m_getDynSoundControlValue;
    int m_setInputGainOffsetValue;
    short m_setInputGainOffsetValue2;
    char m_214[2];
    int m_getInputGainOffsetValue;
    int m_setLoweringEntertainmentValue;
    int m_setLoweringEntertainmentValue2;
    short m_setLoweringEntertainmentValue3;
    char m_230[2];
    int m_getLoweringEntertainmentValue;
    int m_getLoweringEntertainmentValue2;
    int m_revertToFactorySettingsValue;
    int m_getMenuVolumeRangeValue;
    int m_getInputGainOffsetRangeValue;
    int m_setSurroundOnOffValue;
    int m_setSurroundOnOffValue2;
    int m_getMenuVolEntRangeValue;
    int m_createExportFileValue;
    unsigned short m_createExportFileValue2;
    char m_270[2];
    int m_importFileValue;
    unsigned short m_importFileValue2;
};

struct CSPHSoundSAMessage {
    char m_0[20];
    CSPHSoundSARequest m_request;
};

class CSPHSoundSA {
public:
    void onMessage(CSPHSoundSAMessage *const message) __asm__("FUN_090fa2b4");

private:
    bool isForeign(CSPHSoundSARequest *request) __asm__("FUN_086fd83c");
    const char *name() __asm__("FUN_086fcfd8");

    char m_0[148];
    CSPHSoundSAListener m_listener;
    CSPHSoundSAProxy *m_proxy;
};

void CSPHSoundSA::onMessage(CSPHSoundSAMessage *const message)
{
    CHBTrace trace(&requestTrace);
    CSPHSoundSARequest *request = &message->m_request;
    if (isForeign(request))
        return;
    if (request->m_type == 1000) {
        trace.info(requestSetVolumeText, name());
        if (!m_proxy)
            hbAssertFailed(1840, sourceFile);
        m_proxy->requestSetVolume(request->m_setVolumeValue, request->m_setVolumeValue2);
    } else if (request->m_type == 1001) {
        trace.info(requestGetVolumeText, name());
        if (!m_proxy)
            hbAssertFailed(1848, sourceFile);
        m_proxy->requestGetVolume(request->m_getVolumeValue);
    } else if (request->m_type == 1002) {
        trace.info(requestIncreaseVolumeText, name());
        if (!m_proxy)
            hbAssertFailed(1856, sourceFile);
        m_proxy->requestIncreaseVolume(request->m_increaseVolumeValue, request->m_increaseVolumeValue2);
    } else if (request->m_type == 1003) {
        trace.info(requestDecreaseVolumeText, name());
        if (!m_proxy)
            hbAssertFailed(1864, sourceFile);
        m_proxy->requestDecreaseVolume(request->m_decreaseVolumeValue, request->m_decreaseVolumeValue2);
    } else if (request->m_type == 1004) {
        trace.info(requestSetBassText, name());
        if (!m_proxy)
            hbAssertFailed(1872, sourceFile);
        m_proxy->requestSetBass(request->m_setBassValue, request->m_setBassValue2);
    } else if (request->m_type == 1005) {
        trace.info(requestGetBassText, name());
        if (!m_proxy)
            hbAssertFailed(1880, sourceFile);
        m_proxy->requestGetBass(request->m_getBassValue);
    } else if (request->m_type == 1006) {
        trace.info(requestIncreaseBassText, name());
        if (!m_proxy)
            hbAssertFailed(1888, sourceFile);
        m_proxy->requestIncreaseBass(request->m_increaseBassValue, request->m_increaseBassValue2);
    } else if (request->m_type == 1007) {
        trace.info(requestDecreaseBassText, name());
        if (!m_proxy)
            hbAssertFailed(1896, sourceFile);
        m_proxy->requestDecreaseBass(request->m_decreaseBassValue, request->m_decreaseBassValue2);
    } else if (request->m_type == 1008) {
        trace.info(requestSetTrebleText, name());
        if (!m_proxy)
            hbAssertFailed(1904, sourceFile);
        m_proxy->requestSetTreble(request->m_setTrebleValue, request->m_setTrebleValue2);
    } else if (request->m_type == 1009) {
        trace.info(requestGetTrebleText, name());
        if (!m_proxy)
            hbAssertFailed(1912, sourceFile);
        m_proxy->requestGetTreble(request->m_getTrebleValue);
    } else if (request->m_type == 1010) {
        trace.info(requestIncreaseTrebleText, name());
        if (!m_proxy)
            hbAssertFailed(1920, sourceFile);
        m_proxy->requestIncreaseTreble(request->m_increaseTrebleValue, request->m_increaseTrebleValue2);
    } else if (request->m_type == 1011) {
        trace.info(requestDecreaseTrebleText, name());
        if (!m_proxy)
            hbAssertFailed(1928, sourceFile);
        m_proxy->requestDecreaseTreble(request->m_decreaseTrebleValue, request->m_decreaseTrebleValue2);
    } else if (request->m_type == 1012) {
        trace.info(requestSetFaderText, name());
        if (!m_proxy)
            hbAssertFailed(1936, sourceFile);
        m_proxy->requestSetFader(request->m_setFaderValue, request->m_setFaderValue2);
    } else if (request->m_type == 1013) {
        trace.info(requestGetFaderText, name());
        if (!m_proxy)
            hbAssertFailed(1944, sourceFile);
        m_proxy->requestGetFader(request->m_getFaderValue);
    } else if (request->m_type == 1014) {
        trace.info(requestIncreaseFaderText, name());
        if (!m_proxy)
            hbAssertFailed(1952, sourceFile);
        m_proxy->requestIncreaseFader(request->m_increaseFaderValue, request->m_increaseFaderValue2);
    } else if (request->m_type == 1015) {
        trace.info(requestDecreaseFaderText, name());
        if (!m_proxy)
            hbAssertFailed(1960, sourceFile);
        m_proxy->requestDecreaseFader(request->m_decreaseFaderValue, request->m_decreaseFaderValue2);
    } else if (request->m_type == 1016) {
        trace.info(requestSetBalanceText, name());
        if (!m_proxy)
            hbAssertFailed(1968, sourceFile);
        m_proxy->requestSetBalance(request->m_setBalanceValue, request->m_setBalanceValue2);
    } else if (request->m_type == 1017) {
        trace.info(requestGetBalanceText, name());
        if (!m_proxy)
            hbAssertFailed(1976, sourceFile);
        m_proxy->requestGetBalance(request->m_getBalanceValue);
    } else if (request->m_type == 1018) {
        trace.info(requestIncreaseBalanceText, name());
        if (!m_proxy)
            hbAssertFailed(1984, sourceFile);
        m_proxy->requestIncreaseBalance(request->m_increaseBalanceValue, request->m_increaseBalanceValue2);
    } else if (request->m_type == 1019) {
        trace.info(requestDecreaseBalanceText, name());
        if (!m_proxy)
            hbAssertFailed(1992, sourceFile);
        m_proxy->requestDecreaseBalance(request->m_decreaseBalanceValue, request->m_decreaseBalanceValue2);
    } else if (request->m_type == 1020) {
        trace.info(requestSetSubwooferText, name());
        if (!m_proxy)
            hbAssertFailed(2000, sourceFile);
        m_proxy->requestSetSubwoofer(request->m_setSubwooferValue, request->m_setSubwooferValue2);
    } else if (request->m_type == 1021) {
        trace.info(requestGetSubwooferText, name());
        if (!m_proxy)
            hbAssertFailed(2008, sourceFile);
        m_proxy->requestGetSubwoofer(request->m_getSubwooferValue);
    } else if (request->m_type == 1022) {
        trace.info(requestSetSurroundLevelText, name());
        if (!m_proxy)
            hbAssertFailed(2016, sourceFile);
        m_proxy->requestSetSurroundLevel(request->m_setSurroundLevelValue, request->m_setSurroundLevelValue2);
    } else if (request->m_type == 1023) {
        trace.info(requestGetSurroundLevelText, name());
        if (!m_proxy)
            hbAssertFailed(2024, sourceFile);
        m_proxy->requestGetSurroundLevel(request->m_getSurroundLevelValue);
    } else if (request->m_type == 1024) {
        trace.info(requestSetVolumeLevelingText, name());
        if (!m_proxy)
            hbAssertFailed(2032, sourceFile);
        m_proxy->requestSetVolumeLeveling(request->m_setVolumeLevelingValue, request->m_setVolumeLevelingValue2);
    } else if (request->m_type == 1025) {
        trace.info(requestGetVolumeLevelingText, name());
        if (!m_proxy)
            hbAssertFailed(2040, sourceFile);
        m_proxy->requestGetVolumeLeveling(request->m_getVolumeLevelingValue);
    } else if (request->m_type == 1026) {
        trace.info(requestSetSoundSetText, name());
        if (!m_proxy)
            hbAssertFailed(2048, sourceFile);
        m_proxy->requestSetSoundSet(request->m_setSoundSetValue, request->m_setSoundSetValue2);
    } else if (request->m_type == 1027) {
        trace.info(requestGetSoundSetText, name());
        if (!m_proxy)
            hbAssertFailed(2056, sourceFile);
        m_proxy->requestGetSoundSet(request->m_getSoundSetValue);
    } else if (request->m_type == 1028) {
        trace.info(requestSetDynSoundControlText, name());
        if (!m_proxy)
            hbAssertFailed(2064, sourceFile);
        m_proxy->requestSetDynSoundControl(request->m_setDynSoundControlValue, request->m_setDynSoundControlValue2);
    } else if (request->m_type == 1029) {
        trace.info(requestGetDynSoundControlText, name());
        if (!m_proxy)
            hbAssertFailed(2072, sourceFile);
        m_proxy->requestGetDynSoundControl(request->m_getDynSoundControlValue);
    } else if (request->m_type == 1030) {
        trace.info(requestSetInputGainOffsetText, name());
        if (!m_proxy)
            hbAssertFailed(2080, sourceFile);
        m_proxy->requestSetInputGainOffset(request->m_setInputGainOffsetValue, request->m_setInputGainOffsetValue2);
    } else if (request->m_type == 1031) {
        trace.info(requestGetInputGainOffsetText, name());
        if (!m_proxy)
            hbAssertFailed(2088, sourceFile);
        m_proxy->requestGetInputGainOffset(request->m_getInputGainOffsetValue);
    } else if (request->m_type == 1032) {
        trace.info(requestSetLoweringEntertainmentText, name());
        if (!m_proxy)
            hbAssertFailed(2096, sourceFile);
        m_proxy->requestSetLoweringEntertainment(request->m_setLoweringEntertainmentValue, request->m_setLoweringEntertainmentValue2, request->m_setLoweringEntertainmentValue3);
    } else if (request->m_type == 1033) {
        trace.info(requestGetLoweringEntertainmentText, name());
        if (!m_proxy)
            hbAssertFailed(2104, sourceFile);
        m_proxy->requestGetLoweringEntertainment(request->m_getLoweringEntertainmentValue, request->m_getLoweringEntertainmentValue2);
    } else if (request->m_type == 1034) {
        trace.info(requestRevertToFactorySettingsText, name());
        if (!m_proxy)
            hbAssertFailed(2112, sourceFile);
        m_proxy->requestRevertToFactorySettings(request->m_revertToFactorySettingsValue);
    } else if (request->m_type == 1035) {
        trace.info(requestGetMenuVolumeRangeText, name());
        if (!m_proxy)
            hbAssertFailed(2120, sourceFile);
        m_proxy->requestGetMenuVolumeRange(request->m_getMenuVolumeRangeValue);
    } else if (request->m_type == 1036) {
        trace.info(requestGetInputGainOffsetRangeText, name());
        if (!m_proxy)
            hbAssertFailed(2128, sourceFile);
        m_proxy->requestGetInputGainOffsetRange(request->m_getInputGainOffsetRangeValue);
    } else if (request->m_type == 1037) {
        trace.info(requestSetSurroundOnOffText, name());
        if (!m_proxy)
            hbAssertFailed(2136, sourceFile);
        m_proxy->requestSetSurroundOnOff(request->m_setSurroundOnOffValue, request->m_setSurroundOnOffValue2);
    } else if (request->m_type == 1038) {
        trace.info(requestGetMenuVolEntRangeText, name());
        if (!m_proxy)
            hbAssertFailed(2144, sourceFile);
        m_proxy->requestGetMenuVolEntRange(request->m_getMenuVolEntRangeValue);
    } else if (request->m_type == 1039) {
        trace.info(requestCreateExportFileText, name());
        if (!m_proxy)
            hbAssertFailed(2152, sourceFile);
        m_proxy->requestCreateExportFile(request->m_createExportFileValue, request->m_createExportFileValue2);
    } else if (request->m_type == 1040) {
        trace.info(requestImportFileText, name());
        if (!m_proxy)
            hbAssertFailed(2160, sourceFile);
        m_proxy->requestImportFile(request->m_importFileValue, request->m_importFileValue2);
    }
}
