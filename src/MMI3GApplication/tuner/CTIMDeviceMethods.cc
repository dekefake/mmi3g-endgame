/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTIMAttribute {
public:
    int m_0;
};

class CTIMDateTimeAttribute {
public:
    int m_0;
};

class CTIMMessageListAttribute {
public:
    int m_0;
};

class CTIMRecordTimerAttribute {
public:
    int m_0;
};

class CTIMMemoUsageAttribute {
public:
    int m_0;
};

class CTIMMessageFrequencyListAttribute {
public:
    int m_0;
};

class CTIMLoggingAttribute {
public:
    int m_0;
};

class CTIMRecordingSettingsAttribute {
public:
    int m_0;
};

class CTIMDevice {
public:
    CTIMMessageListAttribute &getMessageList() __asm__("FUN_0920cd36");
    CTIMAttribute &getPlayback() __asm__("FUN_0920cd4a");
    CTIMDateTimeAttribute &getDateTime() __asm__("FUN_0920cd5e");
    CTIMRecordTimerAttribute &getRecordTimer() __asm__("FUN_0920cd72");
    CTIMMemoUsageAttribute &getMemoUsage() __asm__("FUN_0920cd86");
    CTIMMessageFrequencyListAttribute &getMessageFrequencyList() __asm__("FUN_0920cd9a");
    CTIMLoggingAttribute &getLogging() __asm__("FUN_0920cdae");
    CTIMRecordingSettingsAttribute &getRecordingSettings() __asm__("FUN_0920cdc2");
    static unsigned char getFBlockId() __asm__("FUN_0920cdd6");

private:
    int m_0[142];
    CTIMMessageListAttribute m_messageList;
    int m_572[145];
    CTIMAttribute m_playback;
    int m_1156[125];
    CTIMDateTimeAttribute m_dateTime;
    int m_1660[142];
    CTIMRecordTimerAttribute m_recordTimer;
    int m_2232[121];
    CTIMMemoUsageAttribute m_memoUsage;
    int m_2720[118];
    CTIMMessageFrequencyListAttribute m_messageFrequencyList;
    int m_3196[117];
    CTIMLoggingAttribute m_logging;
    int m_3668[111];
    CTIMRecordingSettingsAttribute m_recordingSettings;
};

CTIMMessageListAttribute &CTIMDevice::getMessageList()
{
    return m_messageList;
}

CTIMAttribute &CTIMDevice::getPlayback()
{
    return m_playback;
}

CTIMDateTimeAttribute &CTIMDevice::getDateTime()
{
    return m_dateTime;
}

CTIMRecordTimerAttribute &CTIMDevice::getRecordTimer()
{
    return m_recordTimer;
}

CTIMMemoUsageAttribute &CTIMDevice::getMemoUsage()
{
    return m_memoUsage;
}

CTIMMessageFrequencyListAttribute &CTIMDevice::getMessageFrequencyList()
{
    return m_messageFrequencyList;
}

CTIMLoggingAttribute &CTIMDevice::getLogging()
{
    return m_logging;
}

CTIMRecordingSettingsAttribute &CTIMDevice::getRecordingSettings()
{
    return m_recordingSettings;
}

unsigned char CTIMDevice::getFBlockId()
{
    return 196;
}
