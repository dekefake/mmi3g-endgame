/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CHBLogDevKey;
class CTrackTimeData;

class CHBBrokerOwners {
public:
    CHBBrokerOwners &operator=(CHBBrokerOwners &brokerOwners) __asm__("FUN_08062fb0");
};

class CHBMOSTServiceAddressList {
public:
    CHBMOSTServiceAddressList &operator=(CHBMOSTServiceAddressList &) __asm__("FUN_08063528");
};

class CHBBrokerName : public CHBMOSTServiceAddressList {
public:
    CHBBrokerName &operator=(CHBBrokerName &brokerName) __asm__("FUN_08063558");
};

class CHBBrokerInstances {
public:
    CHBBrokerInstances &operator=(CHBBrokerInstances &brokerInstances) __asm__("FUN_08063a78");
};

class CHBLogDevs {
public:
    static int find(CHBLogDevKey &logDevKey, CHBLogDevs &logDevs) __asm__("FUN_080660f4");
};

class CHBLogDevOrder {
public:
    int m_pad;
};

class CHBMOSTServiceBroker {
public:
    static CHBMOSTServiceBroker *attach(const char *text, int value) __asm__("FUN_08089fec");
};

class CHBMessageStream {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int v5(void *, int);
};

class CTrackTime {
public:
    unsigned get() __asm__("FUN_0809d514");
    unsigned get2() __asm__("FUN_0809d630");

    int m_pad[3];
    CTrackTimeData *m_trackTimeData;
    unsigned m_value;
};

class CTrackTimeData {
public:
    int m_pad;
    int m_value;
};

class CHBFunctionWindowMethod {
public:
    int isCompletelyRead(CHBMessageStream *messageStream) __asm__("FUN_08099c9c");
};

void createProxy() __asm__("FUN_0808a58c");
extern const CHBTraceInfo traceCHBParaNumber __asm__("d_09a6ba34");
extern const char sHBMOSTServiceBroker[] __asm__("s_093d6f20");

int handle(CHBBrokerOwners *, CHBBrokerOwners *) __asm__("FUN_08062f80");
int handle2(CHBBrokerInstances *, CHBBrokerInstances *) __asm__("FUN_08063a48");
int lowerBound(CHBLogDevKey &, CHBLogDevs &, CHBLogDevOrder &) __asm__("FUN_08066078");
void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CHBBrokerOwners &CHBBrokerOwners::operator=(CHBBrokerOwners &brokerOwners)
{
    if (this != &brokerOwners)
        handle(this, &brokerOwners);
    return *this;
}

CHBBrokerName &CHBBrokerName::operator=(CHBBrokerName &brokerName)
{
    if (this != &brokerName)
        CHBMOSTServiceAddressList::operator=(brokerName);
    return *this;
}

CHBBrokerInstances &CHBBrokerInstances::operator=(CHBBrokerInstances &brokerInstances)
{
    if (this != &brokerInstances)
        handle2(this, &brokerInstances);
    return *this;
}

int CHBLogDevs::find(CHBLogDevKey &logDevKey, CHBLogDevs &logDevs)
{
    CHBLogDevOrder logDevOrder;
    return lowerBound(logDevKey, logDevs, logDevOrder);
}

CHBMOSTServiceBroker *CHBMOSTServiceBroker::attach(const char *text, int value)
{
    return (CHBMOSTServiceBroker *)hbGetProxyMajor(sHBMOSTServiceBroker, text, createProxy, value, 1);
}

int CHBFunctionWindowMethod::isCompletelyRead(CHBMessageStream *messageStream)
{
    int value;
    return !messageStream->v5(&value, 1);
}

unsigned CTrackTime::get()
{
    unsigned result = 0;
    CHBTrace trace(&traceCHBParaNumber);
    if (m_trackTimeData->m_value == 5)
        result = m_value;
    return result;
}

unsigned CTrackTime::get2()
{
    unsigned result = 0;
    CHBTrace trace(&traceCHBParaNumber);
    if (m_trackTimeData->m_value == 6)
        result = m_value;
    return result;
}
