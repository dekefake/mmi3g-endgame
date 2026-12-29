/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

class CAudioManagementClient {
public:
    virtual ~CAudioManagementClient();

private:
    int m_4[3];
};

class CMicrophoneClient {
public:
    virtual ~CMicrophoneClient();

private:
    int m_4[3];
};

class CTelephonyClient {
public:
    virtual ~CTelephonyClient();

private:
    int m_4[3];
};

class CAudioManagementProxy;
void setNotification(CAudioManagementProxy *proxy, unsigned id, CAudioManagementClient *client) __asm__("FUN_0839085c");
void clearNotification(CAudioManagementProxy *proxy, unsigned id, CAudioManagementClient *client) __asm__("FUN_08390870");

class CMicrophoneProxy;
void setNotification(CMicrophoneProxy *proxy, unsigned id, CMicrophoneClient *client) __asm__("FUN_08fb5f28");
void clearNotification(CMicrophoneProxy *proxy, unsigned id, CMicrophoneClient *client) __asm__("FUN_08fb5f3c");

class CTelephonyProxy;
void setNotification(CTelephonyProxy *proxy, unsigned id, CTelephonyClient *client) __asm__("FUN_0846f948");
void clearNotification(CTelephonyProxy *proxy, unsigned id, CTelephonyClient *client) __asm__("FUN_0846f95c");

class CGTelAudioHandler : public CAudioManagementClient, public CMicrophoneClient, public CTelephonyClient {
public:
    void registerAudioManagement() __asm__("FUN_08f7e7b8");
    void unregisterAudioManagement() __asm__("FUN_08f7e838");
    void registerMicrophone() __asm__("FUN_08f7e8b8");
    void unregisterMicrophone() __asm__("FUN_08f7e91c");
    void registerTelephony() __asm__("FUN_08f7e980");
    void unregisterTelephony() __asm__("FUN_08f7ea5c");

private:
    void addMicrophoneClient(unsigned id, CMicrophoneClient *client) { setNotification(m_microphone, id, client); }
    void removeMicrophoneClient(unsigned id, CMicrophoneClient *client) { clearNotification(m_microphone, id, client); }
    void addTelephonyClient(unsigned id, CTelephonyClient *client) { setNotification(m_telephony, id, client); }
    void removeTelephonyClient(unsigned id, CTelephonyClient *client) { clearNotification(m_telephony, id, client); }

    int m_48[31];
    CAudioManagementProxy *m_audioManagement;
    CMicrophoneProxy *m_microphone;
    CTelephonyProxy *m_telephony;
};

void CGTelAudioHandler::registerAudioManagement()
{
    CGTelAudioHandler *self = this;
    if (m_audioManagement) {
        setNotification(m_audioManagement, 0xC0000005, self);
        setNotification(m_audioManagement, 0x80000000, self);
        setNotification(m_audioManagement, 0x80000001, self);
        setNotification(m_audioManagement, 0x80000002, self);
        setNotification(m_audioManagement, 0x80000003, self);
        setNotification(m_audioManagement, 0x80000004, self);
    }
}

void CGTelAudioHandler::unregisterAudioManagement()
{
    CGTelAudioHandler *self = this;
    if (m_audioManagement) {
        clearNotification(m_audioManagement, 0xC0000005, self);
        clearNotification(m_audioManagement, 0x80000000, self);
        clearNotification(m_audioManagement, 0x80000001, self);
        clearNotification(m_audioManagement, 0x80000002, self);
        clearNotification(m_audioManagement, 0x80000003, self);
        clearNotification(m_audioManagement, 0x80000004, self);
    }
}

void CGTelAudioHandler::registerMicrophone()
{
    CGTelAudioHandler *self = this;
    if (m_microphone) {
        addMicrophoneClient(0xC0000000, self);
        addMicrophoneClient(0xC0000002, self);
    }
}

void CGTelAudioHandler::unregisterMicrophone()
{
    CGTelAudioHandler *self = this;
    if (m_microphone) {
        removeMicrophoneClient(0xC0000000, self);
        removeMicrophoneClient(0xC0000002, self);
    }
}

void CGTelAudioHandler::registerTelephony()
{
    CGTelAudioHandler *self = this;
    if (m_telephony) {
        addTelephonyClient(0xC0000011, self);
        addTelephonyClient(0xC0000013, self);
        addTelephonyClient(0xC0000008, self);
        addTelephonyClient(0xC0000004, self);
        addTelephonyClient(0xC0000009, self);
        addTelephonyClient(0xC0000016, self);
        addTelephonyClient(0xC000000B, self);
        addTelephonyClient(0x80000002, self);
    }
}

void CGTelAudioHandler::unregisterTelephony()
{
    CGTelAudioHandler *self = this;
    if (m_telephony) {
        removeTelephonyClient(0xC0000011, self);
        removeTelephonyClient(0xC0000013, self);
        removeTelephonyClient(0xC0000008, self);
        removeTelephonyClient(0xC0000004, self);
        removeTelephonyClient(0xC0000009, self);
        removeTelephonyClient(0xC0000016, self);
        removeTelephonyClient(0xC000000B, self);
        removeTelephonyClient(0x80000002, self);
    }
}
