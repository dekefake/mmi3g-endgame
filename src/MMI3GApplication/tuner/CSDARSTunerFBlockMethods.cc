/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBerProperty {
public:
    int m_0;
};

class CCurrentStationProperty {
public:
    int m_0;
};

class CDebugCommandProperty {
public:
    int m_0;
};

class CFrequencyProperty {
public:
    int m_0;
};

class CListProperty {
public:
    int m_0;
};

class COperatingModeProperty {
public:
    int m_0;
};

class CRadioTextProperty {
public:
    int m_0;
};

class CTextProperty {
public:
    int m_0;
};

class CSignalQualityProperty {
public:
    int m_0;
};

class CSelectStationProperty {
public:
    int m_0;
};

class CStatusProperty {
public:
    int m_0;
};

class CSDARSTunerFBlock {
public:
    CTextProperty *electronicCode() __asm__("FUN_0920a556");
    CListProperty *categoryList() __asm__("FUN_0920a56a");
    CSignalQualityProperty *signalQuality() __asm__("FUN_0920a57e");
    CListProperty *stationList() __asm__("FUN_0920a592");
    CCurrentStationProperty *currentStationInfo() __asm__("FUN_0920a5a6");
    CRadioTextProperty *radioText() __asm__("FUN_0920a5ba");
    CTextProperty *electronicCodeDataModule() __asm__("FUN_0920a5ce");
    CSelectStationProperty *selectStation() __asm__("FUN_0920a5e2");
    CStatusProperty *subscriptionStatus() __asm__("FUN_0920a5f6");
    COperatingModeProperty *operatingMode() __asm__("FUN_0920a60a");
    CFrequencyProperty *toneFrequencies() __asm__("FUN_0920a61e");
    CBerProperty *bitErrorRate() __asm__("FUN_0920a632");
    CDebugCommandProperty *debugCommand() __asm__("FUN_0920a646");
    static unsigned char id() __asm__("FUN_0920a65a");

private:
    int m_0[135];
    CTextProperty m_electronicCode;
    int m_544[117];
    CListProperty m_categoryList;
    int m_1016[121];
    CSignalQualityProperty m_signalQuality;
    int m_1504[124];
    CListProperty m_stationList;
    int m_2004[133];
    CCurrentStationProperty m_currentStationInfo;
    int m_2540[154];
    CRadioTextProperty m_radioText;
    int m_3160[196];
    CTextProperty m_electronicCodeDataModule;
    int m_3948[117];
    CSelectStationProperty m_selectStation;
    int m_4420[125];
    CStatusProperty m_subscriptionStatus;
    int m_4924[154];
    COperatingModeProperty m_operatingMode;
    int m_5544[131];
    CFrequencyProperty m_toneFrequencies;
    int m_6072[117];
    CBerProperty m_bitErrorRate;
    int m_6544[117];
    CDebugCommandProperty m_debugCommand;
};

CTextProperty *CSDARSTunerFBlock::electronicCode()
{
    return &m_electronicCode;
}

CListProperty *CSDARSTunerFBlock::categoryList()
{
    return &m_categoryList;
}

CSignalQualityProperty *CSDARSTunerFBlock::signalQuality()
{
    return &m_signalQuality;
}

CListProperty *CSDARSTunerFBlock::stationList()
{
    return &m_stationList;
}

CCurrentStationProperty *CSDARSTunerFBlock::currentStationInfo()
{
    return &m_currentStationInfo;
}

CRadioTextProperty *CSDARSTunerFBlock::radioText()
{
    return &m_radioText;
}

CTextProperty *CSDARSTunerFBlock::electronicCodeDataModule()
{
    return &m_electronicCodeDataModule;
}

CSelectStationProperty *CSDARSTunerFBlock::selectStation()
{
    return &m_selectStation;
}

CStatusProperty *CSDARSTunerFBlock::subscriptionStatus()
{
    return &m_subscriptionStatus;
}

COperatingModeProperty *CSDARSTunerFBlock::operatingMode()
{
    return &m_operatingMode;
}

CFrequencyProperty *CSDARSTunerFBlock::toneFrequencies()
{
    return &m_toneFrequencies;
}

CBerProperty *CSDARSTunerFBlock::bitErrorRate()
{
    return &m_bitErrorRate;
}

CDebugCommandProperty *CSDARSTunerFBlock::debugCommand()
{
    return &m_debugCommand;
}

unsigned char CSDARSTunerFBlock::id()
{
    return 68;
}
