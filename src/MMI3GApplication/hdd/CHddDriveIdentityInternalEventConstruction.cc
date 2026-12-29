/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CHddReadJob=0x09552dec _ZN15CHddReadJobDataD1Ev=0x0853ceb6 _ZN6CHBJobD2Ev=0x08c78064 _ZN11CHddReadJobD1Ev=0x0853667c _ZN11CHddReadJobD0Ev=0x085366b0 _ZdlPv=0x0807e414 _ZTV30CHddDriveIdentityInternalEvent=0x09552e94 _ZN18CHddTimingSettingsD1Ev=0x08539974 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN30CHddDriveIdentityInternalEventD1Ev=0x08536c1c _ZN30CHddDriveIdentityInternalEventD0Ev=0x08536c50 _ZN30CHddDriveIdentityInternalEventD2Ev=0x085369c4 */

#pragma interface

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();

    int m_4[44];
};

class CHBJob {
public:
    virtual ~CHBJob();

    int m_4[8];
};

class CHddTimingSettings {
public:
    ~CHddTimingSettings();

    int m_0;
};

class CHddDriveIdentityInternalEvent : public CHBInternalEvent {
public:
    virtual ~CHddDriveIdentityInternalEvent();

    CHddTimingSettings m_180;
};

class CHddReadJobData {
public:
    ~CHddReadJobData();

    int m_0;
};

class CHddReadJob : public CHBJob {
public:
    virtual ~CHddReadJob();

    int m_36;
    int m_40[2];
    CHddReadJobData m_48;
};

CHddReadJob::~CHddReadJob()
{
    m_36 = 0;
}

CHddDriveIdentityInternalEvent::~CHddDriveIdentityInternalEvent()
{
}
