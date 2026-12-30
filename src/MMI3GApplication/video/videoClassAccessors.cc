/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SVideoRecord {
public:
    void set0(int value) __asm__("FUN_08084e20");
    void reset0() __asm__("FUN_08084e30");

private:
    int m_0;
};

class CVideoEventInfo {
public:
    void noop() __asm__("FUN_084297ce");
};

class SVideoData {
public:
    void *addr28() __asm__("FUN_0842e0b0");
    void *addr92() __asm__("FUN_0842e0c2");

private:
    int m_pad0[7];
    int m_28;
    int m_pad1[15];
    int m_92;
};

class CSGVideoManagementClientNotificationAttributes {
public:
    void reset0() __asm__("FUN_0847c3ea");

private:
    int m_0;
};

class CVideoInput {
public:
    void noop() __asm__("FUN_086ef64e");
};
void SVideoRecord::set0(int value)
{
    m_0 = value;
}

void SVideoRecord::reset0()
{
    m_0 = 0;
}

void CVideoEventInfo::noop()
{
}

void *SVideoData::addr28()
{
    return &m_28;
}

void *SVideoData::addr92()
{
    return &m_92;
}

void CSGVideoManagementClientNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CVideoInput::noop()
{
}
