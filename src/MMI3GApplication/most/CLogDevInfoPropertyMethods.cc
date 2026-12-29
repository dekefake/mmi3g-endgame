/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CAmpParameter {
public:
    unsigned char rawByteValue() const __asm__("FUN_0809d03c");
    int isRequested() const __asm__("FUN_0809e27e");

    int m_0;
};

class CAmpStreamProperty {
public:
    const CHBMemoryStream &value() const __asm__("FUN_0809baa4");

    int m_0;
};

class CHBParaTag {
public:
    unsigned char currentValue() const __asm__("FUN_0809d2a8");

    int m_0;
};

class CLogDevInfoProperty {
public:
    unsigned char code() const __asm__("FUN_087590bc");
    unsigned char info() const __asm__("FUN_087590d8");

    int m_0[83];
    CHBParaTag m_code;
    int m_336[5];
    CAmpParameter m_info;
};

class CRemoteActivateProperty {
public:
    unsigned char isActive() const __asm__("FUN_0875977c");
    int isInitialized() const __asm__("FUN_08759798");

    int m_0[89];
    CAmpParameter m_356;
};

class CRemoteCommandProperty {
public:
    const CHBMemoryStream &input() const __asm__("FUN_08759960");

    int m_0[83];
    CAmpStreamProperty m_input;
};

unsigned char CLogDevInfoProperty::code() const
{
    return m_code.currentValue();
}

unsigned char CLogDevInfoProperty::info() const
{
    return m_info.rawByteValue();
}

unsigned char CRemoteActivateProperty::isActive() const
{
    return m_356.rawByteValue();
}

int CRemoteActivateProperty::isInitialized() const
{
    return m_356.isRequested();
}

const CHBMemoryStream &CRemoteCommandProperty::input() const
{
    return m_input.value();
}
