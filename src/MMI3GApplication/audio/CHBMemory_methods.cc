/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CHBIOStreamC2Ev=0x08095a50 _ZN11CHBIOStreamD2Ev=0x08095a84 _ZN15CHBMemoryStreamC1EP5SData=0x0807d408 _ZN15CHBMemoryStreamD0Ev=0x0807d580 _ZN16CHBBufferPointerC1ERKS_=0x0807d3e0 _ZN16CHBBufferPointerD1Ev=0x0807d3bc _ZTV15CHBMemoryStream=0x093d58a0 _ZdlPv=0x0807e414 atomic_add=0x0804992c */
#pragma interface

class SData;

class SData2 {
public:
    char m_data[4];
};

class CHBBuffer {
public:
    void retain() __asm__("FUN_0807d34c");

    char m_unused0[4];
    SData2 m_4;
};

class CHBIOStream {
public:
    CHBIOStream();
    virtual ~CHBIOStream();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};

class CHBInterface {
public:
    virtual void vf00();
};

class CHBBufferPointer {
public:
    CHBBufferPointer(const CHBBufferPointer &other);
    ~CHBBufferPointer();
    void release() __asm__("FUN_0807d4a0");

    char m_data0[4];
};

class CHBMemoryStream : public CHBIOStream, public CHBInterface {
public:
    CHBMemoryStream(SData *data);
    virtual ~CHBMemoryStream();

    CHBBufferPointer m_8;
    int m_12;
    int m_16;
    int m_20;
};

class SHBPayload {
public:
    char m_unused0[16];
    int m_16;
    int m_20;
};

class CHBTraceCallbackParam {
public:
    int update(unsigned short, SHBPayload &) __asm__("FUN_0807b8a8");
};

class SData3 {
public:
    char m_unused0[20];
    short m_20;
};

class SData {
public:
    char m_unused0[8];
    CHBBufferPointer m_8;
    int m_12;
    int m_16;
};

extern "C" {
int atomic_add(SData2 *, int);
}

void readArgument(SData3 *command, CHBTraceCallbackParam *argument, SHBPayload *value) __asm__("FUN_0807c0dc");

void readArgument(SData3 *command, CHBTraceCallbackParam *argument, SHBPayload *value)
{
    value->m_20 = 0;
    value->m_16 = 0;
    argument->update(command->m_20, *value);
}

void CHBBuffer::retain()
{
    atomic_add(&m_4, 1);
}

CHBMemoryStream::CHBMemoryStream(SData *data)
    : m_8(data->m_8), m_12(data->m_12), m_16(data->m_16), m_20(0)
{
}

CHBMemoryStream::~CHBMemoryStream()
{
    m_8.release();
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}
