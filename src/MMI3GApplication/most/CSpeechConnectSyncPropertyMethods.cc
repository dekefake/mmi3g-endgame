/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAmpParameter {
public:
    unsigned char rawByteValue() __asm__("FUN_0809d03c");

    int m_0;
};

class CAmpStreamProperty {
public:
    const char *value() const __asm__("FUN_0809baa4");

    int m_0;
};

class CSpeechConnectSyncProperty {
public:
    unsigned char source() __asm__("FUN_089ef944");
    const char *sink() __asm__("FUN_089ef960");

    int m_0[95];
    CAmpStreamProperty m_sink;
    int m_384[16];
    CAmpParameter m_source;
};

class CSpeechDisconnectSyncProperty {
public:
    unsigned char source() __asm__("FUN_089efbf4");

    int m_0[89];
    CAmpParameter m_source;
};

unsigned char CSpeechConnectSyncProperty::source()
{
    return m_source.rawByteValue();
}

const char *CSpeechConnectSyncProperty::sink()
{
    return m_sink.value();
}

unsigned char CSpeechDisconnectSyncProperty::source()
{
    return m_source.rawByteValue();
}
