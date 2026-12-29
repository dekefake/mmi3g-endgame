/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWaveplayerImplementation5 {
public:
    void noop() __asm__("FUN_0804d44c");
    void noop_2() __asm__("FUN_0804d45a");
    void noop_3() __asm__("FUN_0804d468");
};

class SWaveplayerData {
public:
    int value() const __asm__("FUN_0804d83c");
};

class SWaveplayerData_2 {
public:
    void noop() __asm__("FUN_0807e7c4");
};

class CWaveplayerStub4 {
public:
    CWaveplayerStub4 *self() __asm__("FUN_084273f0");
};

class CMOSTEventQueue {
public:
    void set224(int value) __asm__("FUN_0854b2a8");

private:
    int m_pad0[56];
    int m_224;
};

class SWaveplayerData_3 {
public:
    int value() const __asm__("FUN_08551754");
};

class SWaveplayerData_4 {
public:
    int get4() const __asm__("FUN_089b763a");
    int get16() const __asm__("FUN_089b766e");

private:
    int m_pad0;
    int m_4;
    int m_pad1[2];
    int m_16;
};

class CWavePlayerListener {
public:
    void *addr28() __asm__("FUN_089b7834");

private:
    int m_pad0[7];
    int m_28;
};

class CGWavePlayerDeInitDevice {
public:
    int get4() const __asm__("FUN_0904ea10");

private:
    int m_pad0;
    int m_4;
};

class CWaveplayerInterface {
public:
    int value() const __asm__("FUN_0904ec24");
    int value_2() const __asm__("FUN_0904ec34");
};

class CWaveplayerInterface_2 {
public:
    void noop() __asm__("FUN_0904eecc");
    void noop_2() __asm__("FUN_0904eeda");
};

class CSGTimeNotificationAttributes {
public:
    void reset0() __asm__("FUN_090509ce");

private:
    int m_0;
};
void CWaveplayerImplementation5::noop()
{
}

void CWaveplayerImplementation5::noop_2()
{
}

void CWaveplayerImplementation5::noop_3()
{
}

int SWaveplayerData::value() const
{
    return 0;
}

void SWaveplayerData_2::noop()
{
}

CWaveplayerStub4 *CWaveplayerStub4::self()
{
    return this;
}

void CMOSTEventQueue::set224(int value)
{
    m_224 = value;
}

int SWaveplayerData_3::value() const
{
    return 0;
}

int SWaveplayerData_4::get4() const
{
    return m_4;
}

int SWaveplayerData_4::get16() const
{
    return m_16;
}

void *CWavePlayerListener::addr28()
{
    return &m_28;
}

int CGWavePlayerDeInitDevice::get4() const
{
    return m_4;
}

int CWaveplayerInterface::value() const
{
    return 0;
}

int CWaveplayerInterface::value_2() const
{
    return 0;
}

void CWaveplayerInterface_2::noop()
{
}

void CWaveplayerInterface_2::noop_2()
{
}

void CSGTimeNotificationAttributes::reset0()
{
    m_0 = 0;
}
