/* asmtree-syms: _ZTV11CSocketBase=0x080978cc _ZN11CSocketBaseC1Eiii=0x08087c64 _ZN11CSocketBaseC1Ei=0x08087d10 _ZN11CSocketBaseD0Ev=0x08087ec8 _ZN11CSocketBaseD1Ev=0x08087f20 _ZN6CMutexC1EPKc=0x08081f10 _ZN6CMutexD1Ev=0x08081ffc */
#include <errno.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include "CSocketBase.h"
#include "CTrace.h"

CSocketBase::CSocketBase(int create, int type, int proto)
    : mProto(proto), mType(type), mFd(-1), mState(0), mMutex("socket")
{
    if (create == 0)
        return;
    mFd = socket(AF_INET, type, proto);
    if (mFd == -1) {
        debugErr("CSocketBase() --- error on creating socket (%s)\n", strerror(errno));
        return;
    }
    mState = 1;
}

CSocketBase::CSocketBase(int fd)
    : mProto(6), mType(1), mFd(fd), mState(2), mMutex("socket")
{
}

int CSocketBase::create()
{
    int ok = 0;
    if ((mState == 3 || mState == 0) != 0) {
        mFd = socket(AF_INET, mType, mProto);
        if (mFd == -1) {
            debugErr("CSocketBase::create() --- error on creating socket (%s)\n", strerror(errno));
        } else {
            mState = 1;
            ok = 1;
        }
    } else if (mState == 1) {
        ok = 1;
    }
    return ok;
}

CSocketBase::~CSocketBase()
{
    if (mState == 2)
        close();
}

int CSocketBase::send(const void *buf, int len)
{
    if ((mState != 2 || buf == 0) != 0)
        return -1;
    if (len == -1)
        len = strlen((const char *)buf);
    mMutex.lock(-1);
    int r = ::send(mFd, buf, len, 0);
    if (r == -1) {
        debugErr("CSocketBase::send() --- error (%s)\n", strerror(errno));
        mMutex.unlock();
    } else {
        mMutex.unlock();
    }
    return r;
}

void CSocketBase::close()
{
    mMutex.lock(-1);
    if (mState != 3) {
        if (mFd != -1)
            ::close(mFd);
        mFd = -1;
        mState = 3;
    }
    mMutex.unlock();
}

int CSocketBase::receive(void *buf, int *len)
{
    if (mState != 2)
        return 0;
    if ((*len == 0 || buf == 0) != 0)
        return 0;
    int r = -1;
    if (buf != 0) {
        int err;
        do {
            err = 0;
            r = recv(mFd, buf, *len, 0);
            if (r == -1) {
                err = errno;
                if (err == EINTR)
                    debugInfo("CSocketBase::receive error: recv interrupted\n");
                else
                    debugInfo("CSocketBase::receive --- error (%s)\n", strerror(errno));
            }
        } while (err == EINTR);
    } else {
        debugErr("CSocketBase::receive() --- error buffer pointer is null\n");
    }
    return r;
}

void CSocketBase::setAddress(struct sockaddr_in *a, unsigned addr, int port)
{
    a->sin_family = AF_INET;
    a->sin_addr.s_addr = htonl(addr);
    a->sin_port = port;
}

int CSocketBase::fd()
{
    return mFd;
}

int CSocketBase::setOption(char on)
{
    if ((mState != 3 && mState != 0) != 0) {
        char v = on;
        return setsockopt(mFd, SOL_SOCKET, SO_KEEPALIVE, &v, 1);
    }
    return -1;
}

int CSocketBase::state()
{
    return mState;
}

void CSocketBase::setState(int s)
{
    mState = s;
}

char *CSocketBase::addressText(char *buf, unsigned addr)
{
    snprintf(buf, 16, "%d.%d.%d.%d", addr >> 24, (addr >> 16) & 0xff, (addr >> 8) & 0xff, addr & 0xff);
    return buf;
}
