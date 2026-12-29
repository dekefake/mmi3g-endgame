/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBWorkerThreadC2Ev=0x08c781e8 _ZTV17CDSIChannelThread=0x095d5db0 _ZN17CDSIChannelThreadC1ERK15SDSIChannelInfo=0x087017f0 _ZN11CHBIOStreamC2Ev=0x08095a50 _ZTV25CDSISocketChannelIOStream=0x095d6890 _ZN25CDSISocketChannelIOStreamC1Ei=0x0870316c _ZN10CHBServiceC2EPKci=0x0806f134 _ZTV11CDSIService=0x095d69f8 _ZN11CDSIServiceC2Ev=0x08703450 */
#pragma interface

extern const char dsiServiceName[] __asm__("s_095d6a20");

struct SDSIChannelInfo {
    int m_channel;
    int m_owner;
};

class CHBWorkerThread {
public:
    CHBWorkerThread();
    virtual ~CHBWorkerThread();

private:
    int m_4[10];
};

class CDSIChannelThread : public CHBWorkerThread {
public:
    CDSIChannelThread(const SDSIChannelInfo &info);
    virtual ~CDSIChannelThread();

private:
    SDSIChannelInfo m_info;
    int m_isStopped;
};

class CHBInputStream {
public:
    virtual ~CHBInputStream();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
};

class CHBOutputStream {
public:
    virtual void vf00();
};

class CHBIOStream : public CHBInputStream, public CHBOutputStream {
public:
    CHBIOStream();
    virtual ~CHBIOStream();
};

class CDSISocketChannelIOStream : public CHBIOStream {
public:
    CDSISocketChannelIOStream(int socket);
    virtual ~CDSISocketChannelIOStream();

private:
    int m_socket;
};

class CHBService {
public:
    CHBService(const char *name, int version);
    virtual ~CHBService();
};

class CDSIService : public CHBService {
public:
    CDSIService();
    virtual ~CDSIService();
};

CDSIChannelThread::CDSIChannelThread(const SDSIChannelInfo &info) : m_info(info), m_isStopped(0)
{
}

CDSISocketChannelIOStream::CDSISocketChannelIOStream(int socket) : m_socket(socket)
{
}

CDSIService::CDSIService() : CHBService(dsiServiceName, 2)
{
}
