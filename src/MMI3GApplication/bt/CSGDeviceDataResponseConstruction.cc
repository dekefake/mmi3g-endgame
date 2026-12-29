/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN23CSGDeviceDataAttribute6D1Ev=0x084cd6b0 _ZN23CSGDeviceDataAttribute5D1Ev=0x084cd688 _ZN10DDIntList2D1Ev=0x084bec54 _ZN10DDIntList1D1Ev=0x084beb98 _ZN11StorageListD1Ev=0x084bea9c _ZN21CSGDeviceDataResponseD1Ev=0x084cfbe0 */

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CSGDeviceDataAttribute5 {
public:
    ~CSGDeviceDataAttribute5();

    int m_0;
};

class CSGDeviceDataAttribute6 {
public:
    ~CSGDeviceDataAttribute6();

    int m_0;
};

class DDIntList2 {
public:
    ~DDIntList2();

    int m_0;
};

class DDIntList1 {
public:
    ~DDIntList1();

    int m_0;
};

class StorageList {
public:
    ~StorageList();

    int m_0;
};

class CSGDeviceDataResponse {
public:
    ~CSGDeviceDataResponse();

private:
    int m_0[4];
    StorageList m_16;
    int m_20[3];
    CPersistenceIntArray m_32;
    int m_36[3];
    DDIntList1 m_48;
    int m_52[3];
    DDIntList2 m_64;
    int m_68[3];
    CSGDeviceDataAttribute5 m_80;
    int m_84[3];
    CSGDeviceDataAttribute6 m_96;
    int m_100[3];
    CPersistenceIntArray m_112;
    int m_116[3];
    CPersistenceIntArray m_128;
};

CSGDeviceDataResponse::~CSGDeviceDataResponse()
{
}
