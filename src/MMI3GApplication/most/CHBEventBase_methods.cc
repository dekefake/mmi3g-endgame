/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHBAddressC1EP5SData=0x0807264c _ZN10CHBProcessC1ERKS_=0x08072692 _ZN12CHBEventBaseC1ERK10CHBProcessRKS_=0x080722d8 _ZN14CHBEventObjectC2Ev=0x08076060 _ZN17CMostRegistryLockD1Ev=0x08075598 _ZTV12CHBEventBase=0x093d4e04 */
#pragma interface

class CHBStream;
class CHBInputStream;
class SData;

class CHBEventObject {
public:
    CHBEventObject();
    ~CHBEventObject();
    virtual void vf00();

    char m_unused4[16];
};

class CHBProcess {
public:
    CHBProcess(const CHBProcess &other);
    ~CHBProcess();

    char m_data[4];
};

class CHBEventBase : public CHBEventObject {
public:
    CHBEventBase(const CHBProcess &hbProcess, const CHBEventBase &hbEventBase);

    CHBProcess m_20;
};

class SData2 {
public:
    char m_data[4];
};

class CHBRemoteEvent {
public:
    CHBStream *readHeader(CHBInputStream &) __asm__("FUN_0807613c");
    int readHeader2(CHBInputStream *stream) __asm__("FUN_08072474");

    char m_unused0[20];
    SData2 m_20;
};

class SData3 {
public:
    char m_data[4];
};

class CGHydraMessageA {
public:
    CHBStream *writeHeader(CHBStream &) __asm__("FUN_0807615c");
    int prepare(CHBStream &stream, int arg) __asm__("FUN_080724b0");

    char m_unused0[20];
    SData3 m_20;
};

class CHBAddress {
public:
    CHBAddress(SData *data);
};

class CMostRegistryLock {
public:
    ~CMostRegistryLock();

    int m_0;
};

class SData4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(int);
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual int vf14(CHBAddress *, int);
};

class SData5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(int);
};

class CHBComponentIdLocal {
public:
    int set(const int &) __asm__("FUN_080754ac");
};

extern CHBComponentIdLocal g_hBComponentIdLocal __asm__("d_09a6b490");

void attachWorker(int object, SData4 *attacher) __asm__("FUN_08072430");
int readAddress(CHBStream &, SData2 *) __asm__("FUN_08072282");
int writeAddress(CHBStream &, SData3 *) __asm__("FUN_08072264");
void attachAgent(int object, SData5 *attacher) __asm__("FUN_08073a00");

CHBEventBase::CHBEventBase(const CHBProcess &hbProcess, const CHBEventBase &hbEventBase)
    : m_20(hbProcess)
{
}

void attachWorker(int object, SData4 *attacher)
{
    attacher->vf08(object);
}

int CHBRemoteEvent::readHeader2(CHBInputStream *stream)
{
    return readAddress(*readHeader(*stream), &m_20);
}

int CGHydraMessageA::prepare(CHBStream &stream, int arg)
{
    return writeAddress(*writeHeader(stream), &m_20);
}

CHBAddress::CHBAddress(SData *data)
{
    data->vf14(this, 8);
}

void attachAgent(int object, SData5 *attacher)
{
    attacher->vf08(object);
}

CMostRegistryLock::~CMostRegistryLock()
{
    g_hBComponentIdLocal.set(m_0);
}
