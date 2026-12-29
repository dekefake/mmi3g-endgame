#ifndef CSPHPROFILEMANAGERSTUB_H
#define CSPHPROFILEMANAGERSTUB_H

#include "CHBStubClient.h"

struct ProfileManagerStubValueA {
    ProfileManagerStubValueA &operator=(const ProfileManagerStubValueA &other) __asm__("FUN_0919f6d0");
    int m_0[10];
};

struct ProfileManagerStubAttributes {
    int m_activeProfile;
    int m_homeProfile;
    ProfileManagerStubValueA m_profileInfo;
    int m_downloadCount;
    int m_deviceConnected;
    int m_downloadActive;
    int m_maxLocalEntries;
    int m_maxPhoneEntries;
    int m_maxTopDestEntries;
    int m_maxPhoneCacheSize;
};

struct ProfileManagerStubMsg {
    char m_0[56];
    ProfileManagerStubAttributes m_56;
    ProfileManagerStubAttributes &attributes() { return m_56; }
};

class CSPHProfileManagerStub {
public:
    void setMaxPhoneCacheSize(int value) __asm__("FUN_0919fa48");
    void setMaxTopDestEntries(int value) __asm__("FUN_0919fa84");
    void setMaxPhoneEntries(int value) __asm__("FUN_0919fac0");
    void setMaxLocalEntries(int value) __asm__("FUN_0919fafc");
    void setDownloadActive(int value) __asm__("FUN_0919fb38");
    void setDeviceConnected(int value) __asm__("FUN_0919fb74");
    void setDownloadCount(int value) __asm__("FUN_0919fbb0");
    void setHomeProfile(int value) __asm__("FUN_0919fbec");
    void setActiveProfile(int value) __asm__("FUN_0919fc28");
    void sendAttribute(unsigned id) __asm__("FUN_0919f710");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    ProfileManagerStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_0919edb4");
    void send(int client, ProfileManagerStubMsg *msg) __asm__("FUN_0806ed8c");
    const int &activeProfile() const { return m_attributes.m_activeProfile; }
    const int &homeProfile() const { return m_attributes.m_homeProfile; }
    const ProfileManagerStubValueA &profileInfo() const { return m_attributes.m_profileInfo; }
    const int &downloadCount() const { return m_attributes.m_downloadCount; }
    const int &deviceConnected() const { return m_attributes.m_deviceConnected; }
    const int &downloadActive() const { return m_attributes.m_downloadActive; }
    const int &maxLocalEntries() const { return m_attributes.m_maxLocalEntries; }
    const int &maxPhoneEntries() const { return m_attributes.m_maxPhoneEntries; }
    const int &maxTopDestEntries() const { return m_attributes.m_maxTopDestEntries; }
    const int &maxPhoneCacheSize() const { return m_attributes.m_maxPhoneCacheSize; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    ProfileManagerStubAttributes m_attributes;
    int m_states[10];
};

#endif
