/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV7CBTTask=0x0964a084 _ZN7CBTTaskC2Ev=0x08802820 _ZN7CBTTaskD2Ev=0x08802838 _ZTV14CBTTaskInquiry=0x09645ef8 _ZN14CBTTaskInquiryC1ERKjRKiS3_=0x08802d40 _ZTV20CBTTaskSwitchBTState=0x09645f70 _ZN20CBTTaskSwitchBTStateC1ERKi=0x088035f0 _ZTV21CBTTaskAccessibleMode=0x09645fac _ZN21CBTTaskAccessibleModeC1ERKi=0x08803930 _ZTV23CBTTaskUserFriendlyName=0x09645fe8 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN23CBTTaskUserFriendlyNameC1ERK9CHBString=0x08803a98 _ZTV26CBTTaskRequestCompleteList=0x09646024 _ZN26CBTTaskRequestCompleteListC1Ev=0x08803bf8 _ZTV24CBTTaskDisconnectService=0x09646060 _ZN24CBTTaskDisconnectServiceC1ERK9CHBStringRKi=0x08803d64 _ZTV18CBTTaskAutopairing=0x09646114 _ZN18CBTTaskAutopairingC1EiRK9CHBString=0x088054e8 _ZTV29CBTTaskRestoreFactorySettings=0x09646150 _ZN29CBTTaskRestoreFactorySettingsC1Ev=0x08805654 _ZTV21CBTTaskSendHCICommand=0x0964618c _ZN21CBTTaskSendHCICommandC1ERK9CHBString=0x0880572c _ZTV20CBTTaskSetSDPRecords=0x096461c8 _ZN20CBTTaskSetSDPRecordsC1ERK16CBTSDPRecordList=0x088066b4 */
#include "CHBString.h"

#pragma interface

class CBTSDPRecordList;

class CBTTask {
public:
    CBTTask();
    virtual ~CBTTask();
};

class CBTTaskAccessibleMode : public CBTTask {
public:
    CBTTaskAccessibleMode(const int &value);
    virtual ~CBTTaskAccessibleMode();

    int m_4[3];
    int m_16;
};

class CBTTaskAutopairing : public CBTTask {
public:
    CBTTaskAutopairing(int value, const CHBString &string);
    virtual ~CBTTaskAutopairing();

    int m_4[3];
    CHBString m_16;
    int m_20;
};

class CBTTaskDisconnectService : public CBTTask {
public:
    CBTTaskDisconnectService(const CHBString &string, const int &value);
    virtual ~CBTTaskDisconnectService();

    int m_4[3];
    CHBString m_16;
    int m_20;
    signed char m_24;
};

class CBTTaskInquiry : public CBTTask {
public:
    CBTTaskInquiry(const unsigned int &value1, const int &value2, const int &value3);
    virtual ~CBTTaskInquiry();

    int m_4[3];
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class CBTTaskRequestCompleteList : public CBTTask {
public:
    CBTTaskRequestCompleteList();
    virtual ~CBTTaskRequestCompleteList();
};

class CBTTaskRestoreFactorySettings : public CBTTask {
public:
    CBTTaskRestoreFactorySettings();
    virtual ~CBTTaskRestoreFactorySettings();
};

class CBTTaskSendHCICommand : public CBTTask {
public:
    CBTTaskSendHCICommand(const CHBString &string);
    virtual ~CBTTaskSendHCICommand();

    int m_4[3];
    CHBString m_16;
};

class CBTTaskSetSDPRecordsData {
public:
    void init(const CBTSDPRecordList &btsdpRecordList) __asm__("FUN_08489f54");

    int m_0;
};

class CBTTaskSetSDPRecords : public CBTTask {
public:
    CBTTaskSetSDPRecords(const CBTSDPRecordList &btsdpRecordList);
    virtual ~CBTTaskSetSDPRecords();

    int m_4[3];
    CBTTaskSetSDPRecordsData m_16;
};

class CBTTaskSwitchBTState : public CBTTask {
public:
    CBTTaskSwitchBTState(const int &value);
    virtual ~CBTTaskSwitchBTState();

    int m_4[3];
    int m_16;
};

class CBTTaskUserFriendlyName : public CBTTask {
public:
    CBTTaskUserFriendlyName(const CHBString &string);
    virtual ~CBTTaskUserFriendlyName();

    int m_4[3];
    CHBString m_16;
};

CBTTask::CBTTask()
{
}

CBTTask::~CBTTask()
{
}

CBTTaskInquiry::CBTTaskInquiry(const unsigned int &value1, const int &value2, const int &value3)
{
    m_16 = value1;
    m_20 = value2;
    m_24 = value3;
    m_28 = 0;
}

CBTTaskSwitchBTState::CBTTaskSwitchBTState(const int &value)
{
    m_16 = value;
}

CBTTaskAccessibleMode::CBTTaskAccessibleMode(const int &value)
{
    m_16 = value;
}

CBTTaskUserFriendlyName::CBTTaskUserFriendlyName(const CHBString &string)
    : m_16(string)
{
}

CBTTaskRequestCompleteList::CBTTaskRequestCompleteList()
{
}

CBTTaskDisconnectService::CBTTaskDisconnectService(const CHBString &string, const int &value)
    : m_16(string)
{
    m_20 = value;
    m_24 = 0;
}

CBTTaskAutopairing::CBTTaskAutopairing(int value, const CHBString &string)
    : m_16(string)
{
    m_20 = value;
}

CBTTaskRestoreFactorySettings::CBTTaskRestoreFactorySettings()
{
}

CBTTaskSendHCICommand::CBTTaskSendHCICommand(const CHBString &string)
    : m_16(string)
{
}

CBTTaskSetSDPRecords::CBTTaskSetSDPRecords(const CBTSDPRecordList &btsdpRecordList)
{
    m_16.init(btsdpRecordList);
}
