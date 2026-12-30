/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SViewData {
public:
    void *addr92() __asm__("FUN_0874fdd8");
    void *addr3640() __asm__("FUN_0874fe62");
    void *addr4136() __asm__("FUN_0874fe76");
    void *addr4632() __asm__("FUN_0874fe8a");
    void *addr5128() __asm__("FUN_0874fe9e");
    void *addr5624() __asm__("FUN_0874feb2");

private:
    int m_pad0[23];
    int m_92;
    int m_pad1[886];
    int m_3640;
    int m_pad2[123];
    int m_4136;
    int m_pad3[123];
    int m_4632;
    int m_pad4[123];
    int m_5128;
    int m_pad5[123];
    int m_5624;
};

class CExternalMediaPlayerProperty104LogFuncPropArray {
public:
    int value() const __asm__("FUN_0874ff2a");
};

void *SViewData::addr92()
{
    return &m_92;
}

void *SViewData::addr3640()
{
    return &m_3640;
}

void *SViewData::addr4136()
{
    return &m_4136;
}

void *SViewData::addr4632()
{
    return &m_4632;
}

void *SViewData::addr5128()
{
    return &m_5128;
}

void *SViewData::addr5624()
{
    return &m_5624;
}

int CExternalMediaPlayerProperty104LogFuncPropArray::value() const
{
    return 49;
}
