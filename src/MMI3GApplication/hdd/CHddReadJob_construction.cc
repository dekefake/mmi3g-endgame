/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SHddRecordC1Ev=0x08539488 _ZN11CHddReadJobC1Eii=0x0853662c _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN13CHBByteBufferC1ERKS_=0x085399f0 _ZN13SHddListCopy2C1ERKS_=0x08539bd4 _ZN15CHddDiagnosticsC1ERKS_=0x0853968c _ZN15CTimeoutHandlerC1Ev=0x0853ce98 _ZN18CHddMgrIntBaseDataC1Ev=0x08539510 _ZN21CHddPartitionInfoDataC1Ev=0x08539acc _ZN6CHBJobC2Ev=0x08c78038 _ZTV11CHddReadJob=0x09552dec */
#pragma interface

extern const char hbEmptyString[] __asm__("d_09a31390");

class CHBJob {
public:
    CHBJob();
    ~CHBJob();
    virtual void vf00();

    char m_unused4[32];
};

class CTimeoutHandler {
public:
    CTimeoutHandler();
    ~CTimeoutHandler();

    char m_data[4];
};

class CHddReadJob : public CHBJob {
public:
    CHddReadJob(int value, int value2);

    int m_36;
    int m_40;
    int m_44;
    CTimeoutHandler m_48;
};

class SHddRecord {
public:
    SHddRecord();
    ~SHddRecord();

    char m_data0[20];
};

class CHddMgrIntBaseData {
public:
    CHddMgrIntBaseData();

    SHddRecord m_0;
    SHddRecord m_20;
    SHddRecord m_40;
    SHddRecord m_60;
    SHddRecord m_80;
    SHddRecord m_100;
    SHddRecord m_120;
    SHddRecord m_140;
    SHddRecord m_160;
    SHddRecord m_180;
    SHddRecord m_200;
    SHddRecord m_220;
    SHddRecord m_240;
    SHddRecord m_260;
    int m_280;
    int m_284;
    int m_288;
};

class CHddDiagnostics {
public:
    CHddDiagnostics(const CHddDiagnostics &other);
    CHddDiagnostics &operator=(const CHddDiagnostics &other) __asm__("FUN_085395a8");

    SHddRecord m_0;
    SHddRecord m_20;
    SHddRecord m_40;
    SHddRecord m_60;
    SHddRecord m_80;
    SHddRecord m_100;
    SHddRecord m_120;
    SHddRecord m_140;
    SHddRecord m_160;
    SHddRecord m_180;
    SHddRecord m_200;
    SHddRecord m_220;
    SHddRecord m_240;
    SHddRecord m_260;
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data[4];
};

class CHBByteBuffer {
public:
    CHBByteBuffer(const CHBByteBuffer &other);
    CHBByteBuffer &operator=(const CHBByteBuffer &other) __asm__("FUN_085399c0");

    CMostPayload m_0;
};

class CHBString {
public:
    CHBString() : m_text(hbEmptyString) {}
    ~CHBString();

    const char *m_text;
    char m_unused4[16];
};

class CHddPartitionInfoData {
public:
    CHddPartitionInfoData();
    ~CHddPartitionInfoData();

    char m_data[4];
};

class SHddListCopy2 {
public:
    SHddListCopy2(const SHddListCopy2 &other);
    SHddListCopy2 &operator=(const SHddListCopy2 &other) __asm__("FUN_08539b88");

    CHBString m_0;
    CHddPartitionInfoData m_20;
};

int hddMgrConnection() __asm__("FUN_0853d284");

CHddReadJob::CHddReadJob(int value, int value2)
    : m_36(0), m_40(value), m_44(value2)
{
    m_36 = hddMgrConnection();
}

CHddMgrIntBaseData::CHddMgrIntBaseData()
    : m_280(0), m_284(0), m_288(0)
{
}

CHddDiagnostics::CHddDiagnostics(const CHddDiagnostics &other)
{
    *this = other;
}

CHBByteBuffer::CHBByteBuffer(const CHBByteBuffer &other)
{
    *this = other;
}

SHddListCopy2::SHddListCopy2(const SHddListCopy2 &other)
{
    *this = other;
}
