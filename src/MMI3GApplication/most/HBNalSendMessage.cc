/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c memcpy=0x08049910 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "HBNal.h"
#include "CHBTrace.h"

enum {
    NAL_SUCCESS = 0,
    NAL_BUSY = 2
};

enum {
    MESSAGE_CONTROL = 0,
    MESSAGE_ASYNC = 1,
    MESSAGE_PACKETIZER = 16,
    MESSAGE_ASYNC_LOW = 17,
    MESSAGE_ASYNC_HIGH = 18,
    RETRIES_CLOSE = 20,
    RETRIES_HOLD = 21
};

struct CGNalAddress {
    unsigned short m_deviceId;
    unsigned char m_fblock;
    unsigned char m_instance;
    unsigned short m_functionId;
    unsigned char m_operation;
};

struct CGNalConnection {
    int m_0[9];
    short m_36;
    unsigned char m_priority;
    unsigned char m_kind;
    int m_40[3];
    short m_52;
    unsigned short m_length;
    unsigned char *m_data;
    unsigned char m_retries;
};

extern "C" void *memcpy(void *to, const void *from, unsigned size);

int nalAsyncPriority() __asm__("FUN_09217734");
CGNalConnection *mhpOpenConnection(const CGNalAddress *address) __asm__("FUN_093b8904");
int mhpCloseConnection(const CGNalAddress *address, int flags) __asm__("FUN_093b91d8");
int mhpHoldConnection(const CGNalAddress *address, int flags) __asm__("FUN_093b9268");
void mhpSend(CGNalConnection *connection) __asm__("FUN_093b8a2c");

extern const int netServicesError __asm__("d_09a27768");
extern CGNalNetServices netServices __asm__("d_09d8c664");
extern CGNalMutex mutex __asm__("d_09d8c490");
extern int isStarted __asm__("d_09d8c4a0");
extern const CHBTraceInfo traceSendMessage __asm__("d_09d8c550");
extern const char textCloseFailed[] __asm__("s_09a18a98");
extern const char textClosed[] __asm__("s_09a18b00");
extern const char textHoldFailed[] __asm__("s_09a18b40");
extern const char textHold[] __asm__("s_09a18ba8");
extern const char textMhpMessage[] __asm__("s_09a18be4");
extern const char textAsyncBusy[] __asm__("s_09a18c24");
extern const char textPacketizerDisabled[] __asm__("s_09a18c64");
extern const char textUnknownType[] __asm__("s_09a18cb8");

int netServiceSendMessage(const CGNalMessage &message)
{
    CHBTrace trace(&traceSendMessage);
    const CGNalStream &stream = message.m_data;
    int result = NAL_SUCCESS;
    if (isStarted == 1) {
        if (message.deviceId() == 0 || message.type() == MESSAGE_CONTROL) {
            if (netServicesError == netServices.send(message))
                result = NAL_BUSY;
        } else {
            if (message.type() == MESSAGE_ASYNC || message.type() == MESSAGE_ASYNC_HIGH
                || message.type() == MESSAGE_ASYNC_LOW) {
                unsigned char *data = new unsigned char[message.length()];
                if (data) {
                    CGNalAddress address;
                    address.m_deviceId = message.deviceId();
                    address.m_fblock = message.fblock();
                    address.m_instance = message.instance();
                    address.m_functionId = message.functionId();
                    address.m_operation = message.operation();
                    mutex.lock();
                    CGNalConnection *mhp = mhpOpenConnection(&address);
                    mutex.unlock();
                    if (mhp) {
                        mhp->m_retries = message.retries();
                        switch (message.retries()) {
                        case RETRIES_CLOSE:
                            mutex.lock();
                            if (mhpCloseConnection(&address, 0) != 0)
                                trace.error(textCloseFailed, message.fblockKey());
                            else
                                trace.info(textClosed, message.fblockKey());
                            mutex.unlock();
                            break;
                        case RETRIES_HOLD:
                            mutex.lock();
                            if (mhpHoldConnection(&address, 0) != 0)
                                trace.error(textHoldFailed, message.fblockKey());
                            else
                                trace.info(textHold, message.fblockKey());
                            mutex.unlock();
                            break;
                        default:
                            trace.info(textMhpMessage, message.deviceId(), message.fblock(), message.instance(),
                                       message.functionId(), message.operation(), message.length());
                            memcpy(data, stream.data(), stream.size());
                            mhp->m_length = message.length();
                            mhp->m_data = data;
                            if (message.type() == MESSAGE_ASYNC_LOW)
                                mhp->m_priority = 1;
                            else if (message.type() == MESSAGE_ASYNC_HIGH)
                                mhp->m_priority = 2;
                            else
                                mhp->m_priority = nalAsyncPriority();
                            mhp->m_kind = 2;
                            mutex.lock();
                            mhpSend(mhp);
                            mutex.unlock();
                            break;
                        }
                    } else {
                        trace.error(textAsyncBusy);
                        delete[] data;
                        result = NAL_BUSY;
                    }
                }
            } else if (message.type() == MESSAGE_PACKETIZER) {
                trace.error(textPacketizerDisabled);
            } else {
                trace.error(textUnknownType, message.type());
            }
        }
    }
    return result;
}
