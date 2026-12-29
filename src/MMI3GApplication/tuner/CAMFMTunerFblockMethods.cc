/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFrequencyRequestFunction {
public:
    int m_0;
};

class CWavebandFunction {
public:
    int m_0;
};

class CStationInfoFunction {
public:
    int m_0;
};

class CSeekFunction {
public:
    int m_0;
};

class CFblockFunction {
public:
    int m_0;
};

class CTuneFrequencyFunction {
public:
    int m_0;
};

class CTuneStationFunction {
public:
    int m_0;
};

class CAutostoreListKHzFunction {
public:
    int m_0;
};

class CAutostoreListFunction {
public:
    int m_0;
};

class CStationListFunction {
public:
    int m_0;
};

class CTestDataFunction {
public:
    int m_0;
};

class CBackgroundListFunction {
public:
    int m_0;
};

class CPresetFrequencyFunction {
public:
    int m_0;
};

class CPresetFrequencyHDFunction {
public:
    int m_0;
};

class CGNavDevFieldMask {
public:
    void mark(int index) __asm__("FUN_0809b566");

    int m_0;
};

class CAntennaFunction {
public:
    int selectAll() __asm__("FUN_084e522c");

    int m_0[97];
    CGNavDevFieldMask m_selectAll;
};

class CDiversityFunction {
public:
    int m_0;
};

class CHDServiceFunction {
public:
    int m_0;
};

class CHDProgramFunction {
public:
    int m_0;
};

class CHDModeFunction {
public:
    int m_0;
};

class CDiversityModeFunction {
public:
    int m_0;
};

class CAntennaTestFunction {
public:
    int m_0;
};

class CAntennaDiagnosticsFunction {
public:
    int m_0;
};

class CSwitchFunction {
public:
    int m_0;
};

class CTestDataListFunction {
public:
    int m_0;
};

class CStationListDualTunerFunction {
public:
    int m_0;
};

class CHDStatusDualTunerFunction {
public:
    int m_0;
};

class CHDTextDualTunerFunction {
public:
    int m_0;
};

class CHDStationSelectFunction {
public:
    int m_0;
};

class CActiveStationHDFunction {
public:
    int m_0;
};

class CHDTestFunction {
public:
    int m_0;
};

class CSeekThresholdFunction {
public:
    int m_0;
};

class CAvailableStationsFunction {
public:
    int m_0;
};

class CStationUpdateListFunction {
public:
    int m_0;
};

class CAMFMTunerFblock {
public:
    CFrequencyRequestFunction *frequencyRequest() __asm__("FUN_084ec218");
    CWavebandFunction *waveband() __asm__("FUN_084ec22c");
    CStationInfoFunction *stationInfo() __asm__("FUN_084ec240");
    CSeekFunction *seek() __asm__("FUN_084ec254");
    CFblockFunction *function4() __asm__("FUN_084ec268");
    CTuneFrequencyFunction *tuneFrequency() __asm__("FUN_084ec27c");
    CFblockFunction *function6() __asm__("FUN_084ec290");
    CFblockFunction *function7() __asm__("FUN_084ec2a4");
    CFblockFunction *function8() __asm__("FUN_084ec2b8");
    CFblockFunction *function9() __asm__("FUN_084ec2cc");
    CFblockFunction *function10() __asm__("FUN_084ec2e0");
    CFblockFunction *function11() __asm__("FUN_084ec2f4");
    CFblockFunction *programType31() __asm__("FUN_084ec308");
    CFblockFunction *trafficAnnouncement() __asm__("FUN_084ec31c");
    CFblockFunction *function14() __asm__("FUN_084ec330");
    CTuneStationFunction *tuneStation() __asm__("FUN_084ec344");
    CAutostoreListKHzFunction *autostoreListKHz() __asm__("FUN_084ec358");
    CFblockFunction *function17() __asm__("FUN_084ec36c");
    CFblockFunction *function18() __asm__("FUN_084ec380");
    CFblockFunction *function19() __asm__("FUN_084ec394");
    CFblockFunction *function20() __asm__("FUN_084ec3a8");
    CAutostoreListFunction *autostoreList() __asm__("FUN_084ec3bc");
    CFblockFunction *function22() __asm__("FUN_084ec3d0");
    CStationListFunction *stationList() __asm__("FUN_084ec3e4");
    CFblockFunction *function24() __asm__("FUN_084ec3f8");
    CTestDataFunction *testData() __asm__("FUN_084ec40c");
    CFblockFunction *programDataHD() __asm__("FUN_084ec420");
    CBackgroundListFunction *backgroundList() __asm__("FUN_084ec434");
    CFblockFunction *function28() __asm__("FUN_084ec448");
    CPresetFrequencyFunction *presetFrequencies() __asm__("FUN_084ec45c");
    CPresetFrequencyHDFunction *presetFrequenciesHD() __asm__("FUN_084ec470");
    CAntennaFunction *antenna() __asm__("FUN_084ec484");
    CDiversityFunction *diversity() __asm__("FUN_084ec498");
    CFblockFunction *hardwareCheckHD() __asm__("FUN_084ec4ac");
    CFblockFunction *function34() __asm__("FUN_084ec4c0");
    CHDServiceFunction *availabilityHD() __asm__("FUN_084ec4d4");
    CHDProgramFunction *hdProgram() __asm__("FUN_084ec4e8");
    CHDModeFunction *hdMode() __asm__("FUN_084ec4fc");
    CDiversityModeFunction *diversityMode() __asm__("FUN_084ec510");
    CAntennaTestFunction *antennaTest() __asm__("FUN_084ec524");
    CFblockFunction *function40() __asm__("FUN_084ec538");
    CAntennaDiagnosticsFunction *antennaDiagnostics() __asm__("FUN_084ec54c");
    CSwitchFunction *announcement() __asm__("FUN_084ec560");
    CFblockFunction *function43() __asm__("FUN_084ec574");
    CFblockFunction *function44() __asm__("FUN_084ec588");
    CTestDataListFunction *testDataList() __asm__("FUN_084ec59c");
    CStationListDualTunerFunction *stationListDualTuner() __asm__("FUN_084ec5b0");
    CHDStatusDualTunerFunction *hdStatusDualTuner() __asm__("FUN_084ec5c4");
    CHDTextDualTunerFunction *hdTextDualTuner() __asm__("FUN_084ec5d8");
    CFblockFunction *function49() __asm__("FUN_084ec5ec");
    CHDStationSelectFunction *hdStationSelect() __asm__("FUN_084ec600");
    CFblockFunction *function51() __asm__("FUN_084ec614");
    CSwitchFunction *backgroundTuner() __asm__("FUN_084ec628");
    CFblockFunction *function53() __asm__("FUN_084ec63c");
    CFblockFunction *function54() __asm__("FUN_084ec650");
    CFblockFunction *function55() __asm__("FUN_084ec664");
    CFblockFunction *function56() __asm__("FUN_084ec678");
    CFblockFunction *function57() __asm__("FUN_084ec68c");
    CFblockFunction *function58() __asm__("FUN_084ec6a0");
    CActiveStationHDFunction *activeStationHD() __asm__("FUN_084ec6b4");
    CFblockFunction *hdData() __asm__("FUN_084ec6c8");
    CFblockFunction *bitErrorRateHD() __asm__("FUN_084ec6dc");
    CFblockFunction *performanceHD() __asm__("FUN_084ec6f4");
    CHDTestFunction *hdTest() __asm__("FUN_084ec70c");
    CFblockFunction *calibrationHD() __asm__("FUN_084ec724");
    CFblockFunction *measurementsResetHD() __asm__("FUN_084ec73c");
    CFblockFunction *softwareVersionHD() __asm__("FUN_084ec754");
    CFblockFunction *function67() __asm__("FUN_084ec76c");
    CSeekThresholdFunction *seekThresholds() __asm__("FUN_084ec784");
    CAvailableStationsFunction *availableStations() __asm__("FUN_084ec79c");
    CFblockFunction *function70() __asm__("FUN_084ec7b4");
    CFblockFunction *function71() __asm__("FUN_084ec7cc");
    CFblockFunction *errorRateSwitchHD() __asm__("FUN_084ec7e4");
    CStationUpdateListFunction *stationUpdateList() __asm__("FUN_084ec7fc");
    CFblockFunction *blendingHD() __asm__("FUN_084ec814");

    int m_0[274];
    CFrequencyRequestFunction m_frequencyRequest;
    int m_1100[119];
    CWavebandFunction m_waveband;
    int m_1580[124];
    CStationInfoFunction m_stationInfo;
    int m_2080[157];
    CSeekFunction m_seek;
    int m_2712[111];
    CFblockFunction m_function4;
    int m_3160[117];
    CTuneFrequencyFunction m_tuneFrequency;
    int m_3632[117];
    CFblockFunction m_function6;
    int m_4104[110];
    CFblockFunction m_function7;
    int m_4548[110];
    CFblockFunction m_function8;
    int m_4992[111];
    CFblockFunction m_function9;
    int m_5440[113];
    CFblockFunction m_function10;
    int m_5896[113];
    CFblockFunction m_function11;
    int m_6352[117];
    CFblockFunction m_programType31;
    int m_6824[110];
    CFblockFunction m_trafficAnnouncement;
    int m_7268[110];
    CFblockFunction m_function14;
    int m_7712[129];
    CTuneStationFunction m_tuneStation;
    int m_8232[117];
    CAutostoreListKHzFunction m_autostoreListKHz;
    int m_8704[137];
    CFblockFunction m_function17;
    int m_9256[111];
    CFblockFunction m_function18;
    int m_9704[184];
    CFblockFunction m_function19;
    int m_10444[111];
    CFblockFunction m_function20;
    int m_10892[111];
    CAutostoreListFunction m_autostoreList;
    int m_11340[129];
    CFblockFunction m_function22;
    int m_11860[111];
    CStationListFunction m_stationList;
    int m_12308[141];
    CFblockFunction m_function24;
    int m_12876[129];
    CTestDataFunction m_testData;
    int m_13396[134];
    CFblockFunction m_programDataHD;
    int m_13936[243];
    CBackgroundListFunction m_backgroundList;
    int m_14912[110];
    CFblockFunction m_function28;
    int m_15356[113];
    CPresetFrequencyFunction m_presetFrequencies;
    int m_15812[129];
    CPresetFrequencyHDFunction m_presetFrequenciesHD;
    int m_16332[141];
    CAntennaFunction m_antenna;
    int m_17288[17];
    CDiversityFunction m_diversity;
    int m_17360[111];
    CFblockFunction m_hardwareCheckHD;
    int m_17808[110];
    CFblockFunction m_function34;
    int m_18252[111];
    CHDServiceFunction m_availabilityHD;
    int m_18700[119];
    CHDProgramFunction m_hdProgram;
    int m_19180[111];
    CHDModeFunction m_hdMode;
    int m_19628[124];
    CDiversityModeFunction m_diversityMode;
    int m_20128[111];
    CAntennaTestFunction m_antennaTest;
    int m_20576[118];
    CFblockFunction m_function40;
    int m_21052[110];
    CAntennaDiagnosticsFunction m_antennaDiagnostics;
    int m_21496[136];
    CSwitchFunction m_announcement;
    int m_22044[110];
    CFblockFunction m_function43;
    int m_22488[114];
    CFblockFunction m_function44;
    int m_22948[114];
    CTestDataListFunction m_testDataList;
    int m_23408[137];
    CStationListDualTunerFunction m_stationListDualTuner;
    int m_23960[137];
    CHDStatusDualTunerFunction m_hdStatusDualTuner;
    int m_24512[128];
    CHDTextDualTunerFunction m_hdTextDualTuner;
    int m_25028[171];
    CFblockFunction m_function49;
    int m_25716[111];
    CHDStationSelectFunction m_hdStationSelect;
    int m_26164[137];
    CFblockFunction m_function51;
    int m_26716[129];
    CSwitchFunction m_backgroundTuner;
    int m_27236[110];
    CFblockFunction m_function53;
    int m_27680[117];
    CFblockFunction m_function54;
    int m_28152[117];
    CFblockFunction m_function55;
    int m_28624[252];
    CFblockFunction m_function56;
    int m_29636[128];
    CFblockFunction m_function57;
    int m_30152[122];
    CFblockFunction m_function58;
    int m_30644[259];
    CActiveStationHDFunction m_activeStationHD;
    int m_31684[245];
    CFblockFunction m_hdData;
    int m_32668[155];
    CFblockFunction m_bitErrorRateHD;
    int m_33292[195];
    CFblockFunction m_performanceHD;
    int m_34076[135];
    CHDTestFunction m_hdTest;
    int m_34620[111];
    CFblockFunction m_calibrationHD;
    int m_35068[110];
    CFblockFunction m_measurementsResetHD;
    int m_35512[107];
    CFblockFunction m_softwareVersionHD;
    int m_35944[117];
    CFblockFunction m_function67;
    int m_36416[111];
    CSeekThresholdFunction m_seekThresholds;
    int m_36864[141];
    CAvailableStationsFunction m_availableStations;
    int m_37432[120];
    CFblockFunction m_function70;
    int m_37916[111];
    CFblockFunction m_function71;
    int m_38364[110];
    CFblockFunction m_errorRateSwitchHD;
    int m_38808[110];
    CStationUpdateListFunction m_stationUpdateList;
    int m_39252[136];
    CFblockFunction m_blendingHD;
};

int CAntennaFunction::selectAll()
{
    m_selectAll.mark(0);
    return 1;
}

CFrequencyRequestFunction *CAMFMTunerFblock::frequencyRequest()
{
    return &m_frequencyRequest;
}

CWavebandFunction *CAMFMTunerFblock::waveband()
{
    return &m_waveband;
}

CStationInfoFunction *CAMFMTunerFblock::stationInfo()
{
    return &m_stationInfo;
}

CSeekFunction *CAMFMTunerFblock::seek()
{
    return &m_seek;
}

CFblockFunction *CAMFMTunerFblock::function4()
{
    return &m_function4;
}

CTuneFrequencyFunction *CAMFMTunerFblock::tuneFrequency()
{
    return &m_tuneFrequency;
}

CFblockFunction *CAMFMTunerFblock::function6()
{
    return &m_function6;
}

CFblockFunction *CAMFMTunerFblock::function7()
{
    return &m_function7;
}

CFblockFunction *CAMFMTunerFblock::function8()
{
    return &m_function8;
}

CFblockFunction *CAMFMTunerFblock::function9()
{
    return &m_function9;
}

CFblockFunction *CAMFMTunerFblock::function10()
{
    return &m_function10;
}

CFblockFunction *CAMFMTunerFblock::function11()
{
    return &m_function11;
}

CFblockFunction *CAMFMTunerFblock::programType31()
{
    return &m_programType31;
}

CFblockFunction *CAMFMTunerFblock::trafficAnnouncement()
{
    return &m_trafficAnnouncement;
}

CFblockFunction *CAMFMTunerFblock::function14()
{
    return &m_function14;
}

CTuneStationFunction *CAMFMTunerFblock::tuneStation()
{
    return &m_tuneStation;
}

CAutostoreListKHzFunction *CAMFMTunerFblock::autostoreListKHz()
{
    return &m_autostoreListKHz;
}

CFblockFunction *CAMFMTunerFblock::function17()
{
    return &m_function17;
}

CFblockFunction *CAMFMTunerFblock::function18()
{
    return &m_function18;
}

CFblockFunction *CAMFMTunerFblock::function19()
{
    return &m_function19;
}

CFblockFunction *CAMFMTunerFblock::function20()
{
    return &m_function20;
}

CAutostoreListFunction *CAMFMTunerFblock::autostoreList()
{
    return &m_autostoreList;
}

CFblockFunction *CAMFMTunerFblock::function22()
{
    return &m_function22;
}

CStationListFunction *CAMFMTunerFblock::stationList()
{
    return &m_stationList;
}

CFblockFunction *CAMFMTunerFblock::function24()
{
    return &m_function24;
}

CTestDataFunction *CAMFMTunerFblock::testData()
{
    return &m_testData;
}

CFblockFunction *CAMFMTunerFblock::programDataHD()
{
    return &m_programDataHD;
}

CBackgroundListFunction *CAMFMTunerFblock::backgroundList()
{
    return &m_backgroundList;
}

CFblockFunction *CAMFMTunerFblock::function28()
{
    return &m_function28;
}

CPresetFrequencyFunction *CAMFMTunerFblock::presetFrequencies()
{
    return &m_presetFrequencies;
}

CPresetFrequencyHDFunction *CAMFMTunerFblock::presetFrequenciesHD()
{
    return &m_presetFrequenciesHD;
}

CAntennaFunction *CAMFMTunerFblock::antenna()
{
    return &m_antenna;
}

CDiversityFunction *CAMFMTunerFblock::diversity()
{
    return &m_diversity;
}

CFblockFunction *CAMFMTunerFblock::hardwareCheckHD()
{
    return &m_hardwareCheckHD;
}

CFblockFunction *CAMFMTunerFblock::function34()
{
    return &m_function34;
}

CHDServiceFunction *CAMFMTunerFblock::availabilityHD()
{
    return &m_availabilityHD;
}

CHDProgramFunction *CAMFMTunerFblock::hdProgram()
{
    return &m_hdProgram;
}

CHDModeFunction *CAMFMTunerFblock::hdMode()
{
    return &m_hdMode;
}

CDiversityModeFunction *CAMFMTunerFblock::diversityMode()
{
    return &m_diversityMode;
}

CAntennaTestFunction *CAMFMTunerFblock::antennaTest()
{
    return &m_antennaTest;
}

CFblockFunction *CAMFMTunerFblock::function40()
{
    return &m_function40;
}

CAntennaDiagnosticsFunction *CAMFMTunerFblock::antennaDiagnostics()
{
    return &m_antennaDiagnostics;
}

CSwitchFunction *CAMFMTunerFblock::announcement()
{
    return &m_announcement;
}

CFblockFunction *CAMFMTunerFblock::function43()
{
    return &m_function43;
}

CFblockFunction *CAMFMTunerFblock::function44()
{
    return &m_function44;
}

CTestDataListFunction *CAMFMTunerFblock::testDataList()
{
    return &m_testDataList;
}

CStationListDualTunerFunction *CAMFMTunerFblock::stationListDualTuner()
{
    return &m_stationListDualTuner;
}

CHDStatusDualTunerFunction *CAMFMTunerFblock::hdStatusDualTuner()
{
    return &m_hdStatusDualTuner;
}

CHDTextDualTunerFunction *CAMFMTunerFblock::hdTextDualTuner()
{
    return &m_hdTextDualTuner;
}

CFblockFunction *CAMFMTunerFblock::function49()
{
    return &m_function49;
}

CHDStationSelectFunction *CAMFMTunerFblock::hdStationSelect()
{
    return &m_hdStationSelect;
}

CFblockFunction *CAMFMTunerFblock::function51()
{
    return &m_function51;
}

CSwitchFunction *CAMFMTunerFblock::backgroundTuner()
{
    return &m_backgroundTuner;
}

CFblockFunction *CAMFMTunerFblock::function53()
{
    return &m_function53;
}

CFblockFunction *CAMFMTunerFblock::function54()
{
    return &m_function54;
}

CFblockFunction *CAMFMTunerFblock::function55()
{
    return &m_function55;
}

CFblockFunction *CAMFMTunerFblock::function56()
{
    return &m_function56;
}

CFblockFunction *CAMFMTunerFblock::function57()
{
    return &m_function57;
}

CFblockFunction *CAMFMTunerFblock::function58()
{
    return &m_function58;
}

CActiveStationHDFunction *CAMFMTunerFblock::activeStationHD()
{
    return &m_activeStationHD;
}

CFblockFunction *CAMFMTunerFblock::hdData()
{
    return &m_hdData;
}

CFblockFunction *CAMFMTunerFblock::bitErrorRateHD()
{
    return &m_bitErrorRateHD;
}

CFblockFunction *CAMFMTunerFblock::performanceHD()
{
    return &m_performanceHD;
}

CHDTestFunction *CAMFMTunerFblock::hdTest()
{
    return &m_hdTest;
}

CFblockFunction *CAMFMTunerFblock::calibrationHD()
{
    return &m_calibrationHD;
}

CFblockFunction *CAMFMTunerFblock::measurementsResetHD()
{
    return &m_measurementsResetHD;
}

CFblockFunction *CAMFMTunerFblock::softwareVersionHD()
{
    return &m_softwareVersionHD;
}

CFblockFunction *CAMFMTunerFblock::function67()
{
    return &m_function67;
}

CSeekThresholdFunction *CAMFMTunerFblock::seekThresholds()
{
    return &m_seekThresholds;
}

CAvailableStationsFunction *CAMFMTunerFblock::availableStations()
{
    return &m_availableStations;
}

CFblockFunction *CAMFMTunerFblock::function70()
{
    return &m_function70;
}

CFblockFunction *CAMFMTunerFblock::function71()
{
    return &m_function71;
}

CFblockFunction *CAMFMTunerFblock::errorRateSwitchHD()
{
    return &m_errorRateSwitchHD;
}

CStationUpdateListFunction *CAMFMTunerFblock::stationUpdateList()
{
    return &m_stationUpdateList;
}

CFblockFunction *CAMFMTunerFblock::blendingHD()
{
    return &m_blendingHD;
}
