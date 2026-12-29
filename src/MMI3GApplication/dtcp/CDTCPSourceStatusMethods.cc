/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDTCPBuffer;

class CAmpParameter {
public:
    unsigned char rawByteValue() __asm__("FUN_0809d03c");

    int m_0;
};

class CAmpStreamProperty {
public:
    const CDTCPBuffer &value() const __asm__("FUN_0809baa4");

    int m_0;
};

class CDTCPSourceStatus {
public:
    unsigned char fblockId() __asm__("FUN_09005678");
    unsigned char instanceId() __asm__("FUN_09005694");
    const CDTCPBuffer &packet() __asm__("FUN_090056b0");

private:
    int m_0[89];
    CAmpParameter m_fblockId;
    int m_360[5];
    CAmpParameter m_instanceId;
    int m_384[5];
    CAmpStreamProperty m_packet;
};

unsigned char CDTCPSourceStatus::fblockId()
{
    return m_fblockId.rawByteValue();
}

unsigned char CDTCPSourceStatus::instanceId()
{
    return m_instanceId.rawByteValue();
}

const CDTCPBuffer &CDTCPSourceStatus::packet()
{
    return m_packet.value();
}
