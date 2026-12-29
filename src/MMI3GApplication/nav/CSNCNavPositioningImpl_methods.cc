/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SRouteMessageC1Ev=0x081ed7c0 _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN16CNavRouteFromICBC1Ei=0x081ebcf8 _ZN16CRouteRingReaderC2Ev=0x08e45ecc _ZN17CHBMessageAddressC1Ev=0x08defd08 _ZN19SMrdSegmentsMessageC1Ev=0x081e6a78 _ZTV16CNavRouteFromICB=0x094137ec */
#pragma interface

class SData2;
class SData3;

class CHBMessageAddress {
public:
    CHBMessageAddress();
    ~CHBMessageAddress();

    char m_data0[12];
};

class CNavDataBuffer {
public:
    CNavDataBuffer(int);
    ~CNavDataBuffer();

    char m_data[4];
};

class SMrdSegmentsMessage {
public:
    SMrdSegmentsMessage();

    short m_0;
    char m_unused2[2];
    CHBMessageAddress m_4;
    CNavDataBuffer m_16;
};

class SPrimaryBase {
public:
    virtual ~SPrimaryBase();

    char m_unused4[16];
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24(int);
    virtual void vf28();
    virtual void vf2c(int);
};

class CSNCNavPositioningImpl : public SPrimaryBase, public SData {
public:
    void readLogmeter(SData2 *message) __asm__("FUN_081e6d60");
    void readCarPosDisplayFrequency(SData3 *message) __asm__("FUN_081e6d78");
};

class SPrimaryBase2 {
public:
    virtual ~SPrimaryBase2();

    char m_unused4[16];
};

class SData4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
};

class CSNCPowerOnOffImpl : public SPrimaryBase2, public SData4 {
public:
    void readRequestPowerDown(int message) __asm__("FUN_081e8d7c");
};

class SPrimaryBase3 {
public:
    virtual ~SPrimaryBase3();

    char m_unused4[16];
};

class SData5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
};

class CSNCNavRouteImpl : public SPrimaryBase3, public SData5 {
public:
    void readStopGuidance(const CHBMessageAddress &client) __asm__("FUN_081e9658");
};

class CRouteRingReader {
public:
    CRouteRingReader();
    ~CRouteRingReader();
    virtual void vf00();
};

class CNavRouteFromICB : public CRouteRingReader {
public:
    CNavRouteFromICB(int value);

    int m_4;
    int m_8;
};

class CNavBase_20 {
public:
    int call(int value, int value2, int value3) __asm__("FUN_081ed4a8");
};

class SRouteMessage {
public:
    SRouteMessage();

    short m_0;
    char m_unused2[2];
    CHBMessageAddress m_4;
    CNavDataBuffer m_16;
};

class SData2 {
public:
    char m_unused0[12];
    int m_12;
};

class SData3 {
public:
    char m_unused0[20];
    int m_20;
};

class CNavCoreRingSpeicher {
public:
    int openOutputChannel() __asm__("FUN_08e48d6c");
};

extern CNavCoreRingSpeicher g_navCoreRingSpeicher __asm__("d_09a76680");

int storeRouteMessage(CNavBase_20 *, int, int, int) __asm__("FUN_081ed3c8");

SMrdSegmentsMessage::SMrdSegmentsMessage()
    : m_0(0), m_16(4)
{
}

void CSNCNavPositioningImpl::readLogmeter(SData2 *message)
{
    vf24(message->m_12);
}

void CSNCNavPositioningImpl::readCarPosDisplayFrequency(SData3 *message)
{
    vf2c(message->m_20);
}

void CSNCPowerOnOffImpl::readRequestPowerDown(int message)
{
    vf2c();
}

void CSNCNavRouteImpl::readStopGuidance(const CHBMessageAddress &client)
{
    vf70();
}

CNavRouteFromICB::CNavRouteFromICB(int value)
    : m_4(value)
{
    m_8 = g_navCoreRingSpeicher.openOutputChannel();
}

int CNavBase_20::call(int value, int value2, int value3)
{
    return storeRouteMessage(this, 101, value, value2);
}

SRouteMessage::SRouteMessage()
    : m_0(0), m_16(4)
{
}
