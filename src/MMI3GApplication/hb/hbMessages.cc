/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBAddressC1ERK16CHBThreadAddressS2_=0x0806fe78 _ZN10CHBAddressD1Ev=0x0806b194 _ZN10CHBMessageC1ERK10CHBAddressiii=0x0806fb50 .LC0=0x093d7f70 */

#pragma interface

void *operator new(unsigned size) throw() __asm__("FUN_0807e738");

class CHBStream {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int write(const void *data, int size);
};

struct CHBMostMessage {
    int m_0[2];
    short m_8;
    unsigned short m_function;
};

CHBStream &writeHeader(CHBStream &stream, const CHBMostMessage *message) __asm__("FUN_0808d37c");

CHBStream &writeHeader(CHBStream &stream, const CHBMostMessage *message)
{
    stream.write(message, 9);
    unsigned char value = message->m_function >> 8;
    stream.write(&value, 1);
    value = message->m_function;
    stream.write(&value, 1);
    return stream;
}

struct CHBThreadAddress {
    int m_data[2];
};

class CHBAddress {
public:
    CHBAddress(const CHBThreadAddress &from, const CHBThreadAddress &to);
    ~CHBAddress();

private:
    int m_data[4];
};

class CHBMessage {
public:
    CHBMessage(const CHBAddress &address, int id, int sequence, int size);

private:
    int m_data[14];
};

class CHBProxyBase {
public:
    void requestVersion(int id, int sequence) __asm__("FUN_08093364");
    void sendReq(CHBMessage *message) __asm__("FUN_08093164");

private:
    int m_0[5];
    CHBThreadAddress m_from;
    CHBThreadAddress m_to;
};

void CHBProxyBase::requestVersion(int id, int sequence)
{
    sendReq(new CHBMessage(CHBAddress(m_from, m_to), id, sequence, 0));
}

int hbSendPulse(int *channel, const void *message, int size, int a, int b) __asm__("FUN_08080ce0");
void hbFatalSystemError(int channel, const char *text) __asm__("FUN_08082540");

struct CHBThreadWatchdogClient {
    int m_0;
    int m_channel;
};

void hbSendWatchdogMessage(CHBThreadWatchdogClient *client, const void *message, int size) __asm__("FUN_08095ffc");

void hbSendWatchdogMessage(CHBThreadWatchdogClient *client, const void *message, int size)
{
    if (hbSendPulse(&client->m_channel, message, size, 0, 0) < 0)
        hbFatalSystemError(0, "cannot send watchdog message");
}
