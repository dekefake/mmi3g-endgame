/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGTelStartupHandler.h"

void CGTelStartupHandler::resetCallStates()
{
    if (m_stub->m_ringingCallsStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc000000a);
    if (m_stub->m_dialingCallsStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc000000b);
    if (m_stub->m_activeCallsStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc000000c);
    if (m_stub->m_onHoldCallsStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc000000d);
    if (m_stub->m_disconnectingCallsStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc000000e);
    if (m_stub->m_establishingCallsStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000016);
    if (m_stub->m_activeDurationsStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc000000f);
    if (m_stub->m_onHoldDurationsStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000010);
    if (m_stub->m_callStateStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000004);
}

void CGTelStartupHandler::resetStates()
{
    if (m_stub->m_registrationStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000003);
    if (m_stub->m_lineStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000005);
    if (m_stub->m_signalQualityStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000006);
    if (m_stub->m_networkNameStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000007);
    if (m_stub->m_handsFreeStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000008);
    if (m_stub->m_muteStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000009);
    if (m_stub->m_attribute17Status == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000017);
    if (m_stub->m_attribute1dStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc000001d);
    if (m_stub->m_disconnectReasonStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000019);
    if (m_stub->m_attribute1aStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc000001a);
    if (m_stub->m_attribute21Status == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000021);
    if (m_stub->m_attribute20Status == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000020);
    if (m_stub->m_attribute1fStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc000001f);
}

void CGTelStartupHandler::resetLockState()
{
    m_lockState = 0;
    if (m_stub->m_unlockingStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000002);
}

void CGTelStartupHandler::resetSimCardStates()
{
    if (m_stub->m_simCardReadersStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000015);
    if (m_stub->m_serialNumberStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000014);
}

void CGTelStartupHandler::vf14()
{
    resetStates();
    resetLockState();
    resetCallStates();
    resetSimCardStates();
    if (m_stub->m_powerStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000001);
    if (m_stub->m_phoneStatusStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000012);
    if (m_stub->m_activationStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000000);
}

void CGTelStartupHandler::vf20()
{
    resetStates();
    resetLockState();
    resetCallStates();
    resetSimCardStates();
    if (m_stub->m_powerStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000001);
    m_stub->updatePhoneStatus(0);
    m_stub->updateStartupState(0);
}

void CGTelStartupHandler::vf24()
{
    resetStates();
    resetLockState();
    resetCallStates();
    resetSimCardStates();
    if (m_stub->m_powerStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000001);
    m_stub->updatePhoneStatus(1);
    m_stub->updateStartupState(1);
}

void CGTelStartupHandler::vf2c()
{
    resetStates();
    resetLockState();
    resetCallStates();
    resetSimCardStates();
    if (m_stub->m_powerStatus == ATTRIBUTE_VALID)
        m_stub->sendError(0xc0000001);
    m_stub->updatePhoneStatus(3);
    m_stub->updateStartupState(0);
}
