/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CPrioChannelC1EiP11CPrioClient=0x0874394c _ZN16CPrioChannelBaseC2Ev=0x08088cd0 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV12CPrioChannel=0x095def50 .LC0=0x095deff8 .LC1=0x095df058 .LC2=0x095df07c */
#include "CHBTrace.h"

#pragma interface

class CPrioChannel;
class CPrioChannelBase;
class CPrioClient;
class CPrioService;

class CPrioChannelBase {
public:
    CPrioChannelBase();
    virtual ~CPrioChannelBase();

    int m_4[3];
};

class CPrioChannel : public CPrioChannelBase {
public:
    CPrioChannel(int channel, CPrioClient *client);
    virtual ~CPrioChannel();

    int m_channel;
    CPrioService *m_service;
    CPrioClient *m_client;
};

class CPrioClient {
public:
    CPrioService *service() __asm__("FUN_08088518");
};

class CPrioService {
public:
    void connect(int id, CPrioChannel *channel) __asm__("FUN_08088618");
};

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");

extern CHBTraceInfo traceCPrioChannel __asm__("d_09cf6c78");

CPrioChannel::CPrioChannel(int channel, CPrioClient *client)
    : m_channel(channel), m_service(0), m_client(client)
{
    CHBTrace trace(&traceCPrioChannel);
    if (m_client)
        m_service = m_client->service();
    if (m_service) {
        trace.info("CHBMOSTControlNotificationConsumer::CHBMOSTControlNotificationConsumer(): Notify on boundary.");
        m_service->connect(-1073741824, this);
    } else {
        hbAssertFailed(44, "CPResourcePrioManagerDevImpl.cpp");
        trace.error("CHBMOSTControlNotificationConsumer(): Could not create MOSTControl proxy.");
    }
}
