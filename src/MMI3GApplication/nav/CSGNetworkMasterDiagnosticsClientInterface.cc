/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSGNetworkMasterDiagnosticsClientInterface.h"

extern const CHBInterfaceEvents events __asm__("d_09d10150");

enum {
    RESPONSE_RESULT = 0x80000000,
    FIRST_ATTRIBUTE = 0xc0000000,
    ATTRIBUTE_CONFIGURATION = 0xc0000000,
    ATTRIBUTE_RESCAN_COUNT,
    ATTRIBUTE_DEVICE_COUNT,
    ATTRIBUTE_CONFIGURATION_COUNT,
    ATTRIBUTE_CONFLICT_COUNT,
    ATTRIBUTE_NO_ANSWER_COUNT
};

enum { STATE_VALID = 2 };

void CSGNetworkMasterDiagnosticsClientStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case ATTRIBUTE_CONFIGURATION_COUNT:
        m_configurationCountState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNetworkMasterDiagnosticsStubMessage *message = createMessage(m_clients.at(client));
            message->data().m_configurationCount = configurationCount();
            CHBStubBase::sendAttribute(client, message);
        }
        break;
    case ATTRIBUTE_DEVICE_COUNT:
        m_deviceCountState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNetworkMasterDiagnosticsStubMessage *message = createMessage(m_clients.at(client));
            message->data().m_deviceCount = deviceCount();
            CHBStubBase::sendAttribute(client, message);
        }
        break;
    case ATTRIBUTE_RESCAN_COUNT:
        m_rescanCountState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNetworkMasterDiagnosticsStubMessage *message = createMessage(m_clients.at(client));
            message->data().m_rescanCount = rescanCount();
            CHBStubBase::sendAttribute(client, message);
        }
        break;
    case ATTRIBUTE_CONFLICT_COUNT:
        m_conflictCountState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNetworkMasterDiagnosticsStubMessage *message = createMessage(m_clients.at(client));
            message->data().m_conflictCount = conflictCount();
            CHBStubBase::sendAttribute(client, message);
        }
        break;
    case ATTRIBUTE_NO_ANSWER_COUNT:
        m_noAnswerCountState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNetworkMasterDiagnosticsStubMessage *message = createMessage(m_clients.at(client));
            message->data().m_noAnswerCount = noAnswerCount();
            CHBStubBase::sendAttribute(client, message);
        }
        break;
    case ATTRIBUTE_CONFIGURATION:
        m_configurationState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNetworkMasterDiagnosticsStubMessage *message = createMessage(m_clients.at(client));
            message->data().m_configuration = configuration();
            CHBStubBase::sendAttribute(client, message);
        }
        break;
    }
}

void CSGNetworkMasterDiagnosticsClientStub::updateConfiguration(unsigned char configuration)
{
    if (m_configurationState != STATE_VALID || m_attributes.m_configuration != configuration) {
        m_attributes.m_configuration = configuration;
        sendAttribute(ATTRIBUTE_CONFIGURATION);
    }
}

void CSGNetworkMasterDiagnosticsClientProxy::handleMessage(const CSGNetworkMasterDiagnosticsMessage &message)
{
    unsigned id = message.m_id;
    unsigned attribute = id;
    unsigned type = message.m_type;
    int valid = 0;
    switch (type) {
    case CHBInterfaceMessage::RESPONSE:
        valid = 1;
    case CHBInterfaceMessage::RESPONSE_ERROR:
        setAttributeState(id, valid ? 2 : 1);
        if (valid) {
            switch (id) {
            case RESPONSE_RESULT:
                m_result = message.data().result();
                break;
            }
        }
        break;
    case CHBInterfaceMessage::REQUEST_REJECTED:
    case CHBInterfaceMessage::REQUEST_FAILED: {
        unsigned response = events.m_responses[id];
        if (response < FIRST_ATTRIBUTE) {
            setAttributeState(response, 1);
            attribute = response;
        }
        break;
    }
    }
    dispatch(attribute, id, type, message.m_sequence);
}

void CSGNetworkMasterDiagnosticsClientStub::setNoAnswerCount(int value)
{
    if (m_noAnswerCountState == 2 && m_attributes.m_noAnswerCount == value)
        return;
    m_attributes.m_noAnswerCount = value;
    sendAttribute(ATTRIBUTE_NO_ANSWER_COUNT);
}

void CSGNetworkMasterDiagnosticsClientStub::setConflictCount(int value)
{
    if (m_conflictCountState == 2 && m_attributes.m_conflictCount == value)
        return;
    m_attributes.m_conflictCount = value;
    sendAttribute(ATTRIBUTE_CONFLICT_COUNT);
}

void CSGNetworkMasterDiagnosticsClientStub::setRescanCount(int value)
{
    if (m_rescanCountState == 2 && m_attributes.m_rescanCount == value)
        return;
    m_attributes.m_rescanCount = value;
    sendAttribute(ATTRIBUTE_RESCAN_COUNT);
}

void CSGNetworkMasterDiagnosticsClientStub::setDeviceCount(int value)
{
    if (m_deviceCountState == 2 && m_attributes.m_deviceCount == value)
        return;
    m_attributes.m_deviceCount = value;
    sendAttribute(ATTRIBUTE_DEVICE_COUNT);
}

void CSGNetworkMasterDiagnosticsClientStub::setConfigurationCount(int value)
{
    if (m_configurationCountState == 2 && m_attributes.m_configurationCount == value)
        return;
    m_attributes.m_configurationCount = value;
    sendAttribute(ATTRIBUTE_CONFIGURATION_COUNT);
}
