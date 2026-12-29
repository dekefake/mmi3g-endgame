/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGDTCPParamsProviderNotificationAttributes {
public:
    void reset0() __asm__("FUN_0852b1ee");

private:
    int m_0;
};

class CHddMgrIntNotificationAttributes {
public:
    void reset0() __asm__("FUN_0852cd96");

private:
    int m_0;
};

class SHddData {
public:
    void noop() __asm__("FUN_0852e93c");
};

class CConnectionLostEvent {
public:
    void set0(int value) __asm__("FUN_08533854");
    void noop() __asm__("FUN_08533876");
    int get0() const __asm__("FUN_08533884");

private:
    int m_0;
};

class CHddMgrDebugIntNotificationAttributes {
public:
    void reset0() __asm__("FUN_085386a6");

private:
    int m_0;
};

class CHddOperation {
public:
    void noop() __asm__("FUN_085393f0");
};

class SHddRecord {
public:
    void noop() __asm__("FUN_08539454");
};

class CHddModes {
public:
    void noop() __asm__("FUN_08539a78");
};

class CTimeoutHandler {
public:
    void noop() __asm__("FUN_0853ceb6");
};

class SHddData_2 {
public:
    void set0(int value) __asm__("FUN_0853d274");

private:
    int m_0;
};

class CSmartTest {
public:
    void noop() __asm__("FUN_085e4b06");
    int get20() const __asm__("FUN_085e4b14");

private:
    int m_pad0[5];
    int m_20;
};
void CSGDTCPParamsProviderNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CHddMgrIntNotificationAttributes::reset0()
{
    m_0 = 0;
}

void SHddData::noop()
{
}

void CConnectionLostEvent::set0(int value)
{
    m_0 = value;
}

void CConnectionLostEvent::noop()
{
}

int CConnectionLostEvent::get0() const
{
    return m_0;
}

void CHddMgrDebugIntNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CHddOperation::noop()
{
}

void SHddRecord::noop()
{
}

void CHddModes::noop()
{
}

void CTimeoutHandler::noop()
{
}

void SHddData_2::set0(int value)
{
    m_0 = value;
}

void CSmartTest::noop()
{
}

int CSmartTest::get20() const
{
    return m_20;
}
