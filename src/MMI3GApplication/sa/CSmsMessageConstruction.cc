/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSmsMessageDataC1Ev=0x0907b00c _ZN11CSmsMessageC1Ev=0x091a5d98 _ZN9CHBStringD1Ev=0x08077774 _ZN11CSmsMessageD1Ev=0x091a5e60 _ZN16CSmsSendSettingsC1Ev=0x091a5e90 _ZN16CSmsStatusReportC1Ev=0x091a5f1c _ZN16CSmsStatusReportD1Ev=0x091a5fbc */
#include "CHBString.h"

class CSmsMessageData {
public:
    CSmsMessageData();

    int m_0;
};

class CSmsMessage {
public:
    CSmsMessage();
    ~CSmsMessage();

    int m_0;
    CHBString m_4;
    CHBString m_8;
    int m_12;
    int m_16;
    CHBString m_20;
    CSmsMessageData m_24;
    int m_28;
    signed char m_32;
    signed char m_33;
    signed char m_34;
};

class CSmsSendSettings {
public:
    CSmsSendSettings();

    signed char m_0;
    char m_1[3];
    int m_4;
    int m_8;
};

class CSmsStatusReport {
public:
    CSmsStatusReport();
    ~CSmsStatusReport();

    int m_0;
    CHBString m_4;
    CHBString m_8;
    int m_12;
    int m_16;
    CSmsMessageData m_20;
    int m_24;
    CSmsMessageData m_28;
};

CSmsMessage::CSmsMessage()
    : m_0(4), m_12(0), m_16(0), m_32(0), m_33(0), m_34(0)
{
}

CSmsMessage::~CSmsMessage()
{
}

CSmsSendSettings::CSmsSendSettings()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CSmsStatusReport::CSmsStatusReport()
    : m_0(0), m_12(0), m_16(0)
{
}

CSmsStatusReport::~CSmsStatusReport()
{
}
