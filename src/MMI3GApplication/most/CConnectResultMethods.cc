/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAmpParameter {
public:
    unsigned char rawByteValue() const __asm__("FUN_0809d03c");

    int m_0;
};

class CAmpStreamProperty {
public:
    int value() const __asm__("FUN_0809baa4");

    int m_0;
};

class CConnectResult {
public:
    unsigned char sink() const __asm__("FUN_087559dc");
    int channels() const __asm__("FUN_087559f8");

    int m_0[95];
    CAmpStreamProperty m_channels;
    int m_384[16];
    CAmpParameter m_sink;
};

class CDisconnectResult {
public:
    unsigned char sink() const __asm__("FUN_08755c8c");

    int m_0[89];
    CAmpParameter m_sink;
};

class CSinkNameResult {
public:
    unsigned char sink() const __asm__("FUN_08757884");

    int m_0[83];
    CAmpParameter m_sink;
};

unsigned char CConnectResult::sink() const
{
    return m_sink.rawByteValue();
}

int CConnectResult::channels() const
{
    return m_channels.value();
}

unsigned char CDisconnectResult::sink() const
{
    return m_sink.rawByteValue();
}

unsigned char CSinkNameResult::sink() const
{
    return m_sink.rawByteValue();
}
