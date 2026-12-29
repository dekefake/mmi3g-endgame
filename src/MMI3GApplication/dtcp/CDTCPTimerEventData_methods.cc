/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData;
class CHBInputStream;
class CHBOutputStream;

class CDTCPTimerEventData {
public:
    void stopTimer(int) __asm__("FUN_084405ec");
    void vf08(int value) __asm__("FUN_084406a4");

    char m_unused0[60];
    SData *m_60;
};

class SData {
public:
    virtual void vf00(int);
};

class CHBByteBuffer {
public:
    char m_data0[24];
};

class CDtcpService_2 {
public:
    CHBInputStream *invoke(CHBInputStream *stream, int value, int value2) __asm__("FUN_08441b20");

    char m_unused0[24];
    CHBByteBuffer m_24;
    CHBByteBuffer m_48;
    CHBByteBuffer m_72;
};

class CDtcpService {
public:
    CHBOutputStream *invoke2(CHBOutputStream *stream, int value, int value2) __asm__("FUN_08441b60");

    char m_unused0[24];
    CHBByteBuffer m_24;
    CHBByteBuffer m_48;
    CHBByteBuffer m_72;
};

CHBInputStream &operator>>(CHBInputStream &stream, CHBByteBuffer &value) __asm__("FUN_0807daf4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBByteBuffer &value) __asm__("FUN_0807d92c");

void CDTCPTimerEventData::vf08(int value)
{
    stopTimer(value);
    m_60->vf00(value);
}

CHBInputStream *CDtcpService_2::invoke(CHBInputStream *stream, int value, int value2)
{
    *stream >> m_24;
    *stream >> m_48;
    *stream >> m_72;
    return stream;
}

CHBOutputStream *CDtcpService::invoke2(CHBOutputStream *stream, int value, int value2)
{
    *stream << m_24;
    *stream << m_48;
    *stream << m_72;
    return stream;
}
