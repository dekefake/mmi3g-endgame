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

class SViewData_2 {
public:
    void *addr5152() __asm__("FUN_08754ea4");
    void *addr8340() __asm__("FUN_08754f1c");
    void *addr8788() __asm__("FUN_08754f30");

private:
    int m_pad0[1288];
    int m_5152;
    int m_pad1[796];
    int m_8340;
    int m_pad2[111];
    int m_8788;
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

void *SViewData_2::addr5152()
{
    return &m_5152;
}

void *SViewData_2::addr8340()
{
    return &m_8340;
}

void *SViewData_2::addr8788()
{
    return &m_8788;
}
