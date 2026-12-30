/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SDtccollectorData {
public:
    void *addr92() __asm__("FUN_0853ebb8");
    void *addr684() __asm__("FUN_0853ebca");
    void *addr1160() __asm__("FUN_0853ebde");
    void *addr1656() __asm__("FUN_0853ebf2");
    int value() const __asm__("FUN_0853ec06");

private:
    int m_pad0[23];
    int m_92;
    int m_pad1[147];
    int m_684;
    int m_pad2[118];
    int m_1160;
    int m_pad3[123];
    int m_1656;
};

class SDtccollectorData_2 {
public:
    void noop() __asm__("FUN_0853efc4");
};

class CDtccollectorObject {
public:
    void set20(int value) __asm__("FUN_0888af14");

private:
    int m_pad0[5];
    int m_20;
};

class CSGErrorMemoryCtrlNotificationAttributes {
public:
    void reset0() __asm__("FUN_0902cd52");

private:
    int m_0;
};

class CSGErrorMemoryAppClientNotificationAttributes {
public:
    void reset0() __asm__("FUN_0902e27a");

private:
    int m_0;
};
void *SDtccollectorData::addr92()
{
    return &m_92;
}

void *SDtccollectorData::addr684()
{
    return &m_684;
}

void *SDtccollectorData::addr1160()
{
    return &m_1160;
}

void *SDtccollectorData::addr1656()
{
    return &m_1656;
}

int SDtccollectorData::value() const
{
    return 247;
}

void SDtccollectorData_2::noop()
{
}

void CDtccollectorObject::set20(int value)
{
    m_20 = value;
}

void CSGErrorMemoryCtrlNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSGErrorMemoryAppClientNotificationAttributes::reset0()
{
    m_0 = 0;
}
