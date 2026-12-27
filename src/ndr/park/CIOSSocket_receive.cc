/* asmtree-syms: _ZN11CSocketBaseC1Ei=0x08087d10 _ZN11CSocketBaseD1Ev=0x08087f20 _ZN9CMsgQueueC1Ei=0x08064564 _ZN9CMsgQueueD1Ev=0x08064448 _ZN7CIOSMsgC1EiiiRK6CValue=0x080647e0 _ZN7CIOSMsgD1Ev=0x08064a24 _ZN7CIOSMsgC1Eiii=0x08064754 _ZN6CValueC1EiPKvi=0x08048894 _ZN6CValueD1Ev=0x08046a20 */
#include <stdlib.h>
#include "../CIOSSocket.h"
#include "../CTrace.h"

class CIOS {
public:
    static CIOS *instance() __asm__("FUN_08049ea8");
    int iosRead(int id, int type, int len, const void *data, void **out) __asm__("FUN_0804a830");
    int iosWrite(int id, int type, int len, const void *data) __asm__("FUN_08049f3c");
    int connect(int len, const void *data) __asm__("FUN_0804aec4");
};

int CIOSSocket::receive(int n, const char *buf)
{
    int ret = -1;
    mQueue.append(n, buf);
    int key = -1;
    CIOSMsg &t = mQueue.next(&key);
    while (key != -1) {
        switch (t.kind()) {
        case 1: {
            int r = iosWrite(t.id(), t.type(), t.len(), t.payload());
            CIOSMsg reply(t.kind(), t.id(), t.type());
            if (r == -1)
                reply.setLen(-1);
            mSock.send(reply.mBuf, reply.mLen);
            break;
        }
        case 0: {
            void *out = 0;
            int r = CIOS::instance()->iosRead(t.id(), t.type(), t.len(), t.payload(), &out);
            if (r > 0) {
                t.setPayload(r, out);
                mSock.send(t.mBuf, t.mLen);
                break;
            }
            goto fail;
        }
        case 3: {
            int r = CIOS::instance()->connect(t.len(), t.payload());
            CValue v(t.len(), t.payload(), 0);
            if (r > 0) {
                debugErr("sismain: new socket connection opened\n");
                v.fix(r);
                mSock.send(t.mBuf, t.mLen);
            } else {
                t.setId(-1);
                t.setLen(-1);
                mSock.send(t.mBuf, t.mLen);
            }
            break;
        }
        default:
            debugErr("CServerSocketTask::dispatch() unsupported IOS command(%x)\n", t.type());
        fail: {
            CIOSMsg reply(t.kind(), t.id(), t.type());
            reply.setLen(-1);
            mSock.send(reply.mBuf, reply.mLen);
            break;
        }
        }
        ret = 0;
        t = mQueue.next(&key);
    }
    return ret;
}
