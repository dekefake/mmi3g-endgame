/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAKEJob {
public:
    void set0(int value) __asm__("FUN_08436ea4");

private:
    int m_0;
};

class CCKEKey {
public:
    void noop() __asm__("FUN_08436fa2");
    void noop_2() __asm__("FUN_08436fc8");
};

class SDtcpSortedCmp2 {
public:
    void noop() __asm__("FUN_08438bd8");
};

class SDtcpData {
public:
    int get60() const __asm__("FUN_0843cf3c");

private:
    int m_pad0[15];
    int m_60;
};

class SDtcpRecord {
public:
    SDtcpRecord *self() __asm__("FUN_0843d390");
};

class SDtcpData_2 {
public:
    void *addr92() __asm__("FUN_0843f370");

private:
    int m_pad0[23];
    int m_92;
};

class CGDTCPDebugNotificationAttributes {
public:
    void reset0() __asm__("FUN_0844ef2e");

private:
    int m_0;
};

class CGDTCPNotificationAttributes {
public:
    void reset0() __asm__("FUN_08451a46");

private:
    int m_0;
};

class CDSPChannel {
public:
    void noop() __asm__("FUN_08739e2a");
    int value() const __asm__("FUN_08739e4c");
};

class CSGTelephonyDeviceSWUpdateNotificationAttributes {
public:
    void reset0() __asm__("FUN_08fe3516");

private:
    int m_0;
};

class SDtcpData_3 {
public:
    void *addr8() __asm__("FUN_08fe5d28");
    int get60() const __asm__("FUN_08fe5d5e");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[12];
    int m_60;
};

class CGMmeDSPMessage {
public:
    void noop() __asm__("FUN_08fe9714");
};

class CDSPWorkerState {
public:
    void set0(int value) __asm__("FUN_08fe9ef4");
    void noop() __asm__("FUN_08fe9f16");

private:
    int m_0;
};
void CAKEJob::set0(int value)
{
    m_0 = value;
}

void CCKEKey::noop()
{
}

void CCKEKey::noop_2()
{
}

void SDtcpSortedCmp2::noop()
{
}

int SDtcpData::get60() const
{
    return m_60;
}

SDtcpRecord *SDtcpRecord::self()
{
    return this;
}

void *SDtcpData_2::addr92()
{
    return &m_92;
}

void CGDTCPDebugNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CGDTCPNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CDSPChannel::noop()
{
}

int CDSPChannel::value() const
{
    return 1;
}

void CSGTelephonyDeviceSWUpdateNotificationAttributes::reset0()
{
    m_0 = 0;
}

void *SDtcpData_3::addr8()
{
    return &m_8;
}

int SDtcpData_3::get60() const
{
    return m_60;
}

void CGMmeDSPMessage::noop()
{
}

void CDSPWorkerState::set0(int value)
{
    m_0 = value;
}

void CDSPWorkerState::noop()
{
}
