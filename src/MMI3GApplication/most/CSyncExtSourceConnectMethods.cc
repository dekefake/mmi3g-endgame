/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CAmpParameter {
public:
    unsigned char rawByteValue() const __asm__("FUN_0809d03c");

    int m_0;
};

class CAllocateResult {
public:
    unsigned char source() const __asm__("FUN_08e3fea4");

    int m_0[89];
    CAmpParameter m_source;
};

class CAmpStreamProperty {
public:
    const CHBMemoryStream &value() const __asm__("FUN_0809baa4");

    int m_0;
};

class CDeallocateResult {
public:
    unsigned char source() const __asm__("FUN_08e401e8");

    int m_0[89];
    CAmpParameter m_source;
};

class CSyncExtAllocate {
public:
    unsigned char source() const __asm__("FUN_08e40e70");
    unsigned char net() const __asm__("FUN_08e40e8c");
    unsigned char subNet() const __asm__("FUN_08e40ea8");

    int m_0[89];
    CAmpParameter m_source;
    int m_360[11];
    CAmpParameter m_net;
    int m_408[5];
    CAmpParameter m_subNet;
};

class CSyncExtDeAllocate {
public:
    unsigned char source() const __asm__("FUN_08e41330");
    unsigned char net() const __asm__("FUN_08e4134c");
    unsigned char subNet() const __asm__("FUN_08e41368");

    int m_0[89];
    CAmpParameter m_source;
    int m_360[5];
    CAmpParameter m_net;
    int m_384[5];
    CAmpParameter m_subNet;
};

class CSyncExtSourceConnect {
public:
    unsigned char source() const __asm__("FUN_08e417bc");
    unsigned char net() const __asm__("FUN_08e417d8");
    unsigned char subNet() const __asm__("FUN_08e417f4");
    const CHBMemoryStream &channels() const __asm__("FUN_08e41810");

    int m_0[89];
    CAmpParameter m_source;
    int m_360[11];
    CAmpStreamProperty m_channels;
    int m_408[16];
    CAmpParameter m_subNet;
    int m_476[5];
    CAmpParameter m_net;
};

class CSyncExtSourceDisConnect {
public:
    unsigned char source() const __asm__("FUN_08e41c40");
    unsigned char net() const __asm__("FUN_08e41c5c");
    unsigned char subNet() const __asm__("FUN_08e41c78");

    int m_0[89];
    CAmpParameter m_source;
    int m_360[5];
    CAmpParameter m_net;
    int m_384[5];
    CAmpParameter m_subNet;
};

class CSyncSourceConnect {
public:
    unsigned char source() const __asm__("FUN_08e407c8");
    const CHBMemoryStream &channels() const __asm__("FUN_08e407e4");

    int m_0[89];
    CAmpParameter m_source;
    int m_360[11];
    CAmpStreamProperty m_channels;
};

class CSyncSourceDisConnect {
public:
    unsigned char source() const __asm__("FUN_08e40ad0");

    int m_0[89];
    CAmpParameter m_source;
};

class CSyncSourceInfo {
public:
    unsigned char source() const __asm__("FUN_08e3fac8");

    int m_0[83];
    CAmpParameter m_source;
};

class CSyncSourceName {
public:
    unsigned char source() const __asm__("FUN_08e40448");

    int m_0[83];
    CAmpParameter m_source;
};

unsigned char CSyncSourceInfo::source() const
{
    return m_source.rawByteValue();
}

unsigned char CAllocateResult::source() const
{
    return m_source.rawByteValue();
}

unsigned char CDeallocateResult::source() const
{
    return m_source.rawByteValue();
}

unsigned char CSyncSourceName::source() const
{
    return m_source.rawByteValue();
}

unsigned char CSyncSourceConnect::source() const
{
    return m_source.rawByteValue();
}

const CHBMemoryStream &CSyncSourceConnect::channels() const
{
    return m_channels.value();
}

unsigned char CSyncSourceDisConnect::source() const
{
    return m_source.rawByteValue();
}

unsigned char CSyncExtAllocate::source() const
{
    return m_source.rawByteValue();
}

unsigned char CSyncExtAllocate::net() const
{
    return m_net.rawByteValue();
}

unsigned char CSyncExtAllocate::subNet() const
{
    return m_subNet.rawByteValue();
}

unsigned char CSyncExtDeAllocate::source() const
{
    return m_source.rawByteValue();
}

unsigned char CSyncExtDeAllocate::net() const
{
    return m_net.rawByteValue();
}

unsigned char CSyncExtDeAllocate::subNet() const
{
    return m_subNet.rawByteValue();
}

unsigned char CSyncExtSourceConnect::source() const
{
    return m_source.rawByteValue();
}

unsigned char CSyncExtSourceConnect::net() const
{
    return m_net.rawByteValue();
}

unsigned char CSyncExtSourceConnect::subNet() const
{
    return m_subNet.rawByteValue();
}

const CHBMemoryStream &CSyncExtSourceConnect::channels() const
{
    return m_channels.value();
}

unsigned char CSyncExtSourceDisConnect::source() const
{
    return m_source.rawByteValue();
}

unsigned char CSyncExtSourceDisConnect::net() const
{
    return m_net.rawByteValue();
}

unsigned char CSyncExtSourceDisConnect::subNet() const
{
    return m_subNet.rawByteValue();
}
