/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDSISocketChannelConnection;
class SDSIStreamQueueEntry;

class PL {
public:
    SDSIStreamQueueEntry &at(int i) const __asm__("FUN_0805f3e4");

    int m_0;
};

class CDSIStreamQueue {
public:
    CDSISocketChannelConnection *connection(int index) const __asm__("FUN_086fbf54");
    const char *deviceName() const __asm__("FUN_086fc530");

private:
    int m_0[13];
    PL m_52;
    int m_56[9];
    const char *m_deviceName;
};

class SDSIStreamQueueEntry {
public:
    CDSISocketChannelConnection *m_0;
};

CDSISocketChannelConnection *CDSIStreamQueue::connection(int index) const
{
    return m_52.at(index).m_0;
}

const char *CDSIStreamQueue::deviceName() const
{
    return m_deviceName;
}
