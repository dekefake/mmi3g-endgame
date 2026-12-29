/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CSmsDownloadJob=0x096ef808 _ZN19CSmsDownloadJobDataD1Ev=0x08962d90 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN31CSGTelephonyDeviceSMSAttribute4D1Ev=0x084a2d94 _ZN12CStorageListD1Ev=0x084a2bac _ZN7CSmsJobD2Ev=0x0896e9e8 _ZN15CSmsDownloadJobD1Ev=0x0896dddc _ZN15CSmsDownloadJobD0Ev=0x0896dd70 _ZdlPv=0x0807e414 */

#pragma interface

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CSGTelephonyDeviceSMSAttribute4 {
public:
    ~CSGTelephonyDeviceSMSAttribute4();

    int m_0;
};

class CSmsJob {
public:
    virtual ~CSmsJob();

    int m_4[5];
};

class CSmsDownloadJobData {
public:
    ~CSmsDownloadJobData();

    int m_0;
};

class CStorageList {
public:
    ~CStorageList();

    int m_0;
};

class CSmsDownloadJob : public CSmsJob {
public:
    virtual ~CSmsDownloadJob();

private:
    CStorageList m_24;
    int m_28[3];
    CSGTelephonyDeviceSMSAttribute4 m_40;
    int m_44[3];
    CPersistenceIntArray m_56;
    int m_60[3];
    CPersistenceIntArray m_72;
    int m_76[3];
    CPersistenceIntArray m_88;
    int m_92[3];
    CSmsDownloadJobData m_104;
};

CSmsDownloadJob::~CSmsDownloadJob()
{
}
