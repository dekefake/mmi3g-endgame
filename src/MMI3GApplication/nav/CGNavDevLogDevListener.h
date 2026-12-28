#ifndef CGNAVDEVLOGDEVLISTENER_H
#define CGNAVDEVLOGDEVLISTENER_H

#pragma interface

#include "CGNavDevLogDev.h"

typedef unsigned short UInt16;

struct CGNavDevMostData {
    unsigned m_reason;
    UInt16 m_block;
    UInt16 m_function;
    int m_parameters[2];
};

class CGNavDevMostEvent {
public:
    enum Reason {
        Result = 0,
        Status = 1,
        Changed = 2,
        Processing = 4,
        Notification = 7,
        Acknowledge = 8,
        Connected = 11,
        Disconnected = 12,
        InternalError = 14
    };

    virtual ~CGNavDevMostEvent();

    const CGNavDevMostData *data() const { return &m_data; }

    int m_4[4];
    CGNavDevMostData m_data;
};

class CGNavDevMostHandler {
public:
    CGNavDevMostHandler();
    virtual ~CGNavDevMostHandler();
    virtual void processEvent(const CGNavDevMostEvent &event);

private:
    int m_4[3];
};

class CGNavDevLogDevListener : public CGNavDevMostHandler {
public:
    void start() __asm__("FUN_08da15a4");
    virtual void processEvent(const CGNavDevMostEvent &event) __asm__("FUN_08da15dc");

private:
    CGNavDevLogDev *m_logDev;
    int m_isConnected;
};

#endif
