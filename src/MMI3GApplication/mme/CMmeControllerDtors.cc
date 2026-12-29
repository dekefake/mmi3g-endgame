/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CDTCPTimerD1Ev=0x08094ab4 _ZN15CMmeAudioSourceD0Ev=0x083e1f9c _ZN16CPlaybackMainFSMD0Ev=0x084032c0 _ZN16CPlaybackSkipFSMD0Ev=0x08401140 _ZN26CMmeAudioSourcePrimaryBaseD2Ev=0x080b43a4 _ZN27CPlaybackMainFSMPrimaryBaseD2Ev=0x080857fc _ZN27CPlaybackSkipFSMPrimaryBaseD2Ev=0x080857fc _ZN28CMmeAudioSourceSecondaryBaseD2Ev=0x08391aa4 _ZN29CPlaybackMainFSMSecondaryBaseD2Ev=0x08403294 _ZN29CPlaybackSkipFSMSecondaryBaseD2Ev=0x08401114 _ZN9CHBStringD1Ev=0x08077774 _ZTV15CMmeAudioSource=0x094fd6e0 _ZTV16CPlaybackMainFSM=0x09505cfc _ZTV16CPlaybackSkipFSM=0x09505740 _ZdlPv=0x0807e414 */
#pragma interface

void detach_083907fc(void *obj) __asm__("FUN_083907fc");
void detach_08c6f068(void *obj, void *p0) __asm__("FUN_08c6f068");
class CMmeAudioSourcePrimaryBase {
public:
    virtual ~CMmeAudioSourcePrimaryBase();
    virtual void slotA();
    virtual void slotB();
    int m_pad[3];
};

class CMmeAudioSourceSecondaryBase {
public:
    virtual ~CMmeAudioSourceSecondaryBase();
};

class CMmeAudioSource : public CMmeAudioSourcePrimaryBase, public CMmeAudioSourceSecondaryBase {
public:
    virtual ~CMmeAudioSource();
private:
    int m_padA[4];
    void *m_fieldA;
    void *m_fieldB;
};

CMmeAudioSource::~CMmeAudioSource()
{
    detach_08c6f068(m_fieldA, this);
    detach_083907fc(m_fieldB);
}

class CPlaybackSkipFSMPrimaryBase {
public:
    virtual ~CPlaybackSkipFSMPrimaryBase();
    virtual void slotA();
    virtual void slotB();
    int m_pad[3];
};

class CPlaybackSkipFSMSecondaryBase {
public:
    virtual ~CPlaybackSkipFSMSecondaryBase();
    void baseCleanupA() __asm__("FUN_08400fd4");
};

class CDTCPTimer {
public:
    ~CDTCPTimer();
    int m_data;
};

class CHBString {
public:
    ~CHBString();
    int m_data;
};

class CPlaybackSkipFSM : public CPlaybackSkipFSMPrimaryBase, public CPlaybackSkipFSMSecondaryBase {
public:
    virtual ~CPlaybackSkipFSM();
private:
    int m_padA[16];
    CDTCPTimer m_fieldA;
    int m_padB[11];
    CHBString m_fieldB;
};

CPlaybackSkipFSM::~CPlaybackSkipFSM()
{
    baseCleanupA();
}

class CPlaybackMainFSMPrimaryBase {
public:
    virtual ~CPlaybackMainFSMPrimaryBase();
    virtual void slotA();
    virtual void slotB();
    int m_pad[3];
};

class CPlaybackMainFSMSecondaryBase {
public:
    virtual ~CPlaybackMainFSMSecondaryBase();
    void baseCleanupA() __asm__("FUN_0840309c");
};

class CPlaybackMainFSM : public CPlaybackMainFSMPrimaryBase, public CPlaybackMainFSMSecondaryBase {
public:
    virtual ~CPlaybackMainFSM();
private:
    int m_padA[41];
    CDTCPTimer m_fieldA;
    int m_padB[4];
    CDTCPTimer m_fieldB;
    int m_padC[4];
    CDTCPTimer m_fieldC;
};

CPlaybackMainFSM::~CPlaybackMainFSM()
{
    baseCleanupA();
}
