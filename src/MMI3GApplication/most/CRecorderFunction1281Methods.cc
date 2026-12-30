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

class CHBParaTag {
public:
    unsigned char currentValue() __asm__("FUN_0809d2a8");

    int m_0;
};

class CRecorderFunction1281 {
public:
    unsigned char first() __asm__("FUN_084f883c");
    unsigned char count() __asm__("FUN_084f8858");
    unsigned char limit() __asm__("FUN_084f8874");

    int m_0[89];
    CHBParaTag m_356;
    int m_360[5];
    CAmpParameter m_380;
    int m_384[5];
    CHBParaTag m_limit;
};

class CRecorderFunction1282 {
public:
    unsigned char value() __asm__("FUN_084f8c08");

    int m_0[89];
    CAmpParameter m_value;
};

class CRecorderFunction1283 {
public:
    unsigned char value() __asm__("FUN_084f8e3c");

    int m_0[89];
    CHBParaTag m_value;
};

class CRecorderFunction1284 {
public:
    unsigned char value() __asm__("FUN_084f9070");

    int m_0[89];
    CHBParaTag m_value;
};

class CRecorderFunction1535 {
public:
    unsigned char value() __asm__("FUN_084f9208");

    int m_0[83];
    CAmpParameter m_value;
};

class CRecorderFunction1536 {
public:
    const CHBMemoryStream &value() __asm__("FUN_084f93f0");

    int m_0[83];
    CAmpStreamProperty m_value;
};

class CRecorderFunction1538 {
public:
    const CHBMemoryStream &value() __asm__("FUN_084f95d4");

    int m_0[83];
    CAmpStreamProperty m_value;
};

class CRecorderFunction1539 {
public:
    const CHBMemoryStream &value() __asm__("FUN_084f97b8");

    int m_0[83];
    CAmpStreamProperty m_value;
};

class CRecorderFunction1540 {
public:
    const CHBMemoryStream &value() __asm__("FUN_084f999c");

    int m_0[83];
    CAmpStreamProperty m_value;
};

class CRecorderFunction1542 {
public:
    const CHBMemoryStream &value() __asm__("FUN_084f9b80");

    int m_0[83];
    CAmpStreamProperty m_value;
};

class CRecorderFunction1545 {
public:
    const CHBMemoryStream &value() __asm__("FUN_084f9d64");

    int m_0[83];
    CAmpStreamProperty m_value;
};

class CRecorderFunction1546 {
public:
    const CHBMemoryStream &value() __asm__("FUN_084f9f48");

    int m_0[83];
    CAmpStreamProperty m_value;
};

class CRecorderFunction1547 {
public:
    const CHBMemoryStream &value() __asm__("FUN_084fa12c");

    int m_0[83];
    CAmpStreamProperty m_value;
};

class CRecorderNotificationControl {
public:
    unsigned char control() __asm__("FUN_084faa64");
    unsigned char device() __asm__("FUN_084faa80");
    unsigned char function() __asm__("FUN_084faa9c");

    int m_0[89];
    CAmpParameter m_control;
    int m_360[5];
    CHBParaTag m_function;
    int m_384[5];
    CHBParaTag m_device;
};

unsigned char CRecorderFunction1281::first()
{
    return m_356.currentValue();
}

unsigned char CRecorderFunction1281::count()
{
    return m_380.rawByteValue();
}

unsigned char CRecorderFunction1281::limit()
{
    return m_limit.currentValue();
}

unsigned char CRecorderFunction1282::value()
{
    return m_value.rawByteValue();
}

unsigned char CRecorderFunction1283::value()
{
    return m_value.currentValue();
}

unsigned char CRecorderFunction1284::value()
{
    return m_value.currentValue();
}

unsigned char CRecorderFunction1535::value()
{
    return m_value.rawByteValue();
}

const CHBMemoryStream &CRecorderFunction1536::value()
{
    return m_value.value();
}

const CHBMemoryStream &CRecorderFunction1538::value()
{
    return m_value.value();
}

const CHBMemoryStream &CRecorderFunction1539::value()
{
    return m_value.value();
}

const CHBMemoryStream &CRecorderFunction1540::value()
{
    return m_value.value();
}

const CHBMemoryStream &CRecorderFunction1542::value()
{
    return m_value.value();
}

const CHBMemoryStream &CRecorderFunction1545::value()
{
    return m_value.value();
}

const CHBMemoryStream &CRecorderFunction1546::value()
{
    return m_value.value();
}

const CHBMemoryStream &CRecorderFunction1547::value()
{
    return m_value.value();
}

unsigned char CRecorderNotificationControl::control()
{
    return m_control.rawByteValue();
}

unsigned char CRecorderNotificationControl::device()
{
    return m_device.currentValue();
}

unsigned char CRecorderNotificationControl::function()
{
    return m_function.currentValue();
}
