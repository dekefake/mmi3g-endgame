/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CHddSmartLogC1Ev=0x08539984 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN13CHddOperationC1Ev=0x08539424 _ZN15CHddTemperatureC1Ev=0x085393ac _ZN17CHddDriveIdentityC1Ev=0x08539868 _ZN18CHddMgrIntBaseDataC1Ev=0x08539510 _ZN18CHddTimingSettingsC1Ev=0x08539918 _ZN19CHddMgrIntBaseData2C1Ev=0x08539a20 _ZN19CHddMgrIntResponse2C1ER15CHBOutputStream=0x0852dc20 _ZN20CEventRecord12Field5C1Ev=0x0852c178 _ZN25CSGPersistencyRequestDataC1Ev=0x08084d46 _ZN28CSGPersistencyClientRequest2C1ER15CHBOutputStream=0x0852859c _ZN28CSGPersistencyClientRequest2C1Ev=0x08528504 _ZN28CSGPersistencyClientResponseC1ERKS_=0x08528170 _ZN30CHddPartitionDetailsResultBaseC1Ev=0x0852c3f8 */
#include "CHBString.h"

class CHBOutputStream;

class CSGPersistencyClientResponse {
public:
    CSGPersistencyClientResponse(const CSGPersistencyClientResponse &other);
    CSGPersistencyClientResponse &operator=(const CSGPersistencyClientResponse &other) __asm__("FUN_080641d0");

    CHBString m_0;
};

class CSGPersistencyRequestData {
public:
    CSGPersistencyRequestData();
    ~CSGPersistencyRequestData();

    char m_data0[6];
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data[4];
};

class CSGPersistencyClientRequest {
public:
    char m_data0[2];
};

class CSGPersistencyClientRequest2 {
public:
    CSGPersistencyClientRequest2();
    CSGPersistencyClientRequest2(CHBOutputStream &stream);

    CSGPersistencyClientRequest m_0;
    CSGPersistencyRequestData m_2;
    CMostPayload m_8;
};

class CHddOperation {
public:
    CHddOperation();
    ~CHddOperation();

    char m_data0[8];
};

class CHddTemperature {
public:
    CHddTemperature();
    ~CHddTemperature();

    char m_data0[8];
};

class CHddMgrIntBaseData {
public:
    CHddMgrIntBaseData();
    ~CHddMgrIntBaseData();

    char m_data0[300];
};

class CHddMgrIntBaseData2 {
public:
    CHddMgrIntBaseData2();
    ~CHddMgrIntBaseData2();

    char m_data0[28];
};

class CEventRecord12Field5 {
public:
    CEventRecord12Field5();
    ~CEventRecord12Field5();

    char m_data0[52];
};

class CHddDriveIdentity {
public:
    CHddDriveIdentity();
    ~CHddDriveIdentity();

    char m_data0[16];
};

class CHddTimingSettings {
public:
    CHddTimingSettings();
    ~CHddTimingSettings();

    char m_data0[40];
};

class CHddSmartLog {
public:
    CHddSmartLog();
    ~CHddSmartLog();

    char m_data0[28];
};

class CHddPartitionDetailsResultBase {
public:
    CHddPartitionDetailsResultBase();
    ~CHddPartitionDetailsResultBase();

    char m_data[4];
};

class CHddMgrIntResponse {
public:
    char m_data0[8];
};

class CHddMgrIntResponse2 {
public:
    CHddMgrIntResponse2(CHBOutputStream &stream);

    CHddMgrIntResponse m_0;
    CHddOperation m_8;
    CHddTemperature m_16;
    CHddMgrIntBaseData m_24;
    CHddMgrIntBaseData2 m_324;
    CEventRecord12Field5 m_352;
    CHddDriveIdentity m_404;
    CHddTimingSettings m_420;
    CHddSmartLog m_460;
    CHddSmartLog m_488;
    CHddSmartLog m_516;
    char m_unused544[16];
    CHddPartitionDetailsResultBase m_560;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyClientRequest &value) __asm__("FUN_0852855c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHddMgrIntResponse &value) __asm__("FUN_0852da34");

CSGPersistencyClientResponse::CSGPersistencyClientResponse(const CSGPersistencyClientResponse &other)
{
    *this = other;
}

CSGPersistencyClientRequest2::CSGPersistencyClientRequest2()
{
}

CSGPersistencyClientRequest2::CSGPersistencyClientRequest2(CHBOutputStream &stream)
{
    stream << m_0;
}

CHddMgrIntResponse2::CHddMgrIntResponse2(CHBOutputStream &stream)
{
    stream << m_0;
}
