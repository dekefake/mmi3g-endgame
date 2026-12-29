#ifndef CSPHVCARDEXCHANGESTUB_H
#define CSPHVCARDEXCHANGESTUB_H

#include "CHBStubClient.h"

struct VCardExchangeStubAttributes {
    int m_sdCardLeftInserted;
    int m_sdCardRightInserted;
    int m_usbStickInserted;
    int m_scanProgress;
    int m_importProgress;
    int m_objectPushInProgress;
    int m_exportProgress;
    int m_viewSize;
};

struct VCardExchangeStubMsg {
    char m_0[56];
    VCardExchangeStubAttributes m_56;
    VCardExchangeStubAttributes &attributes() { return m_56; }
};

class CSPHVCardExchangeStub {
public:
    void setImportProgress(int value) __asm__("FUN_091c4038");
    void setScanProgress(int value) __asm__("FUN_091c4074");
    void sendAttribute(unsigned id) __asm__("FUN_091c3d48");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    VCardExchangeStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091c3a60");
    void send(int client, VCardExchangeStubMsg *msg) __asm__("FUN_0806ed8c");
    const int &sdCardLeftInserted() const { return m_attributes.m_sdCardLeftInserted; }
    const int &sdCardRightInserted() const { return m_attributes.m_sdCardRightInserted; }
    const int &usbStickInserted() const { return m_attributes.m_usbStickInserted; }
    const int &scanProgress() const { return m_attributes.m_scanProgress; }
    const int &importProgress() const { return m_attributes.m_importProgress; }
    const int &objectPushInProgress() const { return m_attributes.m_objectPushInProgress; }
    const int &exportProgress() const { return m_attributes.m_exportProgress; }
    const int &viewSize() const { return m_attributes.m_viewSize; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    VCardExchangeStubAttributes m_attributes;
    int m_states[8];
};

#endif
