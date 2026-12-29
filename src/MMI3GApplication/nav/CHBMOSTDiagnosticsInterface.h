#ifndef CHBMOSTDIAGNOSTICSINTERFACE_H
#define CHBMOSTDIAGNOSTICSINTERFACE_H

#pragma interface

#include "CHBNetServiceInterfaces.h"

class CHBMOSTStatistics {
public:
    bool operator==(const CHBMOSTStatistics &other) const __asm__("FUN_08deb672");
    CHBMOSTStatistics &operator=(const CHBMOSTStatistics &other) __asm__("FUN_08deb624");

private:
    int m_0[5];
};

class CHBMOSTErrorEntry {
public:
    bool operator==(const CHBMOSTErrorEntry &other) const __asm__("FUN_08deb758");
    CHBMOSTErrorEntry &operator=(const CHBMOSTErrorEntry &other) __asm__("FUN_08deb700");

private:
    int m_0[3];
};

class CHBMOSTErrorList {
public:
    CHBMOSTErrorList &operator=(const CHBMOSTErrorList &other) __asm__("FUN_08deb7e4");

private:
    int m_0[7];
};

struct CHBMOSTDiagnosticsAttributes {
    const int &lockState() const { return m_lockState; }
    const int &networkState() const { return m_networkState; }
    const int &errorCount() const { return m_errorCount; }
    const int &ringBreak() const { return m_ringBreak; }
    const int &resetCount() const { return m_resetCount; }
    const CHBMOSTStatistics &statistics() const { return m_statistics; }
    const unsigned char &position() const { return m_position; }
    const int &configuration() const { return m_configuration; }
    const int &wakeupReason() const { return m_wakeupReason; }
    const CHBMOSTErrorEntry &lastError() const { return m_lastError; }

    int m_lockState;
    int m_networkState;
    int m_errorCount;
    int m_ringBreak;
    int m_resetCount;
    CHBMOSTStatistics m_statistics;
    unsigned char m_position;
    int m_configuration;
    int m_wakeupReason;
    CHBMOSTErrorEntry m_lastError;
};

struct CHBMOSTDiagnosticsData : public CHBMOSTDiagnosticsAttributes {
    const CHBMOSTErrorList &errors() const { return m_errors; }

    CHBMOSTErrorList m_errors;
};

struct CHBMOSTDiagnosticsStubMessage : public CHBStubMessage {
    CHBMOSTDiagnosticsData &data() { return m_data; }

    CHBMOSTDiagnosticsData m_data;
};

class CHBMOSTDiagnosticsStub : public CHBStubBase {
public:
    CHBMOSTDiagnosticsStub();
    void setLockState(int value) __asm__("FUN_08dec3a4");
    void setLastError(const CHBMOSTErrorEntry &value) __asm__("FUN_08dec140");
    void setStatistics(const CHBMOSTStatistics &value) __asm__("FUN_08dec254");
    void setWakeupReason(int value) __asm__("FUN_08dec1a0");
    void setConfiguration(int value) __asm__("FUN_08dec1dc");
    void setPosition(unsigned char value) __asm__("FUN_08dec218");
    void setResetCount(int value) __asm__("FUN_08dec2b4");
    void setRingBreak(int value) __asm__("FUN_08dec2f0");
    void setErrorCount(int value) __asm__("FUN_08dec32c");
    void setNetworkState(int value) __asm__("FUN_08dec368");
    void sendAttribute(unsigned id) __asm__("FUN_08debe18");

private:
    CHBMOSTDiagnosticsStubMessage *createMessage(CHBStubClient &client) __asm__("FUN_08debd3c");
    const int &lockState() const { return m_attributes.m_lockState; }
    const int &networkState() const { return m_attributes.m_networkState; }
    const int &errorCount() const { return m_attributes.m_errorCount; }
    const int &ringBreak() const { return m_attributes.m_ringBreak; }
    const int &resetCount() const { return m_attributes.m_resetCount; }
    const CHBMOSTStatistics &statistics() const { return m_attributes.m_statistics; }
    const unsigned char &position() const { return m_attributes.m_position; }
    const int &configuration() const { return m_attributes.m_configuration; }
    const int &wakeupReason() const { return m_attributes.m_wakeupReason; }
    const CHBMOSTErrorEntry &lastError() const { return m_attributes.m_lastError; }

    CHBMOSTDiagnosticsAttributes m_attributes;
    int m_lockStateState;
    int m_networkStateState;
    int m_errorCountState;
    int m_ringBreakState;
    int m_resetCountState;
    int m_statisticsState;
    int m_positionState;
    int m_configurationState;
    int m_wakeupReasonState;
    int m_lastErrorState;
};

struct CHBMOSTDiagnosticsMessage : public CHBInterfaceMessage {
    const CHBMOSTDiagnosticsData &data() const { return m_data; }

    CHBMOSTDiagnosticsData m_data;
};

class CHBMOSTDiagnosticsProxy : public CHBInterfaceProxy {
public:
    void handleMessage(const CHBMOSTDiagnosticsMessage &message) __asm__("FUN_08decb88");

private:
    CHBMOSTDiagnosticsAttributes m_attributes;
    int m_states[11];
    CHBMOSTErrorList m_errors;
};

#endif
