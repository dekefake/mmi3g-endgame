/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTVAutostoreMethod {
public:
    int m_0;
};

class CTVByteProperty {
public:
    int m_0;
};

class CTVDDATurnProperty {
public:
    int m_0;
};

class CTVEpgDetailsProperty {
public:
    int m_0;
};

class CTVEpgListProperty {
public:
    int m_0;
};

class CTVEpgModeProperty {
public:
    int m_0;
};

class CTVFlagProperty {
public:
    int m_0;
};

class CTVTuneDownMethod {
public:
    int m_0;
};

class CTVSwitchSourceMethod {
public:
    int m_0;
};

class CTVStreamProperty {
public:
    int m_0;
};

class CTVProgramListProperty {
public:
    int m_0;
};

class CTVTuneToMethod {
public:
    int m_0;
};

class CTVTunedProgramProperty {
public:
    int m_0;
};

class CTVTerminalModeProperty {
public:
    int m_0;
};

class CTVKeyPressProperty {
public:
    int m_0;
};

class CTVHI01LogDev {
public:
    CTVTuneDownMethod *tuneDown() __asm__("FUN_090243f6");
    CTVByteProperty *source() __asm__("FUN_0902440a");
    CTVSwitchSourceMethod *switchSource() __asm__("FUN_0902441e");
    CTVByteProperty *audioFormat() __asm__("FUN_09024432");
    CTVFlagProperty *fixMode() __asm__("FUN_09024446");
    CTVByteProperty *avNorm() __asm__("FUN_0902445a");
    CTVStreamProperty *normAreaSubList() __asm__("FUN_0902446e");
    CTVProgramListProperty *programList() __asm__("FUN_09024482");
    CTVTuneToMethod *tuneTo() __asm__("FUN_09024496");
    CTVTunedProgramProperty *tunedProgram() __asm__("FUN_090244aa");
    CTVTerminalModeProperty *terminalMode() __asm__("FUN_090244be");
    CTVByteProperty *keyPanelStatus() __asm__("FUN_090244d2");
    CTVByteProperty *normArea() __asm__("FUN_090244e6");
    CTVStreamProperty *normList() __asm__("FUN_090244fa");
    CTVAutostoreMethod *autostore() __asm__("FUN_0902450e");
    CTVEpgModeProperty *epgMode() __asm__("FUN_09024522");
    CTVByteProperty *epgProgress() __asm__("FUN_09024536");
    CTVEpgListProperty *epgList() __asm__("FUN_0902454a");
    CTVEpgDetailsProperty *epgDetails() __asm__("FUN_0902455e");
    CTVKeyPressProperty *keyPress() __asm__("FUN_09024572");
    CTVByteProperty *presetKeyPanel() __asm__("FUN_09024586");
    CTVDDATurnProperty *ddaTurn() __asm__("FUN_0902459a");
    CTVStreamProperty *ewsList() __asm__("FUN_090245ae");

private:
    int m_0[142];
    CTVTuneDownMethod m_tuneDown;
    int m_572[264];
    CTVByteProperty m_source;
    int m_1632[111];
    CTVSwitchSourceMethod m_switchSource;
    int m_2080[113];
    CTVByteProperty m_audioFormat;
    int m_2536[111];
    CTVFlagProperty m_fixMode;
    int m_2984[110];
    CTVByteProperty m_avNorm;
    int m_3428[111];
    CTVStreamProperty m_normAreaSubList;
    int m_3876[122];
    CTVProgramListProperty m_programList;
    int m_4368[125];
    CTVTuneToMethod m_tuneTo;
    int m_4872[124];
    CTVTunedProgramProperty m_tunedProgram;
    int m_5372[263];
    CTVTerminalModeProperty m_terminalMode;
    int m_6428[117];
    CTVByteProperty m_keyPanelStatus;
    int m_6900[111];
    CTVByteProperty m_normArea;
    int m_7348[111];
    CTVStreamProperty m_normList;
    int m_7796[122];
    CTVAutostoreMethod m_autostore;
    int m_8288[118];
    CTVEpgModeProperty m_epgMode;
    int m_8764[110];
    CTVByteProperty m_epgProgress;
    int m_9208[111];
    CTVEpgListProperty m_epgList;
    int m_9656[161];
    CTVEpgDetailsProperty m_epgDetails;
    int m_10304[321];
    CTVKeyPressProperty m_keyPress;
    int m_11592[123];
    CTVByteProperty m_presetKeyPanel;
    int m_12088[111];
    CTVDDATurnProperty m_ddaTurn;
    int m_12536[123];
    CTVStreamProperty m_ewsList;
};

CTVTuneDownMethod *CTVHI01LogDev::tuneDown()
{
    return &m_tuneDown;
}

CTVByteProperty *CTVHI01LogDev::source()
{
    return &m_source;
}

CTVSwitchSourceMethod *CTVHI01LogDev::switchSource()
{
    return &m_switchSource;
}

CTVByteProperty *CTVHI01LogDev::audioFormat()
{
    return &m_audioFormat;
}

CTVFlagProperty *CTVHI01LogDev::fixMode()
{
    return &m_fixMode;
}

CTVByteProperty *CTVHI01LogDev::avNorm()
{
    return &m_avNorm;
}

CTVStreamProperty *CTVHI01LogDev::normAreaSubList()
{
    return &m_normAreaSubList;
}

CTVProgramListProperty *CTVHI01LogDev::programList()
{
    return &m_programList;
}

CTVTuneToMethod *CTVHI01LogDev::tuneTo()
{
    return &m_tuneTo;
}

CTVTunedProgramProperty *CTVHI01LogDev::tunedProgram()
{
    return &m_tunedProgram;
}

CTVTerminalModeProperty *CTVHI01LogDev::terminalMode()
{
    return &m_terminalMode;
}

CTVByteProperty *CTVHI01LogDev::keyPanelStatus()
{
    return &m_keyPanelStatus;
}

CTVByteProperty *CTVHI01LogDev::normArea()
{
    return &m_normArea;
}

CTVStreamProperty *CTVHI01LogDev::normList()
{
    return &m_normList;
}

CTVAutostoreMethod *CTVHI01LogDev::autostore()
{
    return &m_autostore;
}

CTVEpgModeProperty *CTVHI01LogDev::epgMode()
{
    return &m_epgMode;
}

CTVByteProperty *CTVHI01LogDev::epgProgress()
{
    return &m_epgProgress;
}

CTVEpgListProperty *CTVHI01LogDev::epgList()
{
    return &m_epgList;
}

CTVEpgDetailsProperty *CTVHI01LogDev::epgDetails()
{
    return &m_epgDetails;
}

CTVKeyPressProperty *CTVHI01LogDev::keyPress()
{
    return &m_keyPress;
}

CTVByteProperty *CTVHI01LogDev::presetKeyPanel()
{
    return &m_presetKeyPanel;
}

CTVDDATurnProperty *CTVHI01LogDev::ddaTurn()
{
    return &m_ddaTurn;
}

CTVStreamProperty *CTVHI01LogDev::ewsList()
{
    return &m_ewsList;
}
