/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CAmpParameter {
public:
    unsigned char rawByteValue() __asm__("FUN_0809d03c");

    int m_0;
};

class CAmpStreamProperty {
public:
    const CHBMemoryStream &value() const __asm__("FUN_0809baa4");

    int m_0;
};

class CCipherStatusProperty {
public:
    unsigned char channel() __asm__("FUN_09005a04");

    int m_0[83];
    CAmpParameter m_channel;
};

class CHBParaTag {
public:
    unsigned short currentValue() __asm__("FUN_0809d2a8");

    int m_0;
};

class CContentKeyProperty {
public:
    unsigned char block() __asm__("FUN_09006388");
    unsigned char instance() __asm__("FUN_090063a4");
    unsigned char source() __asm__("FUN_090063c0");
    unsigned char sink() __asm__("FUN_090063dc");
    unsigned char packetFormat() __asm__("FUN_090063f8");
    unsigned char mediaType() __asm__("FUN_09006414");
    unsigned short packetLength() __asm__("FUN_09006430");
    unsigned short frameSize() __asm__("FUN_0900644c");

    int m_0[89];
    CAmpParameter m_block;
    int m_360[5];
    CAmpParameter m_instance;
    int m_384[5];
    CAmpParameter m_source;
    int m_408[5];
    CAmpParameter m_sink;
    int m_432[5];
    CAmpParameter m_packetFormat;
    int m_456[5];
    CAmpParameter m_mediaType;
    int m_480[5];
    CHBParaTag m_packetLength;
    int m_504[5];
    CHBParaTag m_frameSize;
};

class CControlProperty {
public:
    unsigned char block() __asm__("FUN_09005200");
    unsigned char instance() __asm__("FUN_0900521c");
    const CHBMemoryStream &message() __asm__("FUN_09005238");

    int m_0[89];
    CAmpParameter m_block;
    int m_360[5];
    CAmpParameter m_instance;
    int m_384[5];
    CAmpStreamProperty m_message;
};

class CInfoProperty {
public:
    unsigned char channel() __asm__("FUN_09005df4");

    int m_0[83];
    CAmpParameter m_channel;
};

class CStartProcessProperty {
public:
    unsigned char block() __asm__("FUN_09004de4");
    unsigned char instance() __asm__("FUN_09004e00");

    int m_0[89];
    CAmpParameter m_block;
    int m_360[5];
    CAmpParameter m_instance;
};

unsigned char CStartProcessProperty::block()
{
    return m_block.rawByteValue();
}

unsigned char CStartProcessProperty::instance()
{
    return m_instance.rawByteValue();
}

unsigned char CControlProperty::block()
{
    return m_block.rawByteValue();
}

unsigned char CControlProperty::instance()
{
    return m_instance.rawByteValue();
}

const CHBMemoryStream &CControlProperty::message()
{
    return m_message.value();
}

unsigned char CCipherStatusProperty::channel()
{
    return m_channel.rawByteValue();
}

unsigned char CInfoProperty::channel()
{
    return m_channel.rawByteValue();
}

unsigned char CContentKeyProperty::block()
{
    return m_block.rawByteValue();
}

unsigned char CContentKeyProperty::instance()
{
    return m_instance.rawByteValue();
}

unsigned char CContentKeyProperty::source()
{
    return m_source.rawByteValue();
}

unsigned char CContentKeyProperty::sink()
{
    return m_sink.rawByteValue();
}

unsigned char CContentKeyProperty::packetFormat()
{
    return m_packetFormat.rawByteValue();
}

unsigned char CContentKeyProperty::mediaType()
{
    return m_mediaType.rawByteValue();
}

unsigned short CContentKeyProperty::packetLength()
{
    return m_packetLength.currentValue();
}

unsigned short CContentKeyProperty::frameSize()
{
    return m_frameSize.currentValue();
}
