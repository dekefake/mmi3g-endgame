/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBFormatString {
public:
    void noop() __asm__("FUN_0806da00");
};

class CTime {
public:
    void noop() __asm__("FUN_0832a8a6");
};

class CSPSmsForBthsNotificationAttributes {
public:
    void reset0() __asm__("FUN_0895e152");

private:
    int m_0;
};

class CSmsEntryList {
public:
    int get488() const __asm__("FUN_08962c04");

private:
    int m_pad0[122];
    int m_488;
};

class SSmsPairEntry {
public:
    void noop() __asm__("FUN_08962ea6");
};

class CSmsDeviceController {
public:
    int get328() const __asm__("FUN_08967930");
    int get324() const __asm__("FUN_08967a14");
    int get8() const __asm__("FUN_08968024");
    void *addr36() __asm__("FUN_08968034");
    int get16() const __asm__("FUN_08968046");
    void set8(int value) __asm__("FUN_08968056");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1;
    int m_16;
    int m_pad2[4];
    int m_36;
    int m_pad3[71];
    int m_324;
    int m_328;
};

class CEncodedPduList {
public:
    void noop() __asm__("FUN_08967d52");
};

class CSmsPresCntrlActionHandler {
public:
    int get844() const __asm__("FUN_08969690");

private:
    int m_pad0[211];
    int m_844;
};

class Browser7BaseBase {
public:
    void set4(int value) __asm__("FUN_08f77558");
    int get4() const __asm__("FUN_08f77568");

private:
    int m_pad0;
    int m_4;
};

class SSmsData {
public:
    int get4() const __asm__("FUN_08f77618");

private:
    int m_pad0;
    int m_4;
};

class SSmsData_2 {
public:
    SSmsData_2 *self() __asm__("FUN_08f77a6c");
};

class CSmsPdu {
public:
    void set512(int value) __asm__("FUN_08f789e6");

private:
    int m_pad0[128];
    int m_512;
};
void CHBFormatString::noop()
{
}

void CTime::noop()
{
}

void CSPSmsForBthsNotificationAttributes::reset0()
{
    m_0 = 0;
}

int CSmsEntryList::get488() const
{
    return m_488;
}

void SSmsPairEntry::noop()
{
}

int CSmsDeviceController::get328() const
{
    return m_328;
}

int CSmsDeviceController::get324() const
{
    return m_324;
}

int CSmsDeviceController::get8() const
{
    return m_8;
}

void *CSmsDeviceController::addr36()
{
    return &m_36;
}

int CSmsDeviceController::get16() const
{
    return m_16;
}

void CSmsDeviceController::set8(int value)
{
    m_8 = value;
}

void CEncodedPduList::noop()
{
}

int CSmsPresCntrlActionHandler::get844() const
{
    return m_844;
}

void Browser7BaseBase::set4(int value)
{
    m_4 = value;
}

int Browser7BaseBase::get4() const
{
    return m_4;
}

int SSmsData::get4() const
{
    return m_4;
}

SSmsData_2 *SSmsData_2::self()
{
    return this;
}

void CSmsPdu::set512(int value)
{
    m_512 = value;
}
