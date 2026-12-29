/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioChannels;
class CAudioTransitionHandler;
class CAudioVector;
class SAudioNotifierData;

class AudioManager {
public:
    void mixerReady() __asm__("FUN_083808bc");
    void resourceRejected(const int &resource) __asm__("FUN_083808d4");
    void triggerMixer() __asm__("FUN_083808fc");
    void channelEvent(const unsigned char &channel) __asm__("FUN_08380914");

    int m_0[4];
    CAudioVector *m_16;
    int m_20[3];
    CAudioTransitionHandler *m_32;
};

class CAudioMixer {
public:
    void missingFadeInDetectionStop() __asm__("FUN_08378f90");
    int needsUpdate(const int &conn) __asm__("FUN_08379694");
};

class CAudioNotifier {
public:
    CAudioChannels *channels() __asm__("FUN_08380620");

    int m_0[7];
    SAudioNotifierData *m_28;
};

class CAudioRequests {
public:
    int isRequested(const int &conn) __asm__("FUN_0838095c");

    int m_0[8];
    CAudioTransitionHandler *m_32;
};

class CAudioSourceList {
public:
    void update() __asm__("FUN_0838092c");
    int isActive(const int &conn) __asm__("FUN_08380944");

    int m_0[5];
    CAudioMixer *m_20;
};

class CAudioTransitionHandler {
public:
    void channelEvent(const unsigned char &channel) __asm__("FUN_083868bc");
    int getCurrentSourceAction(const int &conn) __asm__("FUN_08386a74");
    void calculate() __asm__("FUN_08387470");
    void startNewTransition() __asm__("FUN_083874ac");
    void TriggerMixer() __asm__("FUN_08387564");
};

class CAudioVector {
public:
    void ResourceReject(const int &conn) __asm__("FUN_0837ebe4");
};

class SAudioNotifierData {
public:
    int m_0[13];
    CAudioChannels *m_52;
};

CAudioChannels *CAudioNotifier::channels()
{
    return m_28->m_52;
}

void AudioManager::mixerReady()
{
    m_32->startNewTransition();
}

void AudioManager::resourceRejected(const int &resource)
{
    m_16->ResourceReject(resource);
    m_32->calculate();
}

void AudioManager::triggerMixer()
{
    m_32->TriggerMixer();
}

void AudioManager::channelEvent(const unsigned char &channel)
{
    m_32->channelEvent(channel);
}

void CAudioSourceList::update()
{
    m_20->missingFadeInDetectionStop();
}

int CAudioSourceList::isActive(const int &conn)
{
    return m_20->needsUpdate(conn);
}

int CAudioRequests::isRequested(const int &conn)
{
    return m_32->getCurrentSourceAction(conn);
}
