/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZTV13CHBMMIStorage=0x093d2ac8 _ZN13CHBMMIStorageC1Ev=0x0805eb68 _ZTV18CHBTraceChannelQNX=0x093d4818 _ZN18CHBTraceChannelQNXC1EPv=0x0806d0c8 _ZN15CHBTraceChannelC2EPv=0x08079540 _ZN8CHBMutexC1Ev=0x0807ff34 _ZTV23CHBServiceResponseEvent=0x093d4a48 _ZN23CHBServiceResponseEventC2ERKS_S1_=0x0806e6e0 _ZN23CHBServiceResponseEventC1ERKS_S1_=0x0806e730 _ZN12CHBEventBaseC2ERKS_S1_=0x080722d8 memcpy=0x08049910 _ZTV10CHBMessage=0x093d4ab4 _ZN10CHBMessageC1EPK14SHBMessageAddri=0x0806fb94 _ZTV26CHBServiceRequestEventBase=0x093d5004 _ZN26CHBServiceRequestEventBaseC2EPK10CHBAddressPK11CHBClientId=0x08073828 _ZN26CHBServiceRequestEventBaseC1EPK10CHBAddress=0x0807377c _ZN15CHBServiceEventC2EPK10CHBAddress=0x08076084 _ZN15CHBServiceEventC2EPK10CHBAddressPK11CHBClientId=0x08076060 _ZN10CHBAddressC1ERKS_=0x08072692 _ZN10CHBAddressC1EPKS_=0x0807264c _ZN11CHBClientIdC1ERKS_=0x08073d42 _ZN11CHBClientIdC1EPK10CHBAddress=0x08073cf8 _ZTV19CHBVariantTableBase=0x09489464 _ZN19CHBVariantTableBaseC1ERKS_=0x08327bc8 _ZN19CHBVariantTableBaseC1Ev=0x08327ce8 */

#pragma interface

void *operator new(unsigned size) throw();

extern "C" void *memcpy(void *dst, const void *src, unsigned int n);

class CHBStream;
CHBStream &readInt(CHBStream &s, int &v) __asm__("FUN_0805e9d8");
CHBStream &writeInt(CHBStream &s, const int &v) __asm__("FUN_0805e9f6");
CHBStream &readAddress(CHBStream &s, void *v) __asm__("FUN_08072282");
CHBStream &writeAddress(CHBStream &s, const void *v) __asm__("FUN_08072264");
CHBStream &readClientId(CHBStream &s, void *v) __asm__("FUN_08073740");
CHBStream &writeClientId(CHBStream &s, const void *v) __asm__("FUN_0807375e");
int nextServiceRequestId() __asm__("FUN_0807543c");
extern int g_qnxTraceTag __asm__("d_09a6b1ac");

struct SHBStorageStream {
    int m_pad;
    CHBStream *m_stream;
};

class CHBMMIStorage {
public:
    CHBMMIStorage();
    virtual ~CHBMMIStorage();
    void initStorage() __asm__("FUN_0805e7a0");
    CHBStream &writeTo(SHBStorageStream &out) __asm__("FUN_0805eccc");
    CHBStream &readFrom(CHBStream &in) __asm__("FUN_0805ecec");
private:
    int m_4;
    int m_value;
    int m_dirty;
};

class CHBMutex { public: CHBMutex(); char m_d[12]; };
class CHBTraceChannel { public: CHBTraceChannel(void *); virtual ~CHBTraceChannel(); int m_4; };
class CHBTraceChannelQNX : public CHBTraceChannel {
public:
    CHBTraceChannelQNX(void *arg);
private:
    CHBMutex m_mutex;
    void *m_arg;
    int *m_tag;
};

class CHBEventBase {
public:
    CHBEventBase(const CHBEventBase &a, const CHBEventBase &b);
    virtual ~CHBEventBase();
private:
    char m_pad[24];
};

class CHBServiceResponseEvent : public CHBEventBase {
public:
    CHBServiceResponseEvent(const CHBServiceResponseEvent &a, const CHBServiceResponseEvent &b);
private:
    char m_data1[16];
    int m_status;
    char m_data2[8];
};

struct CHBAddress { CHBAddress(const CHBAddress &); CHBAddress(const CHBAddress *); ~CHBAddress(); char m_d[8]; };
struct CHBClientId { CHBClientId(const CHBClientId &); CHBClientId(const CHBAddress *); ~CHBClientId(); char m_d[8]; };
struct SHBMessageAddr { CHBAddress m_addr; CHBClientId m_client; };

class CHBServiceEvent {
public:
    CHBServiceEvent(const CHBAddress *addr);
    CHBServiceEvent(const CHBAddress *addr, const CHBClientId *client);
    virtual ~CHBServiceEvent();
    CHBStream &readHeader(CHBStream &s) __asm__("FUN_0807613c");
    CHBStream &writeHeader(CHBStream &s) __asm__("FUN_0807615c");
private:
    char m_pad[16];
};

class CHBServiceRequestEventBase : public CHBServiceEvent {
public:
    CHBServiceRequestEventBase(const CHBAddress *addr);
    CHBServiceRequestEventBase(const CHBAddress *addr, const CHBClientId *client);
    CHBStream &readFromStream(CHBStream &s) __asm__("FUN_08073ae8");
    CHBStream &writeToStream(CHBStream &s) __asm__("FUN_08073b40");
private:
    CHBAddress m_address;
    CHBClientId m_client;
    int m_requestId;
};

class CHBMessage : public CHBServiceRequestEventBase {
public:
    CHBMessage(const SHBMessageAddr *addr, int mode);
private:
    int m_40;
    int m_flags;
    int m_mode;
    int m_52;
};

struct CHBVariantTableImpl {
    void copyFrom(const void *src) __asm__("FUN_08327b68");
    void initRaw() __asm__("FUN_08327c28");
    void clear() __asm__("FUN_08327a98");
    ~CHBVariantTableImpl();
    int m_head;
};

class CHBVariantTableBase {
public:
    CHBVariantTableBase(const CHBVariantTableBase &other);
    CHBVariantTableBase();
    virtual ~CHBVariantTableBase();
private:
    CHBVariantTableImpl m_impl;
};

CHBMMIStorage::CHBMMIStorage() : m_dirty(0) { initStorage(); }
CHBStream &CHBMMIStorage::writeTo(SHBStorageStream &out) { return writeInt(*reinterpret_cast<CHBStream *>(&out.m_stream), m_value); }
CHBStream &CHBMMIStorage::readFrom(CHBStream &in) { CHBStream &r = readInt(in, m_value); m_dirty = 0; return r; }

CHBTraceChannelQNX::CHBTraceChannelQNX(void *arg) : CHBTraceChannel(arg), m_arg(arg), m_tag(&g_qnxTraceTag) {}

CHBServiceResponseEvent::CHBServiceResponseEvent(const CHBServiceResponseEvent &a, const CHBServiceResponseEvent &b)
    : CHBEventBase(a, b), m_status(b.m_status)
{
    memcpy(m_data1, b.m_data1, sizeof(m_data1));
    memcpy(m_data2, b.m_data2, sizeof(m_data2));
}

CHBServiceRequestEventBase::CHBServiceRequestEventBase(const CHBAddress *addr)
    : CHBServiceEvent(addr), m_address(addr), m_client(addr)
{
    readInt(*reinterpret_cast<CHBStream *>(const_cast<CHBAddress *>(addr)), m_requestId);
}

CHBServiceRequestEventBase::CHBServiceRequestEventBase(const CHBAddress *addr, const CHBClientId *client)
    : CHBServiceEvent(addr, client), m_address(*addr), m_client(*client), m_requestId(nextServiceRequestId())
{
}

CHBStream &CHBServiceRequestEventBase::readFromStream(CHBStream &s)
{
    return readInt(readClientId(readAddress(readHeader(s), &m_address), &m_client), m_requestId);
}

CHBStream &CHBServiceRequestEventBase::writeToStream(CHBStream &s)
{
    return writeInt(writeClientId(writeAddress(writeHeader(s), &m_address), &m_client), m_requestId);
}

CHBMessage::CHBMessage(const SHBMessageAddr *addr, int mode)
    : CHBServiceRequestEventBase(&addr->m_addr, &addr->m_client), m_40(0), m_flags(256), m_mode(mode), m_52(0)
{
}

CHBVariantTableBase::CHBVariantTableBase(const CHBVariantTableBase &other)
{
    m_impl.m_head = other.m_impl.m_head;
    m_impl.copyFrom(&other);
}

CHBVariantTableBase::CHBVariantTableBase()
{
    m_impl.initRaw();
    m_impl.clear();
}

CHBServiceResponseEvent *createCHBServiceResponseEvent(const CHBServiceResponseEvent &b, const CHBServiceResponseEvent &a) __asm__("FUN_0806ea80");
CHBServiceResponseEvent *createCHBServiceResponseEvent(const CHBServiceResponseEvent &b, const CHBServiceResponseEvent &a)
{
    return new CHBServiceResponseEvent(a, b);
}
