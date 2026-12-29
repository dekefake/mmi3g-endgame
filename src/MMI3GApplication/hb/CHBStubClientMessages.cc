/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN30CSGAMFMTunerEngineeringMessageC1ERK10CHBProcessij=0x084451b0 _ZN19CSGAMFMTunerMessageC1ERK10CHBProcessij=0x084481e0 _ZN36CSGExternalMediaPlayerDevCtrlMessageC1ERK10CHBProcessij=0x0844afd4 _ZN15CSGDriveMessageC1ERK10CHBProcessij=0x0844d9f4 _ZN20CSGMmeExploreMessageC1ERK10CHBProcessij=0x08454de4 _ZN16CSGMmeDVDMessageC1ERK10CHBProcessij=0x08459ecc _ZN16CSGMmeRipMessageC1ERK10CHBProcessij=0x0845d418 _ZN21CSGMmePlaybackMessageC1ERK10CHBProcessij=0x084637b0 _ZN13CSGMmeMessageC1ERK10CHBProcessij=0x08466bf0 _ZN19CSGTelephonyMessageC1ERK10CHBProcessij=0x084711c0 _ZN16CSGTVHI01MessageC1ERK10CHBProcessij=0x08479480 _ZN28CSGObjectAccessDeviceMessageC1ERK10CHBProcessij=0x084c9e18 _ZN20CSGDeviceDataMessageC1ERK10CHBProcessij=0x084cfd28 _ZN28CSGTelephonyDeviceSMSMessageC1ERK10CHBProcessij=0x084d25f8 _ZN30CSGTelephonyDevicePhoneMessageC1ERK10CHBProcessij=0x084d9bfc _ZN14CSGTimeMessageC1ERK10CHBProcessij=0x08555240 _ZN23CSPHMlDeviceInfoMessageC1ERK10CHBProcessij=0x085f8cc0 _ZN20CSPSwdlConfigMessageC1ERK10CHBProcessij=0x0860909c _ZN21CSPSwdlDevCtrlMessageC1ERK10CHBProcessij=0x086c4148 _ZN17CSGHDTunerMessageC1ERK10CHBProcessij=0x0844372c _ZN13CGDTCPMessageC1ERK10CHBProcessij=0x08452004 _ZN15CSGMmeDBMessageC1ERK10CHBProcessij=0x08456b9c _ZN19CSGMmeBrowseMessageC1ERK10CHBProcessij=0x0845f4d4 _ZN23CSGMediaDetectorMessageC1ERK10CHBProcessij=0x084691dc _ZN22CSGNADTelephonyMessageC1ERK10CHBProcessij=0x0846a454 _ZN21CSGBTTelephonyMessageC1ERK10CHBProcessij=0x0846b35c _ZN25CSGVideoManagementMessageC1ERK10CHBProcessij=0x0847edbc _ZN31CSGTelephonyDeviceDialUpMessageC1ERK10CHBProcessij=0x084cb908 _ZN15CSGVCardMessageC1ERK10CHBProcessij=0x084cccac _ZN26CSGPersistencyAdminMessageC1ERK10CHBProcessij=0x085269ac _ZN21CSGPersistencyMessageC1ERK10CHBProcessij=0x0852a144 _ZN11CNdrMessageC1ERK10CHBProcessij=0x08540678 _ZN21CSPDiagDVDTestMessageC1ERK10CHBProcessij=0x085f20e0 _ZN17CSPDiagSerMessageC1ERK10CHBProcessij=0x085f3fd8 _ZN27CSGDisplayManagementMessageC1ERK10CHBProcessij=0x085f6634 _ZN24CSPHUsbDeviceInfoMessageC1ERK10CHBProcessij=0x085fa36c */

struct CHBProcess {
    int m_0[2];
};

struct CHBStubClient {
    unsigned m_id;
    int m_state;
    CHBProcess m_process;
};

struct CHBStubMessage {
    enum { Attribute = 514, RequestState = 517 };
    void *operator new(unsigned size) throw() __asm__("FUN_0807e738");
    char m_0[40];
    int m_state;
    int m_44[3];
};

class CHBStubBase {
public:
    int isKnown(unsigned id) __asm__("FUN_0806ee98");
    void addClient(CHBStubClient &client, int state, unsigned id) __asm__("FUN_0806f254");
    void post(CHBStubMessage *message) __asm__("FUN_0806ebec");
};

class CSGHDTunerMessage : public CHBStubMessage {
public:
    CSGHDTunerMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[32];
};

class CSGHDTunerStub : public CHBStubBase {
public:
    CSGHDTunerMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_08443100");
};

CSGHDTunerMessage *CSGHDTunerStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGHDTunerMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

class CSGAMFMTunerEngineeringMessage : public CHBStubMessage {
public:
    CSGAMFMTunerEngineeringMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[120];
};

class CSGAMFMTunerEngineeringStub : public CHBStubBase {
public:
    CSGAMFMTunerEngineeringMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_084442a8");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_08443ea0");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08443ef4");
};

CSGAMFMTunerEngineeringMessage *CSGAMFMTunerEngineeringStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGAMFMTunerEngineeringMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGAMFMTunerEngineeringStub::sendRequestState(const CHBStubClient &client)
{
    CSGAMFMTunerEngineeringMessage *message = new CSGAMFMTunerEngineeringMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGAMFMTunerEngineeringStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGAMFMTunerMessage : public CHBStubMessage {
public:
    CSGAMFMTunerMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[444];
};

class CSGAMFMTunerStub : public CHBStubBase {
public:
    CSGAMFMTunerMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_08446578");
};

CSGAMFMTunerMessage *CSGAMFMTunerStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGAMFMTunerMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

class CSGExternalMediaPlayerDevCtrlMessage : public CHBStubMessage {
public:
    CSGExternalMediaPlayerDevCtrlMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[112];
};

class CSGExternalMediaPlayerDevCtrlStub : public CHBStubBase {
public:
    CSGExternalMediaPlayerDevCtrlMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_08449990");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_084497a0");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_084497f4");
};

CSGExternalMediaPlayerDevCtrlMessage *CSGExternalMediaPlayerDevCtrlStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGExternalMediaPlayerDevCtrlMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGExternalMediaPlayerDevCtrlStub::sendRequestState(const CHBStubClient &client)
{
    CSGExternalMediaPlayerDevCtrlMessage *message = new CSGExternalMediaPlayerDevCtrlMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGExternalMediaPlayerDevCtrlStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGDriveMessage : public CHBStubMessage {
public:
    CSGDriveMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[128];
};

class CSGDriveStub : public CHBStubBase {
public:
    CSGDriveMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0844b724");
};

CSGDriveMessage *CSGDriveStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGDriveMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

class CGDTCPMessage : public CHBStubMessage {
public:
    CGDTCPMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[52];
};

class CGDTCPStub : public CHBStubBase {
public:
    CGDTCPMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0845055c");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_084503e0");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08450430");
};

CGDTCPMessage *CGDTCPStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CGDTCPMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CGDTCPStub::sendRequestState(const CHBStubClient &client)
{
    CGDTCPMessage *message = new CGDTCPMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CGDTCPStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGMmeExploreMessage : public CHBStubMessage {
public:
    CSGMmeExploreMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[80];
};

class CSGMmeExploreStub : public CHBStubBase {
public:
    CSGMmeExploreMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_08453aa8");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_084538b8");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_0845390c");
};

CSGMmeExploreMessage *CSGMmeExploreStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGMmeExploreMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGMmeExploreStub::sendRequestState(const CHBStubClient &client)
{
    CSGMmeExploreMessage *message = new CSGMmeExploreMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGMmeExploreStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGMmeDBMessage : public CHBStubMessage {
public:
    CSGMmeDBMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[20];
};

class CSGMmeDBStub : public CHBStubBase {
public:
    CSGMmeDBMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_08455908");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_08455730");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08455780");
};

CSGMmeDBMessage *CSGMmeDBStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGMmeDBMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGMmeDBStub::sendRequestState(const CHBStubClient &client)
{
    CSGMmeDBMessage *message = new CSGMmeDBMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGMmeDBStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGMmeDVDMessage : public CHBStubMessage {
public:
    CSGMmeDVDMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[192];
};

class CSGMmeDVDStub : public CHBStubBase {
public:
    CSGMmeDVDMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0845764c");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_0845747c");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_084574d0");
};

CSGMmeDVDMessage *CSGMmeDVDStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGMmeDVDMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGMmeDVDStub::sendRequestState(const CHBStubClient &client)
{
    CSGMmeDVDMessage *message = new CSGMmeDVDMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGMmeDVDStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGMmeRipMessage : public CHBStubMessage {
public:
    CSGMmeRipMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[172];
};

class CSGMmeRipStub : public CHBStubBase {
public:
    CSGMmeRipMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0845b1b4");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_0845aea8");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_0845aefc");
};

CSGMmeRipMessage *CSGMmeRipStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGMmeRipMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGMmeRipStub::sendRequestState(const CHBStubClient &client)
{
    CSGMmeRipMessage *message = new CSGMmeRipMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGMmeRipStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGMmeBrowseMessage : public CHBStubMessage {
public:
    CSGMmeBrowseMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[48];
};

class CSGMmeBrowseStub : public CHBStubBase {
public:
    CSGMmeBrowseMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0845e2bc");
};

CSGMmeBrowseMessage *CSGMmeBrowseStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGMmeBrowseMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

class CSGMmePlaybackMessage : public CHBStubMessage {
public:
    CSGMmePlaybackMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[316];
};

class CSGMmePlaybackStub : public CHBStubBase {
public:
    CSGMmePlaybackMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_08460730");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_0846026c");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_084602c0");
};

CSGMmePlaybackMessage *CSGMmePlaybackStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGMmePlaybackMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGMmePlaybackStub::sendRequestState(const CHBStubClient &client)
{
    CSGMmePlaybackMessage *message = new CSGMmePlaybackMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGMmePlaybackStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGMmeMessage : public CHBStubMessage {
public:
    CSGMmeMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[152];
};

class CSGMmeStub : public CHBStubBase {
public:
    CSGMmeMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_08464b24");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_08464890");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_084648e4");
};

CSGMmeMessage *CSGMmeStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGMmeMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGMmeStub::sendRequestState(const CHBStubClient &client)
{
    CSGMmeMessage *message = new CSGMmeMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGMmeStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGMediaDetectorMessage : public CHBStubMessage {
public:
    CSGMediaDetectorMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[68];
};

class CSGMediaDetectorStub : public CHBStubBase {
public:
    CSGMediaDetectorMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_08467d38");
};

CSGMediaDetectorMessage *CSGMediaDetectorStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGMediaDetectorMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

class CSGNADTelephonyMessage : public CHBStubMessage {
public:
    CSGNADTelephonyMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[24];
};

class CSGNADTelephonyStub : public CHBStubBase {
public:
    CSGNADTelephonyMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_08469c10");
};

CSGNADTelephonyMessage *CSGNADTelephonyStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGNADTelephonyMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

class CSGBTTelephonyMessage : public CHBStubMessage {
public:
    CSGBTTelephonyMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[28];
};

class CSGBTTelephonyStub : public CHBStubBase {
public:
    CSGBTTelephonyMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0846aab8");
};

CSGBTTelephonyMessage *CSGBTTelephonyStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGBTTelephonyMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

class CSGTelephonyMessage : public CHBStubMessage {
public:
    CSGTelephonyMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[548];
};

class CSGTelephonyStub : public CHBStubBase {
public:
    CSGTelephonyMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0846c11c");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_0846bb74");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_0846bbc8");
};

CSGTelephonyMessage *CSGTelephonyStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGTelephonyMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGTelephonyStub::sendRequestState(const CHBStubClient &client)
{
    CSGTelephonyMessage *message = new CSGTelephonyMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGTelephonyStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGTVHI01Message : public CHBStubMessage {
public:
    CSGTVHI01Message(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[416];
};

class CSGTVHI01Stub : public CHBStubBase {
public:
    CSGTVHI01Message *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_08474ff8");
};

CSGTVHI01Message *CSGTVHI01Stub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGTVHI01Message(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

class CSGVideoManagementMessage : public CHBStubMessage {
public:
    CSGVideoManagementMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[52];
};

class CSGVideoManagementStub : public CHBStubBase {
public:
    CSGVideoManagementMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0847d100");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_0847cd38");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_0847cd88");
};

CSGVideoManagementMessage *CSGVideoManagementStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGVideoManagementMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGVideoManagementStub::sendRequestState(const CHBStubClient &client)
{
    CSGVideoManagementMessage *message = new CSGVideoManagementMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGVideoManagementStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGObjectAccessDeviceMessage : public CHBStubMessage {
public:
    CSGObjectAccessDeviceMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[276];
};

class CSGObjectAccessDeviceStub : public CHBStubBase {
public:
    CSGObjectAccessDeviceMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_084c5eb0");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_084c5548");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_084c559c");
};

CSGObjectAccessDeviceMessage *CSGObjectAccessDeviceStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGObjectAccessDeviceMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGObjectAccessDeviceStub::sendRequestState(const CHBStubClient &client)
{
    CSGObjectAccessDeviceMessage *message = new CSGObjectAccessDeviceMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGObjectAccessDeviceStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGTelephonyDeviceDialUpMessage : public CHBStubMessage {
public:
    CSGTelephonyDeviceDialUpMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[48];
};

class CSGTelephonyDeviceDialUpStub : public CHBStubBase {
public:
    CSGTelephonyDeviceDialUpMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_084caf84");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_084cadd4");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_084cae24");
};

CSGTelephonyDeviceDialUpMessage *CSGTelephonyDeviceDialUpStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGTelephonyDeviceDialUpMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGTelephonyDeviceDialUpStub::sendRequestState(const CHBStubClient &client)
{
    CSGTelephonyDeviceDialUpMessage *message = new CSGTelephonyDeviceDialUpMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGTelephonyDeviceDialUpStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGVCardMessage : public CHBStubMessage {
public:
    CSGVCardMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[32];
};

class CSGVCardStub : public CHBStubBase {
public:
    CSGVCardMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_084cc458");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_084cc2d4");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_084cc324");
};

CSGVCardMessage *CSGVCardStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGVCardMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGVCardStub::sendRequestState(const CHBStubClient &client)
{
    CSGVCardMessage *message = new CSGVCardMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGVCardStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGDeviceDataMessage : public CHBStubMessage {
public:
    CSGDeviceDataMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[164];
};

class CSGDeviceDataStub : public CHBStubBase {
public:
    CSGDeviceDataMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_084cd648");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_084cd38c");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_084cd3e0");
};

CSGDeviceDataMessage *CSGDeviceDataStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGDeviceDataMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGDeviceDataStub::sendRequestState(const CHBStubClient &client)
{
    CSGDeviceDataMessage *message = new CSGDeviceDataMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGDeviceDataStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGTelephonyDeviceSMSMessage : public CHBStubMessage {
public:
    CSGTelephonyDeviceSMSMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[176];
};

class CSGTelephonyDeviceSMSStub : public CHBStubBase {
public:
    CSGTelephonyDeviceSMSMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_084d10cc");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_084d0dc4");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_084d0e18");
};

CSGTelephonyDeviceSMSMessage *CSGTelephonyDeviceSMSStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGTelephonyDeviceSMSMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGTelephonyDeviceSMSStub::sendRequestState(const CHBStubClient &client)
{
    CSGTelephonyDeviceSMSMessage *message = new CSGTelephonyDeviceSMSMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGTelephonyDeviceSMSStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGTelephonyDevicePhoneMessage : public CHBStubMessage {
public:
    CSGTelephonyDevicePhoneMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[452];
};

class CSGTelephonyDevicePhoneStub : public CHBStubBase {
public:
    CSGTelephonyDevicePhoneMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_084d3b20");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_084d3388");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_084d33dc");
};

CSGTelephonyDevicePhoneMessage *CSGTelephonyDevicePhoneStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGTelephonyDevicePhoneMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGTelephonyDevicePhoneStub::sendRequestState(const CHBStubClient &client)
{
    CSGTelephonyDevicePhoneMessage *message = new CSGTelephonyDevicePhoneMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGTelephonyDevicePhoneStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGPersistencyAdminMessage : public CHBStubMessage {
public:
    CSGPersistencyAdminMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[60];
};

class CSGPersistencyAdminStub : public CHBStubBase {
public:
    CSGPersistencyAdminMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_08525ae8");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_0852582c");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_0852587c");
};

CSGPersistencyAdminMessage *CSGPersistencyAdminStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGPersistencyAdminMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGPersistencyAdminStub::sendRequestState(const CHBStubClient &client)
{
    CSGPersistencyAdminMessage *message = new CSGPersistencyAdminMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGPersistencyAdminStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGPersistencyMessage : public CHBStubMessage {
public:
    CSGPersistencyMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[16];
};

class CSGPersistencyStub : public CHBStubBase {
public:
    CSGPersistencyMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_08528fc4");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_08528ddc");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08528e2c");
};

CSGPersistencyMessage *CSGPersistencyStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGPersistencyMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGPersistencyStub::sendRequestState(const CHBStubClient &client)
{
    CSGPersistencyMessage *message = new CSGPersistencyMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGPersistencyStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CNdrMessage : public CHBStubMessage {
public:
    CNdrMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[32];
};

class CNdrStub : public CHBStubBase {
public:
    CNdrMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_085428d8");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_08542778");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_085427c8");
};

CNdrMessage *CNdrStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CNdrMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CNdrStub::sendRequestState(const CHBStubClient &client)
{
    CNdrMessage *message = new CNdrMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CNdrStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGTimeMessage : public CHBStubMessage {
public:
    CSGTimeMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[88];
};

class CSGTimeStub : public CHBStubBase {
public:
    CSGTimeMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_085543dc");
};

CSGTimeMessage *CSGTimeStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGTimeMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

class CSPDiagDVDTestMessage : public CHBStubMessage {
public:
    CSPDiagDVDTestMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[32];
};

class CSPDiagDVDTestStub : public CHBStubBase {
public:
    CSPDiagDVDTestMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_085f15b0");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_085f1454");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_085f14a4");
};

CSPDiagDVDTestMessage *CSPDiagDVDTestStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPDiagDVDTestMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPDiagDVDTestStub::sendRequestState(const CHBStubClient &client)
{
    CSPDiagDVDTestMessage *message = new CSPDiagDVDTestMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSPDiagDVDTestStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSPDiagSerMessage : public CHBStubMessage {
public:
    CSPDiagSerMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[12];
};

class CSPDiagSerStub : public CHBStubBase {
public:
    CSPDiagSerMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_085f30d4");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_085f2f5c");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_085f2fac");
};

CSPDiagSerMessage *CSPDiagSerStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPDiagSerMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPDiagSerStub::sendRequestState(const CHBStubClient &client)
{
    CSPDiagSerMessage *message = new CSPDiagSerMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSPDiagSerStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSGDisplayManagementMessage : public CHBStubMessage {
public:
    CSGDisplayManagementMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[40];
};

class CSGDisplayManagementStub : public CHBStubBase {
public:
    CSGDisplayManagementMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_085f4928");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_085f457c");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_085f45cc");
};

CSGDisplayManagementMessage *CSGDisplayManagementStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGDisplayManagementMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGDisplayManagementStub::sendRequestState(const CHBStubClient &client)
{
    CSGDisplayManagementMessage *message = new CSGDisplayManagementMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSGDisplayManagementStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSPHMlDeviceInfoMessage : public CHBStubMessage {
public:
    CSPHMlDeviceInfoMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[204];
};

class CSPHMlDeviceInfoStub : public CHBStubBase {
public:
    CSPHMlDeviceInfoMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_085f7d10");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_085f7b6c");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_085f7bc0");
};

CSPHMlDeviceInfoMessage *CSPHMlDeviceInfoStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHMlDeviceInfoMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHMlDeviceInfoStub::sendRequestState(const CHBStubClient &client)
{
    CSPHMlDeviceInfoMessage *message = new CSPHMlDeviceInfoMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSPHMlDeviceInfoStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSPHUsbDeviceInfoMessage : public CHBStubMessage {
public:
    CSPHUsbDeviceInfoMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[60];
};

class CSPHUsbDeviceInfoStub : public CHBStubBase {
public:
    CSPHUsbDeviceInfoMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_085f9ccc");
};

CSPHUsbDeviceInfoMessage *CSPHUsbDeviceInfoStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHUsbDeviceInfoMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

class CSPSwdlConfigMessage : public CHBStubMessage {
public:
    CSPSwdlConfigMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[140];
};

class CSPSwdlConfigStub : public CHBStubBase {
public:
    CSPSwdlConfigMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_086bede4");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_086bec44");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_086bec98");
};

CSPSwdlConfigMessage *CSPSwdlConfigStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPSwdlConfigMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPSwdlConfigStub::sendRequestState(const CHBStubClient &client)
{
    CSPSwdlConfigMessage *message = new CSPSwdlConfigMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSPSwdlConfigStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}

class CSPSwdlDevCtrlMessage : public CHBStubMessage {
public:
    CSPSwdlDevCtrlMessage(const CHBProcess &receiver, int kind, unsigned id);

private:
    char m_56[220];
};

class CSPSwdlDevCtrlStub : public CHBStubBase {
public:
    CSPSwdlDevCtrlMessage *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_086c175c");
    void sendRequestState(const CHBStubClient &client) __asm__("FUN_086c13a4");
    int acceptRequest(CHBStubClient &client, unsigned id, int state) __asm__("FUN_086c13f8");
};

CSPSwdlDevCtrlMessage *CSPSwdlDevCtrlStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPSwdlDevCtrlMessage(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPSwdlDevCtrlStub::sendRequestState(const CHBStubClient &client)
{
    CSPSwdlDevCtrlMessage *message = new CSPSwdlDevCtrlMessage(client.m_process, CHBStubMessage::RequestState, client.m_id);
    message->m_state = client.m_state;
    post(message);
}

int CSPSwdlDevCtrlStub::acceptRequest(CHBStubClient &client, unsigned id, int state)
{
    int isAccepted = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendRequestState(client);
    } else {
        addClient(client, state, id);
        isAccepted = 1;
    }
    return isAccepted;
}
