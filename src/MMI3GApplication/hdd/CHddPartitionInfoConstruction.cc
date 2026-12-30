/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN13CHddPartitionD1Ev=0x08539384 _ZN15CHddTemperatureC1Ev=0x085393ac _ZN15CHddTemperatureC1ERKS_=0x085393dc _ZN13CHddOperationC1Ev=0x08539424 _ZN15CHddDiagnosticsD1Ev=0x08539728 _ZN18CHddTimingSettingsC1Ev=0x08539918 _ZN18CHddTimingSettingsD1Ev=0x08539974 _ZN15CHBMemoryStreamC2Ei=0x0807dc60 _ZN12CHddSmartLogC1Ev=0x08539984 _ZN15CHBMemoryStreamD2Ev=0x0807d524 _ZN12CHddSmartLogD1Ev=0x085399a8 _ZN21CHddPartitionInfoDataC1Ev=0x08539acc _ZN17CHddPartitionInfoC1Ev=0x08539b5c */
#include "CHBString.h"

class CHddDiagnostics {
public:
    ~CHddDiagnostics();
};

class CHddOperation {
public:
    CHddOperation();

    int m_0;
    int m_4;
};

class CHddPartition {
public:
    ~CHddPartition();

    CHBString m_0;
    CHBString m_4;
};

class CHddPartitionInfoData {
public:
    CHddPartitionInfoData();

    int m_0;
};

class CHddPartitionInfo {
public:
    CHddPartitionInfo();

    CHBString m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CHddPartitionInfoData m_20;
};

class CHBMemoryStream {
public:
    CHBMemoryStream(int value);
    ~CHBMemoryStream();

    int m_0[6];
};

class CHddSmartLog : public CHBMemoryStream {
public:
    CHddSmartLog();
    ~CHddSmartLog();

    int m_24;
};

class CHddTemperature {
public:
    CHddTemperature();
    CHddTemperature(const CHddTemperature &other);
    CHddTemperature &operator=(const CHddTemperature &temperature) __asm__("FUN_085393c0");

    int m_0;
    int m_4;
};

class CHddTimingSettings {
public:
    CHddTimingSettings();
    ~CHddTimingSettings();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

CHddPartition::~CHddPartition()
{
}

CHddTemperature::CHddTemperature()
{
    m_0 = 0;
    m_4 = 0;
}

CHddTemperature::CHddTemperature(const CHddTemperature &other)
{
    operator=(other);
}

CHddOperation::CHddOperation()
{
    m_0 = 0;
    m_4 = 0;
}

CHddDiagnostics::~CHddDiagnostics()
{
}

CHddTimingSettings::CHddTimingSettings()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}

CHddTimingSettings::~CHddTimingSettings()
{
}

CHddSmartLog::CHddSmartLog()
    : CHBMemoryStream(0)
{
    m_24 = 515;
}

CHddSmartLog::~CHddSmartLog()
{
}

CHddPartitionInfo::CHddPartitionInfo()
    : m_4(0), m_8(0), m_12(0), m_16(0)
{
}
