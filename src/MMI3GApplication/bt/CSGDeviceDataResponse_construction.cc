/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CEventRecord8Field6C1Ev=0x084ceeb0 _ZN11SDialUpModeC1Ev=0x08f7baec _ZN11StorageListC1Ev=0x084be93c _ZN16CGPRSContextListC1Ev=0x0849e810 _ZN19CEventRecord8Field3C1Ev=0x084beb80 _ZN19CEventRecord8Field4C1Ev=0x084bec3c _ZN19CEventRecord8Field5C1Ev=0x084cee98 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN21CSGDeviceDataRequest2C1ER14CHBInputStream=0x084d0b7c _ZN22CSGDeviceDataResponse2C1ER14CHBInputStream=0x084d0694 _ZN22CSGDeviceDataResponse2C1Ev=0x084cfcb8 _ZN32CSGTelephonyDeviceDialUpResponseC1ER15CHBOutputStream=0x084cbbcc */
#include "CHBString.h"

class CHBOutputStream;
class CHBInputStream;

class SDialUpMode {
public:
    SDialUpMode();
    ~SDialUpMode();

    char m_data0[12];
};

class CGPRSContextList {
public:
    CGPRSContextList();
    ~CGPRSContextList();

    char m_data[4];
};

class CSGTelephonyDeviceDialUpResponse {
public:
    CSGTelephonyDeviceDialUpResponse(CHBOutputStream &stream);

    SDialUpMode m_0;
    CGPRSContextList m_12;
};

class StorageList {
public:
    StorageList();
    ~StorageList();

    char m_data0[16];
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray();
    ~CPersistenceIntArray();

    char m_data0[16];
};

class CEventRecord8Field3 {
public:
    CEventRecord8Field3();
    ~CEventRecord8Field3();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CEventRecord8Field4 {
public:
    CEventRecord8Field4();
    ~CEventRecord8Field4();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CEventRecord8Field5 {
public:
    CEventRecord8Field5();
    ~CEventRecord8Field5();

    char m_data0[16];
};

class CEventRecord8Field6 {
public:
    CEventRecord8Field6();
    ~CEventRecord8Field6();

    char m_data0[16];
};

class CSGDeviceDataResponse {
public:
    char m_data0[16];
};

class CSGDeviceDataResponse2 {
public:
    CSGDeviceDataResponse2();
    CSGDeviceDataResponse2(CHBInputStream &stream);

    CSGDeviceDataResponse m_0;
    StorageList m_16;
    CPersistenceIntArray m_32;
    CEventRecord8Field3 m_48;
    CEventRecord8Field4 m_64;
    CEventRecord8Field5 m_80;
    CEventRecord8Field6 m_96;
    CPersistenceIntArray m_112;
    CPersistenceIntArray m_128;
};

class CSGDeviceDataRequest {
public:
    char m_data0[4];
};

class CSGDeviceDataRequest2 {
public:
    CSGDeviceDataRequest2(CHBInputStream &stream);

    CSGDeviceDataRequest m_0;
    StorageList m_4;
    char m_unused20[20];
    CHBString m_40;
    CHBString m_44;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDialUpMode &value) __asm__("FUN_084cbb58");
CHBInputStream &operator>>(CHBInputStream &stream, CSGDeviceDataResponse &value) __asm__("FUN_084d0558");
CHBInputStream &operator>>(CHBInputStream &stream, CSGDeviceDataRequest &value) __asm__("FUN_084d0abc");

CSGTelephonyDeviceDialUpResponse::CSGTelephonyDeviceDialUpResponse(CHBOutputStream &stream)
{
    stream << m_0;
}

CSGDeviceDataResponse2::CSGDeviceDataResponse2()
{
}

CSGDeviceDataResponse2::CSGDeviceDataResponse2(CHBInputStream &stream)
{
    stream >> m_0;
}

CSGDeviceDataRequest2::CSGDeviceDataRequest2(CHBInputStream &stream)
{
    stream >> m_0;
}

CEventRecord8Field3::CEventRecord8Field3()
    : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

CEventRecord8Field4::CEventRecord8Field4()
    : m_0(0), m_4(0), m_8(0), m_12(0)
{
}
