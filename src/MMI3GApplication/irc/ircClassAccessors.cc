/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SIrcData {
public:
    void noop() __asm__("FUN_090281b8");
};

class CGIrcStatusMessage {
public:
    void *addr4() __asm__("FUN_0902968c");
    void *addr8() __asm__("FUN_0902969e");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

class CRemoteControlDevice {
public:
    void *addr92() __asm__("FUN_092168a8");
    int value() const __asm__("FUN_09216a22");

private:
    int m_pad0[23];
    int m_92;
};

void SIrcData::noop()
{
}

void *CGIrcStatusMessage::addr4()
{
    return &m_4;
}

void *CGIrcStatusMessage::addr8()
{
    return &m_8;
}

void *CRemoteControlDevice::addr92()
{
    return &m_92;
}

int CRemoteControlDevice::value() const
{
    return 227;
}
