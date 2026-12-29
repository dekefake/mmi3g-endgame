/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDeviceIdRequest {
public:
    void noop() __asm__("FUN_08063ade");
};

class SAudioItem1 {
public:
    void noop() __asm__("FUN_0807cb8a");
};

class SAudioData {
public:
    int get20() const __asm__("FUN_080855f4");

private:
    int m_pad0[5];
    int m_20;
};

class SAudioData_8 {
public:
    void noop() __asm__("FUN_08385efc");

private:
    int m_pad0[5];
    int m_20;
};

class ACConn {
public:
    void noop() __asm__("FUN_08386124");
    void noop_2() __asm__("FUN_08386132");
    void noop_3() __asm__("FUN_08386140");
    void noop_4() __asm__("FUN_08386174");
    void noop_5() __asm__("FUN_08386182");
};

class CListenerRegistry {
public:
    int get284() const __asm__("FUN_08389564");

private:
    int m_pad0[71];
    int m_284;
};

class CSGAudioManagementClientNotificationAttributes {
public:
    void reset0() __asm__("FUN_0838e062");

private:
    int m_0;
};

class CVolumeData {
public:
    void noop() __asm__("FUN_0838e8da");
};

class CTrebleData {
public:
    void noop() __asm__("FUN_0838e92a");
};

class CBassData {
public:
    void noop() __asm__("FUN_0838e97a");
};

class CBalanceData {
public:
    void noop() __asm__("FUN_0838e9ca");
};

class CSurroundData {
public:
    void noop() __asm__("FUN_0838ea1a");
};

class CForegroundData {
public:
    void noop() __asm__("FUN_0838ea62");
};

class CSGAudioManagementNotificationAttributes {
public:
    void reset0() __asm__("FUN_08391982");

private:
    int m_0;
};

class CSoundAttribute1 {
public:
    void set0() __asm__("FUN_08392b28");
    void noop() __asm__("FUN_08392b52");

private:
    int m_0;
};

class CAudioAttributeSetting {
public:
    void noop() __asm__("FUN_08392ba8");
};

class CSoundRange {
public:
    void noop() __asm__("FUN_08392bf6");
};

class CSoundTable {
public:
    void noop() __asm__("FUN_08392c3a");
};

class CSoundAttribute15 {
public:
    void noop() __asm__("FUN_08392c7e");
};

class CAudioAttributeSoundSet {
public:
    void reset0() __asm__("FUN_08392c8c");
    void noop() __asm__("FUN_08392cb6");

private:
    int m_0;
};

class CSoundAttribute12 {
public:
    void noop() __asm__("FUN_08392cfa");
};

class CSPAudioManagementNotificationAttributes {
public:
    void reset0() __asm__("FUN_083966d2");

private:
    int m_0;
};

class CTVHI01DevCtrlBTPhoneEvent {
public:
    int get8() const __asm__("FUN_08424b54");

private:
    int m_pad0[2];
    int m_8;
};

class S3012A {
public:
    void noop() __asm__("FUN_0842f0da");
};

class R4618 {
public:
    void noop() __asm__("FUN_0842f108");
};

class F08438f44 {
public:
    void noop() __asm__("FUN_08438f34");
};

class F0843972c {
public:
    void noop() __asm__("FUN_08439654");
};

class F08439910 {
public:
    void noop() __asm__("FUN_0843981c");
};

class F0843fc74 {
public:
    void noop() __asm__("FUN_0843fc64");
};

class F0843fd74 {
public:
    void noop() __asm__("FUN_0843fd64");
};

class CGeneralTimeSettingsData {
public:
    void set28(short value) __asm__("FUN_08555d68");

private:
    int m_pad0[7];
    short m_28;
};

class T116_09061ae4 {
public:
    void noop() __asm__("FUN_0855e078");
    void noop_2() __asm__("FUN_0855e086");
};

class SAudioData_13 {
public:
    void noop() __asm__("FUN_085d7d20");
};

class CDSIVector {
public:
    int get12() const __asm__("FUN_086ff920");
    void set12(int value) __asm__("FUN_086ff930");

private:
    int m_pad0[3];
    int m_12;
};

class CMediaKeyPressed {
public:
    void set24(int value) __asm__("FUN_08783570");

private:
    int m_pad0[6];
    int m_24;
};

class CSPHMapViewerNotificationAttributes {
public:
    void reset0() __asm__("FUN_09066836");

private:
    int m_0;
};

class CSPHNavDiagInfoNotificationAttributes {
public:
    void reset0() __asm__("FUN_0906986a");

private:
    int m_0;
};

class CSPHTmcNotificationAttributes {
public:
    void reset0() __asm__("FUN_0906be1e");

private:
    int m_0;
};

class SAudioData_14 {
public:
    int get24() const __asm__("FUN_090733ba");

private:
    int m_pad0[2];
    int m_8;
    int m_12;
    int m_16;
    int m_pad1;
    int m_24;
    int m_28;
    int m_32;
};

class CSPHCarKombiSAMsgDataData2 {
public:
    void noop() __asm__("FUN_091549bc");
};

class CSPHCarKombiSAMsgDataData {
public:
    void noop() __asm__("FUN_09154df0");
};

class CAMB0e0Data {
public:
    void noop() __asm__("FUN_091aa336");
};
void CDeviceIdRequest::noop()
{
}

void SAudioItem1::noop()
{
}

int SAudioData::get20() const
{
    return m_20;
}

void SAudioData_8::noop()
{
}

void ACConn::noop()
{
}

void ACConn::noop_2()
{
}

void ACConn::noop_3()
{
}

void ACConn::noop_4()
{
}

void ACConn::noop_5()
{
}

int CListenerRegistry::get284() const
{
    return m_284;
}

void CSGAudioManagementClientNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CVolumeData::noop()
{
}

void CTrebleData::noop()
{
}

void CBassData::noop()
{
}

void CBalanceData::noop()
{
}

void CSurroundData::noop()
{
}

void CForegroundData::noop()
{
}

void CSGAudioManagementNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSoundAttribute1::set0()
{
    m_0 = 14;
}

void CSoundAttribute1::noop()
{
}

void CAudioAttributeSetting::noop()
{
}

void CSoundRange::noop()
{
}

void CSoundTable::noop()
{
}

void CSoundAttribute15::noop()
{
}

void CAudioAttributeSoundSet::reset0()
{
    m_0 = 0;
}

void CAudioAttributeSoundSet::noop()
{
}

void CSoundAttribute12::noop()
{
}

void CSPAudioManagementNotificationAttributes::reset0()
{
    m_0 = 0;
}

int CTVHI01DevCtrlBTPhoneEvent::get8() const
{
    return m_8;
}

void S3012A::noop()
{
}

void R4618::noop()
{
}

void F08438f44::noop()
{
}

void F0843972c::noop()
{
}

void F08439910::noop()
{
}

void F0843fc74::noop()
{
}

void F0843fd74::noop()
{
}

void CGeneralTimeSettingsData::set28(short value)
{
    m_28 = value;
}

void T116_09061ae4::noop()
{
}

void T116_09061ae4::noop_2()
{
}

void SAudioData_13::noop()
{
}

int CDSIVector::get12() const
{
    return m_12;
}

void CDSIVector::set12(int value)
{
    m_12 = value;
}

void CMediaKeyPressed::set24(int value)
{
    m_24 = value;
}

void CSPHMapViewerNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSPHNavDiagInfoNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSPHTmcNotificationAttributes::reset0()
{
    m_0 = 0;
}

int SAudioData_14::get24() const
{
    return m_24;
}

void CSPHCarKombiSAMsgDataData2::noop()
{
}

void CSPHCarKombiSAMsgDataData::noop()
{
}

void CAMB0e0Data::noop()
{
}
