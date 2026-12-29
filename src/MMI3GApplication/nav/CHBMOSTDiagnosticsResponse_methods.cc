/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBMprcEventC1Ev=0x08de9112 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN20CHBMostErrorCountersC1Ev=0x08deb7c6 _ZN20CHBUnansweredMessageC1Ev=0x08deb6d6 _ZN24CHBUnacknowledgedMessageC1Ev=0x08deb600 _ZN27CHBMOSTDiagnosticsResponse2C1ER15CHBOutputStream=0x08ded3d8 _ZN27CHBMOSTDiagnosticsResponse2C1Ev=0x08ded22c _ZN28CHBNetBlockDeviceInfoRequestC1Ev=0x08de90bc _ZN31CHBNetBlockInformationResponse2C1ER15CHBOutputStream=0x08deae20 */
class CHBOutputStream;

class CHBNetBlockDeviceInfoRequest {
public:
    CHBNetBlockDeviceInfoRequest();
    ~CHBNetBlockDeviceInfoRequest();

    char m_data0[4];
};

class CHBMprcEvent {
public:
    CHBMprcEvent();
    ~CHBMprcEvent();

    char m_data0[24];
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data[4];
};

class CHBNetBlockInformationResponse {
public:
    char m_data0[8];
};

class CHBNetBlockInformationResponse2 {
public:
    CHBNetBlockInformationResponse2(CHBOutputStream &stream);

    CHBNetBlockInformationResponse m_0;
    CHBNetBlockDeviceInfoRequest m_8;
    CHBMprcEvent m_12;
    CMostPayload m_36;
};

class CHBUnacknowledgedMessage {
public:
    CHBUnacknowledgedMessage();
    ~CHBUnacknowledgedMessage();

    char m_data0[32];
};

class CHBUnansweredMessage {
public:
    CHBUnansweredMessage();
    ~CHBUnansweredMessage();

    char m_data0[12];
};

class CHBMostErrorCounters {
public:
    CHBMostErrorCounters();
    ~CHBMostErrorCounters();

    char m_data[4];
};

class CHBMOSTDiagnosticsResponse {
public:
    char m_data0[20];
};

class CHBMOSTDiagnosticsResponse2 {
public:
    CHBMOSTDiagnosticsResponse2();
    CHBMOSTDiagnosticsResponse2(CHBOutputStream &stream);

    CHBMOSTDiagnosticsResponse m_0;
    CHBUnacknowledgedMessage m_20;
    CHBUnansweredMessage m_52;
    CHBMostErrorCounters m_64;
};

class CHBLogdevStream {
public:
    int writeVal(unsigned char) __asm__("FUN_08df01a0");
    void writeVal2(int val) __asm__("FUN_08df0460");
};

class CNavDataBuffer {
public:
    int writeShort(unsigned short) __asm__("FUN_08df04ac");
};

void writeSignedShort(CNavDataBuffer *buffer, int value) __asm__("FUN_08df04e8");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBNetBlockInformationResponse &value) __asm__("FUN_08dead80");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMOSTDiagnosticsResponse &value) __asm__("FUN_08ded340");

CHBNetBlockInformationResponse2::CHBNetBlockInformationResponse2(CHBOutputStream &stream)
{
    stream << m_0;
}

CHBMOSTDiagnosticsResponse2::CHBMOSTDiagnosticsResponse2()
{
}

CHBMOSTDiagnosticsResponse2::CHBMOSTDiagnosticsResponse2(CHBOutputStream &stream)
{
    stream << m_0;
}

void CHBLogdevStream::writeVal2(int val)
{
    writeVal(val);
}

void writeSignedShort(CNavDataBuffer *buffer, int value)
{
    buffer->writeShort(value);
}
