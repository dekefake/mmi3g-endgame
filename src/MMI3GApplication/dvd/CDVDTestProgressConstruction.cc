/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CDVDTestProgressC1Et=0x085e1900 _ZN15CDVDTestTimeoutC1Ei=0x085e193e _ZN27CDVDTestTimeoutNotificationC1ERK15CDVDTestTimeout=0x085e1a4c _ZN28CDVDTestProgressNotificationC1ERK16CDVDTestProgress=0x085e1a6c _ZN24CDVDTestRateNotificationC1ERK12CDVDTestRate=0x085e1a8c */

class CDVDTestProgress {
public:
    CDVDTestProgress(unsigned short value);

    unsigned short m_0;
};

class CDVDTestProgressNotification {
public:
    CDVDTestProgressNotification(const CDVDTestProgress &dvdTestProgress);

    short m_0;
};

class CDVDTestRate {
public:
    int m_0;
};

class CDVDTestRateNotification {
public:
    CDVDTestRateNotification(const CDVDTestRate &dvdTestRate);

    int m_0;
};

class CDVDTestTimeout {
public:
    CDVDTestTimeout(int value);

    int m_0;
};

class CDVDTestTimeoutNotification {
public:
    CDVDTestTimeoutNotification(const CDVDTestTimeout &dvdTestTimeout);

    int m_0;
};

CDVDTestProgress::CDVDTestProgress(unsigned short value)
{
    m_0 = value;
}

CDVDTestTimeout::CDVDTestTimeout(int value)
{
    m_0 = value;
}

CDVDTestTimeoutNotification::CDVDTestTimeoutNotification(const CDVDTestTimeout &dvdTestTimeout)
{
    m_0 = dvdTestTimeout.m_0;
}

CDVDTestProgressNotification::CDVDTestProgressNotification(const CDVDTestProgress &dvdTestProgress)
{
    m_0 = dvdTestProgress.m_0;
}

CDVDTestRateNotification::CDVDTestRateNotification(const CDVDTestRate &dvdTestRate)
{
    m_0 = dvdTestRate.m_0;
}
