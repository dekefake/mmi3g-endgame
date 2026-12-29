/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CHBMessageStreamC1Ev=0x0807dd08 _ZN16CHBMessageStreamD1Ev=0x0807d524 */
#include "CHBTrace.h"

struct CHBStreamBuffer {
    int writeByte(const unsigned char &value) __asm__("FUN_0805e97e");

    int m_0[5];
};

struct CHBMessageStream {
    CHBMessageStream();
    ~CHBMessageStream();

    int m_0;
    CHBStreamBuffer m_buffer;
};

struct CSyncErrorMessage {
    void setCode(int code) __asm__("FUN_08099b74");
    void setStream(const CHBMessageStream &stream) __asm__("FUN_08099bc4");
    void setParam(int param) __asm__("FUN_08099c64");
    int send() __asm__("FUN_08099b1a");
};

extern const CHBTraceInfo traceSendError __asm__("d_09cf67d8");
extern const char s_sendError[] __asm__("s_095dab7c");

class CGSyncSourceDeviceImpl {
public:
    void sendErrorMessage(CSyncErrorMessage *message, int code, unsigned char info, int param) __asm__("FUN_0873a610");
};

void CGSyncSourceDeviceImpl::sendErrorMessage(CSyncErrorMessage *message, int code, unsigned char info, int param)
{
    CHBTrace trace(&traceSendError);
    trace.info(s_sendError, code, info);
    CHBMessageStream stream;
    stream.m_buffer.writeByte(info);
    message->setCode(code);
    message->setStream(stream);
    message->setParam(param);
    message->send();
}
