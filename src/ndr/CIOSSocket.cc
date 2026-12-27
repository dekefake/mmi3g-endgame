/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CIOSSocket=0x0808fc1c _ZN10CIOSSocketC1Ei=0x0805fdec _ZN10CIOSSocketC1Eii=0x0805fe4c _ZN10CIOSSocketD1Ev=0x0805feb4 _ZN10CIOSSocketD0Ev=0x0805ff34 _ZN10COutNotifyC2EiPKcS1_=0x0805f2d0 _ZN10COutNotifyD2Ev=0x0805f1cc */
/* asmtree-syms: _ZN11CSocketBaseC1Ei=0x08087d10 _ZN11CSocketBaseD1Ev=0x08087f20 _ZN9CMsgQueueC1Ei=0x08064564 _ZN9CMsgQueueD1Ev=0x08064448 _ZN7CIOSMsgC1EiiiRK6CValue=0x080647e0 _ZN7CIOSMsgD1Ev=0x08064a24 _ZN7CIOSMsgC1Eiii=0x08064754 _ZN6CValueC1EjPKvi=0x08048894 _ZN6CValueD1Ev=0x08046a20 */
#include <stdlib.h>
#include "CIOSSocket.h"
#include "CTrace.h"

extern template class TList<CIOSObject *>;

extern CClassInfo iosSocketClass __asm__("d_0809b504");
extern int iosSocketType __asm__("d_0809b508");

const char *CIOSSocket::className()
{
    const char *n = iosSocketClass.mName;
    if (n == 0)
        n = "unknown";
    return n;
}

CIOSObject *CIOSSocket::cast(const CClassInfo *info)
{
    if (__builtin_expect(info == &iosSocketClass, 1))
        return this;
    return COutNotify::cast(info);
}

CIOSSocket::CIOSSocket(int id)
    : COutNotify(id, "", ""), mSock(-1), mBuf(0), mD4(0), mQueue(32000)
{
}

CIOSSocket::CIOSSocket(int id, int fd)
    : COutNotify(id, "", ""), mSock(fd), mBuf(0), mD4(0), mQueue(32000)
{
}

CIOSSocket::~CIOSSocket()
{
    if (mBuf != 0)
        free(mBuf);
}

void CIOSSocket::notify(CIOSObject *src, int arg)
{
    CValue &v = src->getChangedValue(arg);
    int key = arg;
    if (arg == -1)
        key = src->id();
    CIOSMsg msg(2, key, 0, v);
    mSock.send(msg.mBuf, msg.mLen);
}

class CIOS {
public:
    static CIOS *instance() __asm__("FUN_08049ea8");
    int iosRead(int id, int type, int len, const void *data, void **out) __asm__("FUN_0804a830");
    int iosWrite(int id, int type, int len, const void *data) __asm__("FUN_08049f3c");
    int connect(int len, const void *data) __asm__("FUN_0804aec4");
};

class CStartup : public CIOSObject {
public:
    CStartup();
    virtual void v30();
    virtual int setNotification(int id, CIOSObject *o);
    virtual int removeNotification(int id, CIOSObject *o);
};

CContainer *rootObject() __asm__("FUN_08048abc");
extern CClassInfo errorObjectClass __asm__("d_0809ac8c");
extern CClassInfo startupClass __asm__("d_0809af9c");
extern const int startupReady __asm__("d_0808cd74");

int CIOSSocket::iosWrite(int id, int type, int len, const void *data)
{
    int ret = -1;
    switch (type) {
    case 0x2000: {
        CIOSObject *o = rootObject()->member(id);
        if (o->cast(&errorObjectClass) != 0) {
            CStartup *s = (CStartup *)rootObject()->member(0x201ed);
            if (s->cast(&startupClass) != 0) {
                if (s->value(-1).intValue() < startupReady) {
                    s->setNotification(id, this);
                    ret = 0;
                } else {
                    debugErr("WARNING: iosWrite: unknown object id, set notification() on 0x%08X failed\n", id);
                }
            } else {
                debugInfo("INFO: iosWrite: CStartup object not available\n", id);
            }
        } else {
            lock(this->id());
            if (o->addListener(this, id) == 1) {
                ret = 0;
                addClient(o);
                debugInfo("Info: iosWrite: setNotification() on %08x\n", id);
            } else {
                debugInfo("Info: iosWrite: setNotification() on %08x failed\n", id);
            }
            unlock();
        }
        break;
    }
    case 0x2001: {
        CIOSObject *o = rootObject()->member(id);
        if (o->cast(&errorObjectClass) != 0) {
            CStartup *s = (CStartup *)rootObject()->member(0x201ed);
            if (s->cast(&startupClass) != 0) {
                if (s->value(-1).intValue() < startupReady) {
                    s->removeNotification(id, this);
                    ret = 0;
                } else {
                    debugErr("WARNING: iosWrite: unknown object id, remove notification() on 0x%08X failed\n", id);
                }
            } else {
                debugInfo("INFO: iosWrite: CStartup object not available\n", id);
            }
        } else {
            lock(this->id());
            o->removeListener(this, id);
            debugInfo("Info: iosWrite: removeNotification() on %08x\n", id);
            removeClient(o);
            unlock();
            ret = 0;
        }
        break;
    }
    default:
        if (CIOS::instance()->iosWrite(id, type, len, data) > 0)
            ret = 0;
    }
    return ret;
}

int CIOSSocket::receive(int n, const char *buf)
{
    int ret = -1;
    mQueue.append(n, buf);
    int key = -1;
    CIOSMsg &t = mQueue.next(&key);
    while (key != -1) {
        switch (t.kind()) {
        case 0: {
            CIOS *ios = CIOS::instance();
            void *out = 0;
            int r = ios->iosRead(t.id(), t.type(), t.len(), t.payload(), &out);
            if (r > 0) {
                t.setPayload(r, out);
                mSock.send(t.mBuf, t.mLen);
            } else {
                CIOSMsg reply(t.kind(), t.id(), t.type());
                reply.setLen(-1);
                mSock.send(reply.mBuf, reply.mLen);
            }
            break;
        }
        case 1: {
            int r = iosWrite(t.id(), t.type(), t.len(), t.payload());
            CIOSMsg reply(t.kind(), t.id(), t.type());
            if (r == -1)
                reply.setLen(-1);
            mSock.send(reply.mBuf, reply.mLen);
            break;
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
        default: {
            debugErr("CServerSocketTask::dispatch() unsupported IOS command(%x)\n", t.type());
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

int CIOSSocket::isA(const void *type)
{
    if (type == &iosSocketType)
        return 1;
    return CIOSObject::isA(type);
}

void staticInit(int init, int prio) __asm__("FUN_080605d8");
void globalInit() __asm__("FUN_08060654");
void globalExit() __asm__("FUN_08060670");

void staticInit(int init, int prio)
{
    if (int c = (prio == 0xffff) & (init == 1))
        iosSocketType = newType();
    if (int c = (prio == 0xffff) & (init == 1))
        classInfoInit(&iosSocketClass, "CIOSSocket");
    if (int c = (prio == 0xffff) & (init == 0))
        classInfoExit(&iosSocketClass);
}

void globalInit()
{
    staticInit(1, 0xffff);
}

void globalExit()
{
    staticInit(0, 0xffff);
}
