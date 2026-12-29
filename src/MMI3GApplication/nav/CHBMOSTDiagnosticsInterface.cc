/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CInterfaceVersionD1Ev=0x08084da2 */
#include "CHBMOSTDiagnosticsInterface.h"

extern const CHBInterfaceEvents events __asm__("d_09d100dc");

enum {
    RESPONSE_ERRORS = 0x80000000,
    FIRST_ATTRIBUTE = 0xc0000000,
    ATTRIBUTE_LOCK_STATE = 0xc0000000,
    ATTRIBUTE_NETWORK_STATE,
    ATTRIBUTE_ERROR_COUNT,
    ATTRIBUTE_RING_BREAK,
    ATTRIBUTE_RESET_COUNT,
    ATTRIBUTE_STATISTICS,
    ATTRIBUTE_CONFIGURATION,
    ATTRIBUTE_WAKEUP_REASON,
    ATTRIBUTE_POSITION,
    ATTRIBUTE_LAST_ERROR
};

void CHBMOSTDiagnosticsStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case ATTRIBUTE_LOCK_STATE:
        m_lockStateState = 2;
        client = findClient(id);
        if (client >= 0) {
            CHBMOSTDiagnosticsStubMessage *message = createMessage(m_clients.at(client));
            message->data().m_lockState = lockState();
            CHBStubBase::sendAttribute(client, message);
        }
        break;
    case ATTRIBUTE_NETWORK_STATE:
        m_networkStateState = 2;
        client = findClient(id);
        if (client >= 0) {
            CHBMOSTDiagnosticsStubMessage *message = createMessage(m_clients.at(client));
            message->data().m_networkState = networkState();
            CHBStubBase::sendAttribute(client, message);
        }
        break;
    case ATTRIBUTE_ERROR_COUNT:
        m_errorCountState = 2;
        client = findClient(id);
        if (client >= 0) {
            CHBMOSTDiagnosticsStubMessage *message = createMessage(m_clients.at(client));
            message->data().m_errorCount = errorCount();
            CHBStubBase::sendAttribute(client, message);
        }
        break;
    case ATTRIBUTE_RING_BREAK:
        m_ringBreakState = 2;
        client = findClient(id);
        if (client >= 0) {
            CHBMOSTDiagnosticsStubMessage *message = createMessage(m_clients.at(client));
            message->data().m_ringBreak = ringBreak();
            CHBStubBase::sendAttribute(client, message);
        }
        break;
    case ATTRIBUTE_RESET_COUNT:
        m_resetCountState = 2;
        client = findClient(id);
        if (client >= 0) {
            CHBMOSTDiagnosticsStubMessage *message = createMessage(m_clients.at(client));
            message->data().m_resetCount = resetCount();
            CHBStubBase::sendAttribute(client, message);
        }
        break;
    case ATTRIBUTE_STATISTICS:
        m_statisticsState = 2;
        client = findClient(id);
        if (client >= 0) {
            CHBMOSTDiagnosticsStubMessage *message = createMessage(m_clients.at(client));
            message->data().m_statistics = statistics();
            CHBStubBase::sendAttribute(client, message);
        }
        break;
    case ATTRIBUTE_POSITION:
        m_positionState = 2;
        client = findClient(id);
        if (client >= 0) {
            CHBMOSTDiagnosticsStubMessage *message = createMessage(m_clients.at(client));
            message->data().m_position = position();
            CHBStubBase::sendAttribute(client, message);
        }
        break;
    case ATTRIBUTE_CONFIGURATION:
        m_configurationState = 2;
        client = findClient(id);
        if (client >= 0) {
            CHBMOSTDiagnosticsStubMessage *message = createMessage(m_clients.at(client));
            message->data().m_configuration = configuration();
            CHBStubBase::sendAttribute(client, message);
        }
        break;
    case ATTRIBUTE_WAKEUP_REASON:
        m_wakeupReasonState = 2;
        client = findClient(id);
        if (client >= 0) {
            CHBMOSTDiagnosticsStubMessage *message = createMessage(m_clients.at(client));
            message->data().m_wakeupReason = wakeupReason();
            CHBStubBase::sendAttribute(client, message);
        }
        break;
    case ATTRIBUTE_LAST_ERROR:
        m_lastErrorState = 2;
        client = findClient(id);
        if (client >= 0) {
            CHBMOSTDiagnosticsStubMessage *message = createMessage(m_clients.at(client));
            message->data().m_lastError = lastError();
            CHBStubBase::sendAttribute(client, message);
        }
        break;
    }
}

void CHBMOSTDiagnosticsProxy::handleMessage(const CHBMOSTDiagnosticsMessage &message)
{
    unsigned id = message.m_id;
    unsigned attribute = id;
    unsigned type = message.m_type;
    int valid = 0;
    switch (type) {
    case CHBInterfaceMessage::ATTRIBUTE:
        valid = 1;
    case CHBInterfaceMessage::ATTRIBUTE_ERROR:
        setAttributeState(id, valid ? 2 : 1);
        if (valid) {
            switch (id) {
            case CHBInterfaceMessage::INTERFACE_VERSION:
                m_version = message.interfaceVersion();
                break;
            case ATTRIBUTE_LOCK_STATE:
                m_attributes.m_lockState = message.data().lockState();
                break;
            case ATTRIBUTE_NETWORK_STATE:
                m_attributes.m_networkState = message.data().networkState();
                break;
            case ATTRIBUTE_ERROR_COUNT:
                m_attributes.m_errorCount = message.data().errorCount();
                break;
            case ATTRIBUTE_RING_BREAK:
                m_attributes.m_ringBreak = message.data().ringBreak();
                break;
            case ATTRIBUTE_RESET_COUNT:
                m_attributes.m_resetCount = message.data().resetCount();
                break;
            case ATTRIBUTE_STATISTICS:
                m_attributes.m_statistics = message.data().statistics();
                break;
            case ATTRIBUTE_POSITION:
                m_attributes.m_position = message.data().position();
                break;
            case ATTRIBUTE_CONFIGURATION:
                m_attributes.m_configuration = message.data().configuration();
                break;
            case ATTRIBUTE_WAKEUP_REASON:
                m_attributes.m_wakeupReason = message.data().wakeupReason();
                break;
            case ATTRIBUTE_LAST_ERROR:
                m_attributes.m_lastError = message.data().lastError();
                break;
            }
        }
        break;
    case CHBInterfaceMessage::RESPONSE:
        valid = 1;
    case CHBInterfaceMessage::RESPONSE_ERROR:
        setAttributeState(id, valid ? 2 : 1);
        if (valid) {
            switch (id) {
            case RESPONSE_ERRORS:
                m_errors = message.data().errors();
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

void CHBMOSTDiagnosticsStub::setLockState(int value)
{
    if (m_lockStateState == 2 && m_attributes.m_lockState == value)
        return;
    m_attributes.m_lockState = value;
    sendAttribute(ATTRIBUTE_LOCK_STATE);
}

void CHBMOSTDiagnosticsStub::setLastError(const CHBMOSTErrorEntry &value)
{
    if (m_lastErrorState != 2 || !(m_attributes.m_lastError == value)) {
        m_attributes.m_lastError = value;
        sendAttribute(ATTRIBUTE_LAST_ERROR);
    }
}

void CHBMOSTDiagnosticsStub::setStatistics(const CHBMOSTStatistics &value)
{
    if (m_statisticsState != 2 || !(m_attributes.m_statistics == value)) {
        m_attributes.m_statistics = value;
        sendAttribute(ATTRIBUTE_STATISTICS);
    }
}

void CHBMOSTDiagnosticsStub::setWakeupReason(int value)
{
    if (m_wakeupReasonState == 2 && m_attributes.m_wakeupReason == value)
        return;
    m_attributes.m_wakeupReason = value;
    sendAttribute(ATTRIBUTE_WAKEUP_REASON);
}

void CHBMOSTDiagnosticsStub::setConfiguration(int value)
{
    if (m_configurationState == 2 && m_attributes.m_configuration == value)
        return;
    m_attributes.m_configuration = value;
    sendAttribute(ATTRIBUTE_CONFIGURATION);
}

void CHBMOSTDiagnosticsStub::setPosition(unsigned char value)
{
    if (m_positionState == 2 && m_attributes.m_position == value)
        return;
    m_attributes.m_position = value;
    sendAttribute(ATTRIBUTE_POSITION);
}

void CHBMOSTDiagnosticsStub::setResetCount(int value)
{
    if (m_resetCountState == 2 && m_attributes.m_resetCount == value)
        return;
    m_attributes.m_resetCount = value;
    sendAttribute(ATTRIBUTE_RESET_COUNT);
}

void CHBMOSTDiagnosticsStub::setRingBreak(int value)
{
    if (m_ringBreakState == 2 && m_attributes.m_ringBreak == value)
        return;
    m_attributes.m_ringBreak = value;
    sendAttribute(ATTRIBUTE_RING_BREAK);
}

void CHBMOSTDiagnosticsStub::setErrorCount(int value)
{
    if (m_errorCountState == 2 && m_attributes.m_errorCount == value)
        return;
    m_attributes.m_errorCount = value;
    sendAttribute(ATTRIBUTE_ERROR_COUNT);
}

void CHBMOSTDiagnosticsStub::setNetworkState(int value)
{
    if (m_networkStateState == 2 && m_attributes.m_networkState == value)
        return;
    m_attributes.m_networkState = value;
    sendAttribute(ATTRIBUTE_NETWORK_STATE);
}
